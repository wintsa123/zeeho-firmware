// 功能：析构 BpPlfCtrlCallback 对象。
// 名称：~BpPlfCtrlCallback
// 地址：0x1d48a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlfCtrlCallback::~BpPlfCtrlCallback() */

BpPlfCtrlCallback * __thiscall BpPlfCtrlCallback::~BpPlfCtrlCallback(BpPlfCtrlCallback *this)

{
  ~BpPlfCtrlCallback(this);
  operator_delete(this,0x1c);
  return this;
}
