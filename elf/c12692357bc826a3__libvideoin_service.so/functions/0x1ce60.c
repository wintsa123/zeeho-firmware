// 功能：析构 BnVideoIn 对象。
// 名称：~BnVideoIn
// 地址：0x1ce60
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to videoin::BnVideoIn::~BnVideoIn() */

void __thiscall videoin::BnVideoIn::~BnVideoIn(BnVideoIn *this)

{
  ~BnVideoIn(this + *(int *)(*(int *)this + -0xc));
  return;
}
