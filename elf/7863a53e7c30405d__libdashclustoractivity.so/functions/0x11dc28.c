// 功能：析构 AbstractDoubleClickDelegate 对象。
// 名称：~AbstractDoubleClickDelegate
// 地址：0x11dc28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AbstractDoubleClickDelegate<Music>::~AbstractDoubleClickDelegate() */

AbstractDoubleClickDelegate<Music> * __thiscall
AbstractDoubleClickDelegate<Music>::~AbstractDoubleClickDelegate
          (AbstractDoubleClickDelegate<Music> *this)

{
  ~AbstractDoubleClickDelegate(this);
  operator_delete(this,0x24);
  return this;
}
