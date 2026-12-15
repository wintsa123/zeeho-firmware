// 功能：将调用转交给 FUN_00036e18。
// 名称：curl_mfprintf
// 地址：0x38064
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_mfprintf(undefined4 param_1,undefined4 param_2)

{
  FUN_00036e18(param_1,fputc,param_2);
  return;
}
