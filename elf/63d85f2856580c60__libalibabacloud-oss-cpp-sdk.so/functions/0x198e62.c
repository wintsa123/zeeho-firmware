// 功能：析构 LifeCycleExpiration 对象。
// 名称：~LifeCycleExpiration
// 地址：0x198e62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleExpiration::~LifeCycleExpiration() */

LifeCycleExpiration * __thiscall
AlibabaCloud::OSS::LifeCycleExpiration::~LifeCycleExpiration(LifeCycleExpiration *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
