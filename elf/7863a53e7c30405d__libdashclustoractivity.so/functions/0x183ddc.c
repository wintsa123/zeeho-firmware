// 功能：析构 LightSet 对象。
// 名称：~LightSet
// 地址：0x183ddc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::~LightSet() */

LightSet * __thiscall LightSet::~LightSet(LightSet *this)

{
  ~LightSet(this);
  operator_delete(this,0xac);
  return this;
}
