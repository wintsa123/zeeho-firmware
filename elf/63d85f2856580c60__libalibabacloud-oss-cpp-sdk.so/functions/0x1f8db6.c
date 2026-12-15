// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1f8db6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition const*,
   std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition> > >::TEMPNAMEPLACEHOLDERVALUE(int) */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
::operator++(__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
             *this,int param_1)

{
  undefined4 local_10;
  LifeCycleTransition *local_c;

  local_c = *(LifeCycleTransition **)this;
  *(LifeCycleTransition **)this = local_c + 0x20;
  __normal_iterator((__normal_iterator<AlibabaCloud::OSS::LifeCycleTransition_const*,std::vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>>
                     *)&local_10,&local_c);
  return local_10;
}
