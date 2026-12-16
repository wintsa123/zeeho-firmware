// 功能：通过过程链接表转发对 std::thread::_Invoker::operator() 的调用。
// 名称：operator()
// 地址：0x3001a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::_Invoker<std::tuple<std::function<void()>>>::operator()
          (_Invoker<std::tuple<std::function<void()>>> *this)

{
  operator()(this);
  return;
}
