// 功能：构造 LifecycleRule 对象。
// 名称：LifecycleRule
// 地址：0x1f85aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::LifecycleRule() */

LifecycleRule * __thiscall AlibabaCloud::OSS::LifecycleRule::LifecycleRule(LifecycleRule *this)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  *(undefined4 *)(this + 0x30) = 0;
  LifeCycleExpiration::LifeCycleExpiration((LifeCycleExpiration *)(this + 0x34));
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::vector((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
            *)(this + 0x50));
  LifeCycleExpiration::LifeCycleExpiration((LifeCycleExpiration *)(this + 0x5c));
  std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::vector
            ((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)(this + 0x78))
  ;
  this[0x84] = (LifecycleRule)0x0;
  LifeCycleExpiration::LifeCycleExpiration((LifeCycleExpiration *)(this + 0x88));
  std::
  vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
  ::vector((vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
            *)(this + 0xa4));
  return this;
}
