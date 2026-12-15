// 功能：实现 udpsocket_send：设置、写入或发送数据；调用 FUN_0001f620、sendto、bw_debug，使用字符串 "udpsocket_send tx_msg:%s"，根据条件分支处理，返回处理结果。
// 名称：udpsocket_send
// 地址：0x210d8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 udpsocket_send(void *param_1,size_t param_2)

{
  ssize_t sVar1;
  undefined4 uVar2;

  FUN_0001f620("udpsocket_send tx_msg:%s",param_1);
  sVar1 = sendto(rtk_prof._188_4_,param_1,param_2,0,(sockaddr *)(rtk_prof + 0x80),0x10);
  if (sVar1 < 0) {
    bw_debug(stdout,"ERROR in sendto");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
