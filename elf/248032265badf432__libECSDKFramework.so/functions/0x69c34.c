// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x69c34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECQRInfo>::~Content() */

Content<ECSDKFrameWork::ECQRInfo> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECQRInfo>::~Content(Content<ECSDKFrameWork::ECQRInfo> *this)

{
  *(undefined ***)this = &PTR__Content_000a26b0;
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x98) != this + 0xa0) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x98));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x80) != this + 0x88) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x80));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x68) != this + 0x70) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x68));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x50) != this + 0x58) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x50));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x38) != this + 0x40) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x38));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x20) != this + 0x28) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x20));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 8) != this + 0x10) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 8));
  }
  operator_delete(this);
  return this;
}
