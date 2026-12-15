// 功能：析构 ECSDKConfigPrivate 对象。
// 名称：~ECSDKConfigPrivate
// 地址：0x5aebc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfigPrivate::~ECSDKConfigPrivate() */

ECSDKConfigPrivate * __thiscall
ECSDKFrameWork::ECSDKConfigPrivate::~ECSDKConfigPrivate(ECSDKConfigPrivate *this)

{
  *(undefined ***)this = &PTR__ECSDKConfigPrivate_000a220c;
  Json::Value::~Value((Value *)(this + 8));
  return this;
}
