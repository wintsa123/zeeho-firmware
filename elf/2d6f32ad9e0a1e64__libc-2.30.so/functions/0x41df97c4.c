// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df9720，操作全局量 LAB_41df97f6、LAB_41df982c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41df97c4
// 地址：0x41df97c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df97c4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  byte bVar1;
  int iVar2;

  iVar2 = *param_5 + 1;
  bVar1 = *(byte *)(param_4 + iVar2);
  if (bVar1 == 10) {
    *param_5 = iVar2;
    return 0;
  }
  if (bVar1 < 0xb) {
    if (bVar1 == 0) {
      return 5;
    }
    goto LAB_41df97f6;
  }
  if (bVar1 == 0x5c) {
LAB_41df982c:
    iVar2 = FUN_41df9720(*param_1,param_2,param_3);
    *param_1 = iVar2;
  }
  else {
    if (bVar1 < 0x5d) {
      if ((bVar1 - 0x22 & 0xfd) == 0) goto LAB_41df982c;
    }
    else if (bVar1 == 0x60) goto LAB_41df982c;
LAB_41df97f6:
    iVar2 = FUN_41df9720(*param_1,param_2,param_3,*(undefined1 *)(param_4 + *param_5));
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = FUN_41df9720(iVar2,param_2,param_3,*(undefined1 *)(param_4 + *param_5 + 1));
    *param_1 = iVar2;
  }
  if (iVar2 == 0) {
    return 1;
  }
  *param_5 = *param_5 + 1;
  return 0;
}
