// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<std::function<void(aws_signable*)>>
// 地址：0x308210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,std::function<void(aws_signable*)>,false>::
_Head_base<std::function<void(aws_signable*)>>
          (_Head_base<1u,std::function<void(aws_signable*)>,false> *this,function *param_1)

{
  _Head_base<std::function<void(aws_signable*)>>(this,param_1);
  return;
}
