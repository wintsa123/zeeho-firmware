// 功能：设备配对完成指示：输出 0x17 号配对 AT 文本（含地址与设备名），上报绑定结果并按需启动 0x20/0x1f 延时消息。
// 名称：AT_INDICATE_DEVICE_PAIRED
// 地址：0x3fd3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_DEVICE_PAIRED(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = lib_gap_get_remote_device_name();
  if (iVar1 == 0) {
    uVar2 = bd_addr_to_str(param_1);
    AT_INDICATE(0x17,"%d%c%s\r\n",param_2,0x7c,uVar2);
  }
  else {
    uVar2 = bd_addr_to_str(param_1);
    AT_INDICATE(0x17,&DAT_00096cb0,param_2,0x7c,uVar2,0x7c,iVar1);
  }
  if (param_2 == 0) {
    AT_INDICATE_BOND_RESULT(param_1,0,2);
    iVar1 = MessageInQueue(0x20);
  }
  else {
    AT_INDICATE_BOND_RESULT(param_1,0);
    iVar1 = MessageInQueue(0x20);
  }
  if (iVar1 == 0) {
    iVar1 = MessageInQueue(0x1f);
  }
  else {
    MessageSendLater(0x20,0,5000);
    iVar1 = MessageInQueue(0x1f);
  }
  if (iVar1 == 0) {
    return;
  }
  MessageSendLater(0x1f,0,10000);
  return;
}
