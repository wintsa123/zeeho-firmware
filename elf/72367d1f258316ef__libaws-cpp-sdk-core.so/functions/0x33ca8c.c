// 功能：_Sp_counted_ptr_inplace 的 _Impl::_M_alloc：经 _S_get 取出内嵌 allocator 并返回，供控制块分配使用。
// 名称：_M_alloc
// 地址：0x33ca8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,
   std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,true>::_S_get
                    ((_Sp_ebo_helper *)this);
  return uVar1;
}
