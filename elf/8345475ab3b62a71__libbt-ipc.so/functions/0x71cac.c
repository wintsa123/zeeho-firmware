// 功能：结束当前 GATT 客户端操作：清空活动状态、取消 0x71d81 超时定时器，并通过 0x3a0 报文通知上层完成。
// 名称：FUN_00071cac
// 地址：0x71cac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00071cac(int param_1)

{
  code *pcVar1;
  undefined2 local_20 [2];
  undefined1 local_1c;

  *(undefined4 *)(param_1 + 8) = 0;
  libMessageCancel(0x71d81,0);
  local_20[0] = 0x3a0;
  little_endian_store_16(local_20,2,*(undefined2 *)(param_1 + 0x18));
  pcVar1 = *(code **)(param_1 + 0x10);
  local_1c = 0;
  if (DAT_00174d2c != (code *)0x0) {
    (*DAT_00174d2c)((undefined1)local_20[0],0,local_20,5);
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(4,0,local_20,5);
  }
  return;
}
