// 功能：析构 IECAudioRecorder 对象。
// 名称：~IECAudioRecorder
// 地址：0x51770
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAudioRecorder::~IECAudioRecorder() */

IECAudioRecorder * __thiscall
ECSDKFrameWork::IECAudioRecorder::~IECAudioRecorder(IECAudioRecorder *this)

{
  ~IECAudioRecorder(this);
  operator_delete(this);
  return this;
}
