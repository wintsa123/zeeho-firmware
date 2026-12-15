// 功能：构造 ClientToolSetting 对象。
// 名称：ClientToolSetting
// 地址：0x274f8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::ClientToolSetting() */

ClientToolSetting * __thiscall ClientToolSetting::ClientToolSetting(ClientToolSetting *this)

{
  RemoteCall *pRVar1;

  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__ClientToolSetting_00044c90;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x807,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
