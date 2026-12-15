// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x539b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECEnabledAppAudio>::~Content() */

Content<ECSDKFrameWork::ECEnabledAppAudio> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECEnabledAppAudio>::~Content
          (Content<ECSDKFrameWork::ECEnabledAppAudio> *this)

{
  operator_delete(this);
  return this;
}
