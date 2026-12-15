// 功能：ResultIteratorBase：判断是否为 Vector。
// 名称：isVector
// 地址：0x414dcc40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::isVector() const */

bool __thiscall QtPrivate::ResultIteratorBase::isVector(ResultIteratorBase *this)

{
  return *(int *)(*(int *)this + 0x10) != 0;
}
