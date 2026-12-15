// 功能：返回 unique_ptr 内部保存的删除器对象引用（Aws::Deleter/id）
// 名称：_M_deleter
// 地址：0x33794c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
::_M_deleter(__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Monitoring::DefaultMonitoring*,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                     ((tuple *)this);
  return ptVar1;
}
