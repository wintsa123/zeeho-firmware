// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
// 地址：0x3c0624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*,
   bool>::_Tuple_impl<std::shared_ptr<std::ostream > const&, char const (&) [1], bool,
   void>(std::shared_ptr<std::ostream > const&, char const (&) [1], bool&&) */

_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> * __thiscall
std::_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>::
_Tuple_impl<std::shared_ptr<std::ostream>const&,char_const(&)[1],bool,void>
          (_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool> *this,shared_ptr *param_1,
          char *param_2,bool *param_3)

{
  char cVar1;
  bool *pbVar2;
  shared_ptr *psVar3;

  cVar1 = ::const((_func_forward_type_ptr_conflict **)param_2);
  pbVar2 = forward<bool>((type *)param_3);
  _Tuple_impl<3u,char_const*,bool>::_Tuple_impl<char_const(&)[1],bool,void>
            ((_Tuple_impl<3u,char_const*,bool> *)this,(char *)(int)cVar1,pbVar2);
  psVar3 = forward<std::shared_ptr<std::ostream>const&>((type *)param_1);
  _Head_base<2u,std::shared_ptr<std::ostream>,false>::_Head_base
            ((_Head_base<2u,std::shared_ptr<std::ostream>,false> *)(this + 8),psVar3);
  return this;
}
