// 功能：析构 CfcpControl 对象。
// 名称：~CfcpControl
// 地址：0x3d784
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::~CfcpControl() */

CfcpControl * __thiscall CfcpControl::~CfcpControl(CfcpControl *this)

{
  ~CfcpControl(this);
  operator_delete(this);
  return this;
}
