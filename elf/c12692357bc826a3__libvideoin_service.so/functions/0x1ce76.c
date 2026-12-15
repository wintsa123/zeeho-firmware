// 功能：析构 BnVideoIn 对象。
// 名称：~BnVideoIn
// 地址：0x1ce76
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BnVideoIn::~BnVideoIn() */

BnVideoIn * __thiscall videoin::BnVideoIn::~BnVideoIn(BnVideoIn *this)

{
  ~BnVideoIn(this);
  operator_delete(this,0x18);
  return this;
}
