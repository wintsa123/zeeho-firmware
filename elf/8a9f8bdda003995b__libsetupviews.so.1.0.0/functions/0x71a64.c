// 功能：析构 SetupAudioLanguage 对象。
// 名称：~SetupAudioLanguage
// 地址：0x71a64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioLanguage::~SetupAudioLanguage() */

SetupAudioLanguage * __thiscall SetupAudioLanguage::~SetupAudioLanguage(SetupAudioLanguage *this)

{
  ~SetupAudioLanguage(this);
  operator_delete(this,0x14);
  return this;
}
