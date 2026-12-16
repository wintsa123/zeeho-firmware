// 功能：通过过程链接表转发对 ERR_lib_error_string 的调用。
// 名称：ERR_lib_error_string
// 地址：0xe218c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * ERR_lib_error_string(ulong e)

{
  char *pcVar1;

  pcVar1 = ERR_lib_error_string(e);
  return pcVar1;
}
