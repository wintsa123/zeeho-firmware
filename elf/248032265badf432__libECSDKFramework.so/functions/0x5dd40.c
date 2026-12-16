// 功能：析构 ECSDKFramework 对象。
// 名称：~ECSDKFramework
// 地址：0x5dd40
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFramework::~ECSDKFramework() */

ECSDKFramework * __thiscall ECSDKFrameWork::ECSDKFramework::~ECSDKFramework(ECSDKFramework *this)

{
  ~ECSDKFramework(this);
  operator_delete(this);
  return this;
}
