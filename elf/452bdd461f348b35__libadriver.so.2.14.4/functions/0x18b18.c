// 功能：析构 SpAdc 对象。
// 名称：~SpAdc
// 地址：0x18b18
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::~SpAdc() */

SpAdc * __thiscall SpAdc::~SpAdc(SpAdc *this)

{
  ~SpAdc(this);
  operator_delete(this,0x10);
  return this;
}
