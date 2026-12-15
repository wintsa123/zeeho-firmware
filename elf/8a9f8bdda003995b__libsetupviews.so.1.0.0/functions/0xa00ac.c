// 功能：析构 SetupAudioEffect 对象。
// 名称：~SetupAudioEffect
// 地址：0xa00ac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::~SetupAudioEffect() */

SetupAudioEffect * __thiscall SetupAudioEffect::~SetupAudioEffect(SetupAudioEffect *this)

{
  ~SetupAudioEffect(this);
  operator_delete(this,0xc);
  return this;
}
