// 功能：析构 IconGrid 对象。
// 名称：~IconGrid
// 地址：0x41e9d7d0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::~IconGrid() */

IconGrid * __thiscall IconGrid::~IconGrid(IconGrid *this)

{
  ~IconGrid(this);
  operator_delete(this,0x40);
  return this;
}
