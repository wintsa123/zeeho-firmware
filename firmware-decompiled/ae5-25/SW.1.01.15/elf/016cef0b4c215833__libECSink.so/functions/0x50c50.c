// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<OALController>,ECIntegration*>
// 地址：0x50c50
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<OALController,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<OALController>,
   ECIntegration*>(std::_Sp_alloc_shared_tag<std::allocator<OALController> >, ECIntegration*&&) */

__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<OALController>,ECIntegration*>
          (__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2,
          type *param_3)

{
  ECIntegration **ppEVar1;

  *(undefined4 *)this = 0;
  ppEVar1 = forward<ECIntegration*>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<OALController,std::allocator<OALController>,ECIntegration*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,ppEVar1);
  _M_enable_shared_from_this_with<OALController,OALController>((OALController *)this);
  return this;
}
