// 功能：HttpRequest：设置 Url。
// 名称：setUrl
// 地址：0x1d9d82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::setUrl(AlibabaCloud::OSS::Url const&) */

void __thiscall AlibabaCloud::OSS::HttpRequest::setUrl(HttpRequest *this,Url *param_1)

{
  Url::operator=((Url *)(this + 0x28),param_1);
  return;
}
