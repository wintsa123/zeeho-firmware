// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_cplus_demangle_mangled_name、__asan_cplus_demangle_type、FUN_000332bc、FUN_0002e7a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000357e8
// 地址：0x357e8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000357e8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  undefined4 uVar7;

  pcVar6 = *(char **)(param_1 + 0xc);
  if (*pcVar6 != 'L') {
    return 0;
  }
  *(char **)(param_1 + 0xc) = pcVar6 + 1;
  if (pcVar6[1] == 'Z' || pcVar6[1] == '_') {
    uVar7 = __asan_cplus_demangle_mangled_name(param_1,0);
  }
  else {
    piVar1 = (int *)__asan_cplus_demangle_type();
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((*piVar1 == 0x27) && (*(int *)(piVar1[2] + 0x10) != 0)) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - *(int *)(piVar1[2] + 4);
    }
    pcVar6 = *(char **)(param_1 + 0xc);
    cVar5 = *pcVar6;
    if (cVar5 == 'n') {
      *(char **)(param_1 + 0xc) = pcVar6 + 1;
      cVar5 = pcVar6[1];
      uVar7 = 0x3e;
      pcVar6 = pcVar6 + 1;
    }
    else {
      uVar7 = 0x3d;
    }
    if (cVar5 == 'E') {
      iVar4 = 0;
    }
    else {
      pcVar3 = pcVar6;
      do {
        pcVar3 = pcVar3 + 1;
        if (cVar5 == '\0') {
          return 0;
        }
        *(char **)(param_1 + 0xc) = pcVar3;
        cVar5 = *pcVar3;
      } while (cVar5 != 'E');
      iVar4 = (int)pcVar3 - (int)pcVar6;
    }
    uVar2 = FUN_000332bc(param_1,pcVar6,iVar4);
    uVar7 = FUN_0002e7a8(param_1,uVar7,piVar1,uVar2);
  }
  if (**(char **)(param_1 + 0xc) == 'E') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    return uVar7;
  }
  return 0;
}
