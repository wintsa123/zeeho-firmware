// 功能：析构 ClientCodecSetting 对象。
// 名称：~ClientCodecSetting
// 地址：0x204a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCodecSetting::~ClientCodecSetting() */

ClientCodecSetting * __thiscall ClientCodecSetting::~ClientCodecSetting(ClientCodecSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR__ClientCodecSetting_00044968;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
