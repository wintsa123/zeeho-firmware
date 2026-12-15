// 功能：析构 BpPlfCtrlCallback 对象。
// 名称：~BpPlfCtrlCallback
// 地址：0x1d47a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpPlfCtrlCallback::~BpPlfCtrlCallback() */

void __thiscall BpPlfCtrlCallback::~BpPlfCtrlCallback(BpPlfCtrlCallback *this)

{
  ~BpPlfCtrlCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
