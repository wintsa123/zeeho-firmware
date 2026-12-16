// 功能：将调用转交给 FUN_00036e18。
// 名称：curl_mprintf
// 地址：0x3802c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_mprintf(undefined4 param_1)

{
  FUN_00036e18(stdout,fputc,param_1);
  return;
}
