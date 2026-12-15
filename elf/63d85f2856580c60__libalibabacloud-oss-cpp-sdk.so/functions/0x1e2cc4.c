// 功能：构造 ObjectIdentifier 对象。
// 名称：ObjectIdentifier
// 地址：0x1e2cc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectIdentifier::ObjectIdentifier(AlibabaCloud::OSS::ObjectIdentifier const&)
    */

ObjectIdentifier * __thiscall
AlibabaCloud::OSS::ObjectIdentifier::ObjectIdentifier
          (ObjectIdentifier *this,ObjectIdentifier *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
