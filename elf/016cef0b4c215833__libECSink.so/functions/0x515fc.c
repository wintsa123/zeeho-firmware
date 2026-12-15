// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<ECIntegration*>
// 地址：0x515fc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<OALController, std::allocator<OALController>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<ECIntegration*>(std::allocator<OALController>,
   ECIntegration*&&) */

_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<ECIntegration*>
          (_Sp_counted_ptr_inplace<OALController,std::allocator<OALController>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  OALController *pOVar1;
  ECIntegration **ppEVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00074280;
  allocator<OALController>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<OALController>::~allocator((allocator<OALController> *)aaStack_14);
  pOVar1 = (OALController *)_M_ptr(this);
  ppEVar2 = forward<ECIntegration*>(param_3);
  allocator_traits<std::allocator<OALController>>::construct<OALController,ECIntegration*>
            (param_2,pOVar1,ppEVar2);
  return this;
}
