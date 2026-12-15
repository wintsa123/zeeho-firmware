// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b7df06、SBORROW4、qt_region_strictContains、FUN_41adb500，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7ef8a
// 地址：0x41b7ef8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b7ef8a(int param_1,QRect *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;

  iVar1 = FUN_41b7df06();
  if (iVar1 == 0) {
    if (((*(int *)param_2 < *(int *)(param_1 + 0x124)) ||
        (*(int *)(param_1 + 300) < *(int *)(param_2 + 8))) ||
       (*(int *)(param_2 + 4) < *(int *)(param_1 + 0x128))) {
      return 0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    iVar4 = *(int *)(param_1 + 0x130);
    bVar6 = SBORROW4(iVar2,iVar4);
    iVar1 = iVar2 - iVar4;
    bVar5 = iVar2 == iVar4;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0x38) << 0x1e)) {
      uVar3 = qt_region_strictContains((QRegion *)(iVar1 + 0x34),param_2);
      return uVar3;
    }
    uVar3 = FUN_41adb500(iVar1 + 0x24,param_1 + 0x124);
    if (uVar3 != 0) {
      return uVar3;
    }
    if (*(int *)param_2 < *(int *)(iVar1 + 0x24)) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x2c) < *(int *)(param_2 + 8)) {
      return 0;
    }
    if (*(int *)(param_2 + 4) < *(int *)(iVar1 + 0x28)) {
      return 0;
    }
    iVar4 = *(int *)(param_2 + 0xc);
    iVar2 = *(int *)(iVar1 + 0x30);
    bVar6 = SBORROW4(iVar4,iVar2);
    iVar1 = iVar4 - iVar2;
    bVar5 = iVar4 == iVar2;
  }
  return (uint)(bVar5 || iVar1 < 0 != bVar6);
}
