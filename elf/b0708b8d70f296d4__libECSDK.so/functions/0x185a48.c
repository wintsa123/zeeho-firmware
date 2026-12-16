// 功能：析构 ECLoop 对象。
// 名称：~ECLoop
// 地址：0x185a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECLoop::~ECLoop() */

ECLoop * __thiscall CarbitECSDK::ECLoop::~ECLoop(ECLoop *this)

{
  ~ECLoop(this);
  operator_delete(this);
  return this;
}
