// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a5c4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECGearType>::~Content() */

Content<ECSDKFrameWork::ECGearType> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECGearType>::~Content(Content<ECSDKFrameWork::ECGearType> *this)

{
  operator_delete(this);
  return this;
}
