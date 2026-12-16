// 功能：通过过程链接表转发对 std::thread::_Invoker::_Invoker 的调用。
// 名称：_Invoker
// 地址：0x2faa14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::_Invoker<std::tuple<std::function<void()>>>::_Invoker
          (_Invoker<std::tuple<std::function<void()>>> *this,_Invoker *param_1)

{
  _Invoker(this,param_1);
  return;
}
