// 功能：构造 ClientMicSetting 对象。
// 名称：ClientMicSetting
// 地址：0x20f30
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMicSetting::ClientMicSetting() */

ClientMicSetting * __thiscall ClientMicSetting::ClientMicSetting(ClientMicSetting *this)

{
  RemoteCall *pRVar1;

  *(undefined ***)this = &PTR__ClientMicSetting_00044a0c;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x808,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
