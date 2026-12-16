// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x628e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECLogConfig>::~Content() */

Content<ECSDKFrameWork::ECLogConfig> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECLogConfig>::~Content
          (Content<ECSDKFrameWork::ECLogConfig> *this)

{
  *(undefined ***)this = &PTR__Content_000a22fc;
  if (*(Content<ECSDKFrameWork::ECLogConfig> **)(this + 0x10) != this + 0x18) {
    operator_delete(*(Content<ECSDKFrameWork::ECLogConfig> **)(this + 0x10));
  }
  operator_delete(this);
  return this;
}
