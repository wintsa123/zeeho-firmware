// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<long_const&>
// 地址：0x16aa28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::pair<long_const,long>::pair<long_const&>(void)

{
  pair<long_const&>();
  return;
}
