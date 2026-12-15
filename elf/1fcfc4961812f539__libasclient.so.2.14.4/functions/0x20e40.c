// 功能：析构 ClientMicSetting 对象。
// 名称：~ClientMicSetting
// 地址：0x20e40
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMicSetting::~ClientMicSetting() */

ClientMicSetting * __thiscall ClientMicSetting::~ClientMicSetting(ClientMicSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR__ClientMicSetting_00044a0c;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
