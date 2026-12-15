// 功能：析构 SpAdcWithAec 对象。
// 名称：~SpAdcWithAec
// 地址：0x18efc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::~SpAdcWithAec() */

SpAdcWithAec * __thiscall SpAdcWithAec::~SpAdcWithAec(SpAdcWithAec *this)

{
  ~SpAdcWithAec(this);
  operator_delete(this,0x24);
  return this;
}
