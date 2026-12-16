// 功能：将调用转交给 curl_global_init。
// 名称：FUN_001d51ea
// 地址：0x1d51ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d51ea(void)

{
  curl_global_init(3);
  return;
}
