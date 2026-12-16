// 功能：构造 AsyncCallerContext 对象。
// 名称：AsyncCallerContext
// 地址：0x19fa84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AsyncCallerContext::AsyncCallerContext(std::__cxx11::string const&) */

AsyncCallerContext * __thiscall
AlibabaCloud::OSS::AsyncCallerContext::AsyncCallerContext(AsyncCallerContext *this,string *param_1)

{
  *(undefined ***)this = &PTR__AsyncCallerContext_0027313c;
  std::__cxx11::string::string((string *)(this + 4),param_1);
  return this;
}
