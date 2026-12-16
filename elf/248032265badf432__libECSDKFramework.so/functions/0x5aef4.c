// 功能：构造 ECSDKConfigPrivate 对象。
// 名称：ECSDKConfigPrivate
// 地址：0x5aef4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfigPrivate::ECSDKConfigPrivate() */

ECSDKConfigPrivate * __thiscall
ECSDKFrameWork::ECSDKConfigPrivate::ECSDKConfigPrivate(ECSDKConfigPrivate *this)

{
  *(undefined ***)this = &PTR__ECSDKConfigPrivate_000a220c;
  Json::Value::Value((Value *)(this + 8),0);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return this;
}
