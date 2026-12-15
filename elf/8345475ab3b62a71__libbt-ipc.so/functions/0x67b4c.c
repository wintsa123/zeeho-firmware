// 功能：断开指定 A2DP/AVDTP 连接：按流端点匹配后调用 l2cap_disconnect 释放信令信道。
// 名称：lib_avdtp_disconnect
// 地址：0x67b4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_disconnect(void *param_1)

{
  int iVar1;

  iVar1 = memcmp(&DAT_00162cb4,param_1,6);
  if ((iVar1 == 0) && (DAT_00162ca4 == 2)) {
    l2cap_disconnect(DAT_00162cba,0x13);
  }
  return 1;
}
