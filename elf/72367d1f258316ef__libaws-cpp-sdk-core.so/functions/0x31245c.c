// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<aws_signable*&>
// 地址：0x31245c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<0u,aws_signable*,false>::_Head_base<aws_signable*&>
          (_Head_base<0u,aws_signable*,false> *this,aws_signable **param_1)

{
  _Head_base<aws_signable*&>(this,param_1);
  return;
}
