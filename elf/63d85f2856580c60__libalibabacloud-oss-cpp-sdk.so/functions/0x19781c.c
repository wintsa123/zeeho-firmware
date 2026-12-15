// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x19781c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::LifecycleRule,
   std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::_M_deallocate(AlibabaCloud::OSS::LifecycleRule*, unsigned int) */

void __thiscall
std::_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
::_M_deallocate(_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                *this,LifecycleRule *param_1,uint param_2)

{
  if (param_1 != (LifecycleRule *)0x0) {
    allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
