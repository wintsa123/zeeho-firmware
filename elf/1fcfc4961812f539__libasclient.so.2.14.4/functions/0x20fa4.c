// 功能：析构 ClientMixerSetting 对象。
// 名称：~ClientMixerSetting
// 地址：0x20fa4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::~ClientMixerSetting() */

ClientMixerSetting * __thiscall ClientMixerSetting::~ClientMixerSetting(ClientMixerSetting *this)

{
  ~ClientMixerSetting(this);
  operator_delete(this,8);
  return this;
}
