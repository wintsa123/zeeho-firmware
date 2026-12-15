// 功能：调用 fprintf 向文件流写入格式化内容；调用 fflush 刷新流缓冲区。
// 名称：mDNSPlatformWriteDebugMsg
// 地址：0x15842c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformWriteDebugMsg(char *param_1)

{
  fprintf(stderr,"%s\n",param_1);
  fflush(stderr);
  return;
}
