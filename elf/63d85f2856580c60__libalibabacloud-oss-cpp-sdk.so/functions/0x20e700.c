// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x20e700
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::end() const */

undefined4 __thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::end
          (vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
           *this)

{
  undefined4 local_10;
  LifecycleRule *local_c;

  local_c = *(LifecycleRule **)(this + 4);
  __gnu_cxx::
  __normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
  ::__normal_iterator((__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
