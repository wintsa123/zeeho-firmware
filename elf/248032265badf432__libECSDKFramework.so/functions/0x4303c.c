// 功能：析构 ECCallback 对象。
// 名称：~ECCallback
// 地址：0x4303c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::~ECCallback() */

ECCallback * __thiscall ECSDKFrameWork::ECCallback::~ECCallback(ECCallback *this)

{
  ~ECCallback(this);
  operator_delete(this);
  return this;
}
