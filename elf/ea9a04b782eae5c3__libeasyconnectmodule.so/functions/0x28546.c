// 功能：析构 ECMirrorConfig 对象。
// 名称：~ECMirrorConfig
// 地址：0x28546
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECMirrorConfig::~ECMirrorConfig() */

ECMirrorConfig * __thiscall ECSDKFrameWork::ECMirrorConfig::~ECMirrorConfig(ECMirrorConfig *this)

{
  std::__cxx11::string::_M_dispose();
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  return this;
}
