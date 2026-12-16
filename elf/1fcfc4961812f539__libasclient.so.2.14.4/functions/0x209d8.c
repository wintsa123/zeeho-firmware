// 功能：析构 ClientCtrl 对象。
// 名称：~ClientCtrl
// 地址：0x209d8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::~ClientCtrl() */

ClientCtrl * __thiscall ClientCtrl::~ClientCtrl(ClientCtrl *this)

{
  ~ClientCtrl(this);
  operator_delete(this,8);
  return this;
}
