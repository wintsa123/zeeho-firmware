// 功能：通过过程链接表转发对 std::__basic_file::open 的调用。
// 名称：open
// 地址：0xdff08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::__basic_file<char>::open(void)

{
  open();
  return;
}
