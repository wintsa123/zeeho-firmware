// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::thread::_Invoker<std::tuple<std::function<void()>>>>
// 地址：0x2fc604
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Invoker * std::forward<std::thread::_Invoker<std::tuple<std::function<void()>>>>(type *param_1)

{
  _Invoker *p_Var1;

  p_Var1 = forward<std::thread::_Invoker<std::tuple<std::function<void()>>>>(param_1);
  return p_Var1;
}
