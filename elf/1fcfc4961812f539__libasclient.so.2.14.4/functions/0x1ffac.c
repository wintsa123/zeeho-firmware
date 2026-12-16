// 功能：构造 ClientAppSetting 对象。
// 名称：ClientAppSetting
// 地址：0x1ffac
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::ClientAppSetting() */

ClientAppSetting * __thiscall ClientAppSetting::ClientAppSetting(ClientAppSetting *this)

{
  RemoteCall *pRVar1;

  *(undefined ***)this = &PTR_setFilter_0004485c;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x801,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
