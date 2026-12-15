// 功能：LifeCycleExpiration：设置 CreatedBeforeDate。
// 名称：setCreatedBeforeDate
// 地址：0x1f8528
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifeCycleExpiration::setCreatedBeforeDate(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::LifeCycleExpiration::setCreatedBeforeDate
          (LifeCycleExpiration *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),param_1);
  *(undefined4 *)this = 0;
  return;
}
