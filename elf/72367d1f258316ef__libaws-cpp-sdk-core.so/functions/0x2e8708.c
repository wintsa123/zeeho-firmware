// 功能：通过过程链接表转发对 std::thread::__make_invoker 的调用。
// 名称：__make_invoker<std::function<void()>>
// 地址：0x2e8708
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::__make_invoker<std::function<void()>>(thread *this,function *param_1)

{
  __make_invoker<std::function<void()>>(this,param_1);
  return;
}
