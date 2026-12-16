// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x1c1420
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall std::function<void()>::operator()(function<void()> *this)

{
  operator()(this);
  return;
}
