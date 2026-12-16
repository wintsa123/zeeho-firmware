// 功能：析构 AsyncCallerContext 对象。
// 名称：~AsyncCallerContext
// 地址：0x3a7034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AsyncCallerContext::~AsyncCallerContext() */

AsyncCallerContext * __thiscall
Aws::Client::AsyncCallerContext::~AsyncCallerContext(AsyncCallerContext *this)

{
  *(undefined ***)this = &PTR__AsyncCallerContext_0065fb54;
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
