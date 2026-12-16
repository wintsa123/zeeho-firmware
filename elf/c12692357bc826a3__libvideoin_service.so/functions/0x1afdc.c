// 功能：析构 BpVideoIn 对象。
// 名称：~BpVideoIn
// 地址：0x1afdc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to videoin::BpVideoIn::~BpVideoIn() */

void __thiscall videoin::BpVideoIn::~BpVideoIn(BpVideoIn *this)

{
  ~BpVideoIn(this + *(int *)(*(int *)this + -0xc));
  return;
}
