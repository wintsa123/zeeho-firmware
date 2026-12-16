// 功能：通过串口实例发送数据：空实例返回 0x77，否则转调 rfcomm_send 发送。
// 名称：lib_serial_port_send_data
// 地址：0x6df44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_serial_port_send_data(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0x77;
  }
  uVar1 = rfcomm_send();
  return uVar1;
}
