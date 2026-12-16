// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x69b2c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECForwardInfo>::~Content() */

Content<ECSDKFrameWork::ECForwardInfo> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECForwardInfo>::~Content
          (Content<ECSDKFrameWork::ECForwardInfo> *this)

{
  *(undefined ***)this = &PTR__Content_000a2698;
  if (*(Content<ECSDKFrameWork::ECForwardInfo> **)(this + 4) != this + 0xc) {
    operator_delete(*(Content<ECSDKFrameWork::ECForwardInfo> **)(this + 4));
  }
  operator_delete(this);
  return this;
}
