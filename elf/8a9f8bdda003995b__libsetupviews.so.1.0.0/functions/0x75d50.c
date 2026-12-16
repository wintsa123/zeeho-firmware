// 功能：析构 Frequency2_4GHz 对象。
// 名称：~Frequency2_4GHz
// 地址：0x75d50
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Frequency2_4GHz::~Frequency2_4GHz() */

Frequency2_4GHz * __thiscall Frequency2_4GHz::~Frequency2_4GHz(Frequency2_4GHz *this)

{
  ~Frequency2_4GHz(this);
  operator_delete(this,0x14);
  return this;
}
