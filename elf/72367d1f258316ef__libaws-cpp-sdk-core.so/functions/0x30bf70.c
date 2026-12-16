// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function<void(*)(),void,void>
// 地址：0x30bf70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void()>::function<void(*)(),void,void>(function<void()> *this,_func_void *param_1)

{
  function<void(*)(),void,void>(this,param_1);
  return;
}
