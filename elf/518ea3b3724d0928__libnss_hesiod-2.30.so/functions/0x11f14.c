// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：_nss_hesiod_getservbyport_r
// 地址：0x11f14
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void _nss_hesiod_getservbyport_r
               (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  char acStack_28 [12];

  snprintf(acStack_28,6,"%d",(param_1 & 0xff) << 8 | param_1 >> 8 & 0xff);
  FUN_00011db4(acStack_28,&DAT_00012008,param_2,param_3,param_4,param_5,param_6);
  return;
}
