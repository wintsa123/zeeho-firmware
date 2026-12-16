// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f4c1c、__asan_internal_memcmp、FUN_000f953c，使用字符串 "_GLOBAL_"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f9568
// 地址：0xf9568
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f9568(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar2 = FUN_000f4c1c(param_1 + 0xc);
  if (0 < iVar2) {
    iVar5 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 4) - iVar5 < iVar2) {
      uVar3 = 0;
    }
    else {
      *(int *)(param_1 + 0xc) = iVar5 + iVar2;
      if ((*(int *)(param_1 + 8) << 0x1d < 0) && (*(char *)(iVar5 + iVar2) == '$')) {
        *(int *)(param_1 + 0xc) = iVar5 + iVar2 + 1;
      }
      if ((((iVar2 < 10) || (iVar4 = __asan_internal_memcmp(iVar5,"_GLOBAL_",8), iVar4 != 0)) ||
          (cVar1 = *(char *)(iVar5 + 8), cVar1 != '$' && (cVar1 != '_' && cVar1 != '.'))) ||
         (*(char *)(iVar5 + 9) != 'N')) {
        uVar3 = FUN_000f953c(param_1,iVar5,iVar2);
      }
      else {
        *(int *)(param_1 + 0x2c) = (*(int *)(param_1 + 0x2c) + 0x16) - iVar2;
        uVar3 = FUN_000f953c(param_1,"(anonymous namespace)",0x15);
      }
    }
    *(undefined4 *)(param_1 + 0x28) = uVar3;
  }
  return;
}
