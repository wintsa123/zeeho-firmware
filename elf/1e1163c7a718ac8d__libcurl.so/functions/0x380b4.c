// 功能：将调用转交给 FUN_00036e18。
// 名称：curl_mvprintf
// 地址：0x380b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_mvprintf(undefined4 param_1,undefined4 param_2)

{
  FUN_00036e18(stdout,fputc,param_1,param_2);
  return;
}
