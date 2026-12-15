// 功能：LifeCycleExpiration：执行赋值操作。
// 名称：operator=
// 地址：0x1f8c68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleExpiration::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::LifeCycleExpiration
   const&) */

LifeCycleExpiration * __thiscall
AlibabaCloud::OSS::LifeCycleExpiration::operator=
          (LifeCycleExpiration *this,LifeCycleExpiration *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::operator=((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
