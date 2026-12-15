// 功能：析构 Frequency5GHz 对象。
// 名称：~Frequency5GHz
// 地址：0x75d1c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Frequency5GHz::~Frequency5GHz() */

Frequency5GHz * __thiscall Frequency5GHz::~Frequency5GHz(Frequency5GHz *this)

{
  ~Frequency5GHz(this);
  operator_delete(this,0x14);
  return this;
}
