// 功能：ServiceRequest：设置 Flags。
// 名称：setFlags
// 地址：0x19f18c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::setFlags(int) */

void __thiscall AlibabaCloud::OSS::ServiceRequest::setFlags(ServiceRequest *this,int param_1)

{
  *(int *)(this + 4) = param_1;
  return;
}
