// 功能：构造 ClientCtrl 对象。
// 名称：ClientCtrl
// 地址：0x20bcc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::ClientCtrl() */

ClientCtrl * __thiscall ClientCtrl::ClientCtrl(ClientCtrl *this)

{
  RemoteCall *pRVar1;

  *(undefined ***)this = &PTR__ClientCtrl_000449a8;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x800,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
