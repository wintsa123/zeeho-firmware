// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5a5dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECOdometer>::~Content() */

Content<ECSDKFrameWork::ECOdometer> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECOdometer>::~Content(Content<ECSDKFrameWork::ECOdometer> *this)

{
  operator_delete(this);
  return this;
}
