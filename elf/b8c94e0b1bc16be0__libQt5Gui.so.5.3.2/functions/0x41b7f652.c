// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b7df06、QRect::normalized、FUN_41adb500、qt_region_strictContains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7f652
// 地址：0x41b7f652
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b7f652(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -4;
  }
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = FUN_41b7df06(param_1);
  if (iVar1 == 0) {
    QRect::normalized();
    if (((local_28 < *(int *)(param_1 + 0x124)) || (*(int *)(param_1 + 300) < local_20)) ||
       (local_24 < *(int *)(param_1 + 0x128))) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x130);
  }
  else {
    if (((int)((uint)*(byte *)(iVar1 + 0x38) << 0x1e) < 0) &&
       (uVar2 = FUN_41adb500(iVar1 + 0x24,param_1 + 0x124), uVar2 != 0)) {
      return uVar2;
    }
    if ((int)((uint)*(byte *)(iVar3 + 0x22c) << 0x1c) < 0) {
      param_3 = param_3 + 1;
    }
    QRect::normalized();
    if (0 < param_3) {
      local_28 = local_28 - param_3;
      local_1c = local_1c + param_3 * 2;
      local_24 = local_24 - param_3;
      local_20 = local_20 + param_3 * 2;
    }
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0x38) << 0x1e)) {
      uVar2 = qt_region_strictContains((QRegion *)(iVar1 + 0x34),(QRect *)&local_28);
      return uVar2;
    }
    if (local_28 < *(int *)(iVar1 + 0x24)) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x2c) < local_20) {
      return 0;
    }
    if (local_24 < *(int *)(iVar1 + 0x28)) {
      return 0;
    }
    iVar3 = *(int *)(iVar1 + 0x30);
  }
  return (uint)(local_1c <= iVar3);
}
