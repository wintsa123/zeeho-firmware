// 功能：通过过程链接表转发对 testing::internal::StreamableToString 的调用。
// 名称：StreamableToString<long_long>
// 地址：0x9a5ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::StreamableToString<long_long>(internal *this,longlong *param_1)

{
  StreamableToString<long_long>(this,param_1);
  return;
}
