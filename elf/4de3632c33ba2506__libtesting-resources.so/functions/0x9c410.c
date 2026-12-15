// 功能：通过过程链接表转发对 testing::internal::StringStreamToString 的调用。
// 名称：StringStreamToString
// 地址：0x9c410
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::StringStreamToString(stringstream *param_1)

{
  StringStreamToString(param_1);
  return;
}
