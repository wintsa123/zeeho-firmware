// 功能：实现 debug_buffer_to_file：输出日志或调试信息；调用 fopen64、fwrite、fflush、fclose，使用字符串 "wb"，并访问全局量 DAT_0003ab08，根据条件分支处理。
// 名称：debug_buffer_to_file
// 地址：0x18110
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debug_buffer_to_file(char *param_1,void *param_2,size_t param_3)

{
  FILE *__s;

  if (DAT_0003ab08 == 0) {
    return;
  }
  __s = fopen64(param_1,"wb");
  fwrite(param_2,1,param_3,__s);
  fflush(__s);
  fclose(__s);
  return;
}
