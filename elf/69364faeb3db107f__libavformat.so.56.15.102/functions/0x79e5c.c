// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_000c2a78、LAB_00079ed4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00079e5c
// 地址：0x79e5c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00079e5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int *__s1;
  int iVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 8);
  if ((iVar4 < 0x930) ||
     (((piVar5 = *(int **)(param_1 + 4), __s1 = piVar5, *piVar5 == 0x46464952 &&
       (piVar5[2] == 0x41584443)) && (__s1 = piVar5 + 0xb, iVar4 < 0x95c)))) {
    return 0;
  }
  iVar6 = 0;
  iVar7 = 0;
  do {
    while( true ) {
      iVar1 = memcmp(__s1,&DAT_000c2a78,0xc);
      if (iVar1 != 0) {
        return 0;
      }
      if (0x1f < *(byte *)((int)__s1 + 0x11)) {
        return 0;
      }
      bVar3 = *(byte *)((int)__s1 + 0x12) & 0xe;
      if (bVar3 != 4) break;
      if ((*(byte *)((int)__s1 + 0x13) & 0x2a) != 0) {
        return 0;
      }
      __s1 = __s1 + 0x24c;
      iVar7 = iVar7 + 1;
      if ((int)piVar5 + (iVar4 - (int)__s1) < 0x930) goto LAB_00079ed4;
    }
    if ((bVar3 == 8) || (bVar3 == 2)) {
      if ((uint)*(ushort *)((int)__s1 + 0x1e) <= (uint)*(ushort *)(__s1 + 7) || __s1[9] < 0) {
        return 0;
      }
      if ((int)((uint)*(ushort *)((int)__s1 + 0x1e) * 0x7e0) < __s1[9]) {
        return 0;
      }
      iVar6 = iVar6 + 1;
    }
    else if ((*(byte *)((int)__s1 + 0x12) & 0xe) != 0) {
      return 0;
    }
    __s1 = __s1 + 0x24c;
  } while (0x92f < (int)piVar5 + (iVar4 - (int)__s1));
LAB_00079ed4:
  if (iVar6 + iVar7 < 4) {
    uVar2 = 0;
    if (iVar6 + iVar7 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0x32;
  }
  return uVar2;
}
