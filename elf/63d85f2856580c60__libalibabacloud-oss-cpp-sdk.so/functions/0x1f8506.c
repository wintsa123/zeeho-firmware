// 功能：LifeCycleExpiration：设置 Days。
// 名称：setDays
// 地址：0x1f8506
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleExpiration::setDays(unsigned int) */

void __thiscall
AlibabaCloud::OSS::LifeCycleExpiration::setDays(LifeCycleExpiration *this,uint param_1)

{
  *(uint *)this = param_1;
  std::__cxx11::string::clear();
  return;
}
