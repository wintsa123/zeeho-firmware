// 功能：实现 ERR_error_string：输出日志或调试信息；调用 ERR_error_string_n，操作全局量 DAT_003725fc，根据条件分支处理，返回处理结果。
// 名称：ERR_error_string
// 地址：0x1b7c94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * ERR_error_string(ulong e,char *buf)

{
  if (buf == (char *)0x0) {
    buf = &DAT_003725fc;
  }
  ERR_error_string_n(e,buf,0x100);
  return buf;
}
