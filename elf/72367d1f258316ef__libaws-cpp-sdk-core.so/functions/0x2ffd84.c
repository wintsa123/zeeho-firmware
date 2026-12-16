// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<std::shared_ptr<std::ostream>>
// 地址：0x2ffd84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<2u,std::shared_ptr<std::ostream>,false>::_Head_base<std::shared_ptr<std::ostream>>
          (_Head_base<2u,std::shared_ptr<std::ostream>,false> *this,shared_ptr *param_1)

{
  _Head_base<std::shared_ptr<std::ostream>>(this,param_1);
  return;
}
