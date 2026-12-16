// 功能：析构 ECMirrorConfig 对象。
// 名称：~ECMirrorConfig
// 地址：0x62964
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECMirrorConfig::~ECMirrorConfig() */

ECMirrorConfig * __thiscall ECSDKFrameWork::ECMirrorConfig::~ECMirrorConfig(ECMirrorConfig *this)

{
  if (*(ECMirrorConfig **)(this + 0x44) != this + 0x4c) {
    operator_delete(*(ECMirrorConfig **)(this + 0x44));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  return this;
}
