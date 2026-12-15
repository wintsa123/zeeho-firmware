// 功能：析构 SpBackgroundImage 对象。
// 名称：~SpBackgroundImage
// 地址：0x41fe8a68
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::~SpBackgroundImage() */

SpBackgroundImage * __thiscall SpBackgroundImage::~SpBackgroundImage(SpBackgroundImage *this)

{
  ~SpBackgroundImage(this);
  operator_delete(this,0x34);
  return this;
}
