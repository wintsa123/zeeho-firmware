// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<std::shared_ptr<std::ofstream>>
// 地址：0x2fe974
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<2u,std::shared_ptr<std::ofstream>,false>::_Head_base<std::shared_ptr<std::ofstream>>
          (_Head_base<2u,std::shared_ptr<std::ofstream>,false> *this,shared_ptr *param_1)

{
  _Head_base<std::shared_ptr<std::ofstream>>(this,param_1);
  return;
}
