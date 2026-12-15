// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：_nss_hesiod_getprotobynumber_r
// 地址：0x11a68
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void _nss_hesiod_getprotobynumber_r
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char acStack_30 [24];

  snprintf(acStack_30,0x15,"%d",param_1);
  FUN_0001191c(acStack_30,"protonum",param_2,param_3,param_4,param_5);
  return;
}
