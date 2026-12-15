// 功能：构造 LifecycleRule 对象。
// 名称：LifecycleRule
// 地址：0x1ec21a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::LifecycleRule(AlibabaCloud::OSS::LifecycleRule&&) */

LifecycleRule * __thiscall
AlibabaCloud::OSS::LifecycleRule::LifecycleRule(LifecycleRule *this,LifecycleRule *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  LifeCycleExpiration::LifeCycleExpiration
            ((LifeCycleExpiration *)(this + 0x34),(LifeCycleExpiration *)(param_1 + 0x34));
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::vector((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
            *)(this + 0x50),(vector *)(param_1 + 0x50));
  LifeCycleExpiration::LifeCycleExpiration
            ((LifeCycleExpiration *)(this + 0x5c),(LifeCycleExpiration *)(param_1 + 0x5c));
  std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::vector
            ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)(this + 0x78),
             (vector *)(param_1 + 0x78));
  this[0x84] = param_1[0x84];
  LifeCycleExpiration::LifeCycleExpiration
            ((LifeCycleExpiration *)(this + 0x88),(LifeCycleExpiration *)(param_1 + 0x88));
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::vector((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
            *)(this + 0xa4),(vector *)(param_1 + 0xa4));
  return this;
}
