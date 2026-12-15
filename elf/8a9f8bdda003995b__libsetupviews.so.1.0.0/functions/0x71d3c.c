// 功能：析构 DiParental3PG 对象。
// 名称：~DiParental3PG
// 地址：0x71d3c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental3PG::~DiParental3PG() */

DiParental3PG * __thiscall DiParental3PG::~DiParental3PG(DiParental3PG *this)

{
  ~DiParental3PG(this);
  operator_delete(this,0x14);
  return this;
}
