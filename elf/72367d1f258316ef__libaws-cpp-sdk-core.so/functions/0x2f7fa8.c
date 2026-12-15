// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<std::function<void()>>
// 地址：0x2f7fa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<0u,std::function<void()>,false>::_Head_base<std::function<void()>>
          (_Head_base<0u,std::function<void()>,false> *this,function *param_1)

{
  _Head_base<std::function<void()>>(this,param_1);
  return;
}
