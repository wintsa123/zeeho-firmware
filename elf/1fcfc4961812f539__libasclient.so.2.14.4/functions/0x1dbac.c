// 功能：析构 ClientAppSetting 对象。
// 名称：~ClientAppSetting
// 地址：0x1dbac
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::~ClientAppSetting() */

ClientAppSetting * __thiscall ClientAppSetting::~ClientAppSetting(ClientAppSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR_setFilter_0004485c;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
