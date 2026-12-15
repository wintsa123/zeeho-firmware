// 功能：析构 ClientCodecSetting 对象。
// 名称：~ClientCodecSetting
// 地址：0x204d8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCodecSetting::~ClientCodecSetting() */

ClientCodecSetting * __thiscall ClientCodecSetting::~ClientCodecSetting(ClientCodecSetting *this)

{
  ~ClientCodecSetting(this);
  operator_delete(this,8);
  return this;
}
