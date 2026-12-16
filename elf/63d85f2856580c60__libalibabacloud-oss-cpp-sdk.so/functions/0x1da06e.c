// 功能：HttpResponse：设置 StatusCode。
// 名称：setStatusCode
// 地址：0x1da06e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpResponse::setStatusCode(int) */

void __thiscall AlibabaCloud::OSS::HttpResponse::setStatusCode(HttpResponse *this,int param_1)

{
  *(int *)(this + 0x2c) = param_1;
  return;
}
