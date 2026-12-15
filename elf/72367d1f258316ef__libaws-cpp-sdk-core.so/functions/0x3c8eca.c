// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::shared_ptr<std::ofstream>>
// 地址：0x3c8eca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<2u, std::shared_ptr<std::ofstream >,
   false>::_Head_base<std::shared_ptr<std::ofstream > >(std::shared_ptr<std::ofstream >&&) */

_Head_base<2u,std::shared_ptr<std::ofstream>,false> * __thiscall
std::_Head_base<2u,std::shared_ptr<std::ofstream>,false>::_Head_base<std::shared_ptr<std::ofstream>>
          (_Head_base<2u,std::shared_ptr<std::ofstream>,false> *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<std::ofstream>>((type *)param_1);
  shared_ptr<std::ofstream>::shared_ptr((shared_ptr<std::ofstream> *)this,psVar1);
  return this;
}
