// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
// 地址：0x3c090a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::shared_ptr<std::ofstream >, std::__cxx11::string,
   bool>::_Tuple_impl<std::shared_ptr<std::ofstream >, std::__cxx11::string const&, bool,
   void>(std::shared_ptr<std::ofstream >&&, std::__cxx11::string const&, bool&&) */

_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool> * __thiscall
std::_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>::
_Tuple_impl<std::shared_ptr<std::ofstream>,std::__cxx11::string_const&,bool,void>
          (_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool> *this,
          shared_ptr *param_1,string *param_2,bool *param_3)

{
  string *psVar1;
  bool *pbVar2;
  shared_ptr *psVar3;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_2);
  pbVar2 = forward<bool>((type *)param_3);
  _Tuple_impl<3u,std::__cxx11::string,bool>::_Tuple_impl<std::__cxx11::string_const&,bool,void>
            ((_Tuple_impl<3u,std::__cxx11::string,bool> *)this,psVar1,pbVar2);
  psVar3 = forward<std::shared_ptr<std::ofstream>>((type *)param_1);
  _Head_base<2u,std::shared_ptr<std::ofstream>,false>::_Head_base<std::shared_ptr<std::ofstream>>
            ((_Head_base<2u,std::shared_ptr<std::ofstream>,false> *)(this + 0x1c),psVar3);
  return this;
}
