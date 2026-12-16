// 功能：通过过程链接表转发对 std::__basic_file::close 的调用。
// 名称：close
// 地址：0xe7c48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::__basic_file<char>::close(__basic_file<char> *this)

{
  close(this);
  return;
}
