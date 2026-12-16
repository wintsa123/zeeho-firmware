// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x1ec3aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::begin() */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
begin(vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::LifecycleRule*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                       *)&local_c,(LifecycleRule **)this);
  return local_c;
}
