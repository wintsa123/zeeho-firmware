// 功能：析构 SubtitleLanguageCh 对象。
// 名称：~SubtitleLanguageCh
// 地址：0x71a30
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SubtitleLanguageCh::~SubtitleLanguageCh() */

SubtitleLanguageCh * __thiscall SubtitleLanguageCh::~SubtitleLanguageCh(SubtitleLanguageCh *this)

{
  ~SubtitleLanguageCh(this);
  operator_delete(this,0x14);
  return this;
}
