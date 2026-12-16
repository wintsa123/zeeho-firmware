// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x5aa4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::~Content() */

Content<ECSDKFrameWork::ECGpsSatelliteStatus> * __thiscall
ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::~Content
          (Content<ECSDKFrameWork::ECGpsSatelliteStatus> *this)

{
  *(undefined ***)this = &PTR__Content_000a212c;
  if (*(void **)(this + 0x3c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x3c));
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x30));
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x24));
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  operator_delete(this);
  return this;
}
