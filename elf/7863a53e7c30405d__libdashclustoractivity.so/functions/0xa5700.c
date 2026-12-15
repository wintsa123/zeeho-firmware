// 功能：通过过程链接表转发对 BookDelegate::~BookDelegate 的调用。
// 名称：~BookDelegate
// 地址：0xa5700
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall BookDelegate::~BookDelegate(BookDelegate *this)

{
  ~BookDelegate(this);
  return;
}
