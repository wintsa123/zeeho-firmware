// 功能：析构 ClientVersionSetting 对象。
// 名称：~ClientVersionSetting
// 地址：0x28ed8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVersionSetting::~ClientVersionSetting() */

ClientVersionSetting * __thiscall
ClientVersionSetting::~ClientVersionSetting(ClientVersionSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR__ClientVersionSetting_00044d48;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
