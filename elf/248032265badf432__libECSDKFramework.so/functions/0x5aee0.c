// 功能：析构 ECSDKConfigPrivate 对象。
// 名称：~ECSDKConfigPrivate
// 地址：0x5aee0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfigPrivate::~ECSDKConfigPrivate() */

ECSDKConfigPrivate * __thiscall
ECSDKFrameWork::ECSDKConfigPrivate::~ECSDKConfigPrivate(ECSDKConfigPrivate *this)

{
  ~ECSDKConfigPrivate(this);
  operator_delete(this);
  return this;
}
