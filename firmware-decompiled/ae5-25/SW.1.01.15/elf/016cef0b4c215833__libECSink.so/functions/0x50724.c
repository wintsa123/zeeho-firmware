// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<OALController>,ECIntegration*>
// 地址：0x50724
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<OALController>::shared_ptr<std::allocator<OALController>,
   ECIntegration*>(std::_Sp_alloc_shared_tag<std::allocator<OALController> >, ECIntegration*&&) */

shared_ptr<OALController> * __thiscall
std::shared_ptr<OALController>::shared_ptr<std::allocator<OALController>,ECIntegration*>
          (shared_ptr<OALController> *this,undefined4 param_2,type *param_3)

{
  ECIntegration **ppEVar1;

  ppEVar1 = forward<ECIntegration*>(param_3);
  __shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<OALController>,ECIntegration*>
            ((__shared_ptr<OALController,(__gnu_cxx::_Lock_policy)2> *)this,param_2,ppEVar1);
  return this;
}
