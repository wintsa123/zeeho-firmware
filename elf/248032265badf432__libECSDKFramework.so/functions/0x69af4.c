// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x69af4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECQrCodeParam>::~Content() */

Content<ECSDKFrameWork::ECQrCodeParam> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECQrCodeParam>::~Content
          (Content<ECSDKFrameWork::ECQrCodeParam> *this)

{
  operator_delete(this);
  return this;
}
