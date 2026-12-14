// 功能：实现 ioctl_SendRPC：设置、写入或发送数据；调用 CONCAT62、atapiSendKey。
// 名称：ioctl_SendRPC
// 地址：0x11372
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_SendRPC(byte param_1,undefined4 param_2)

{
  longlong local_10;

  local_10 = (ulonglong)param_1 << 0x20;
  local_10 = CONCAT62(local_10._2_6_,0x600);
  atapiSendKey(0,6,0,&local_10,8,param_2);
  return;
}
