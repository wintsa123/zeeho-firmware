// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a3a4、FUN_0003059c、FUN_0002f548、FUN_000305c4，操作全局量 LAB_0002a55c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a500
// 地址：0x2a500
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002a500(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar4 = 0;
  *param_3 = 0;
  iVar1 = FUN_0002a3a4(*(undefined4 *)(param_1 + 8),param_2,0,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0003059c(4);
    *param_3 = iVar1;
    return iVar1 != 0;
  }
  iVar2 = FUN_0003059c((*(int *)(iVar1 + 0x18) + 1) * 4);
  if (iVar2 == 0) {
LAB_0002a55c:
    *param_3 = 0;
    return false;
  }
  if (0 < *(int *)(iVar1 + 0x18)) {
    piVar5 = (int *)(iVar2 + -4);
    do {
      iVar3 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      iVar3 = FUN_0002f548(*(int *)(*(int *)(iVar1 + 0x14) + iVar3) + 0x21);
      piVar5 = piVar5 + 1;
      *piVar5 = iVar3;
      if (iVar3 == 0) {
        FUN_000305c4(iVar2);
        goto LAB_0002a55c;
      }
    } while (iVar4 < *(int *)(iVar1 + 0x18));
  }
  *param_3 = iVar2;
  return true;
}
