// 功能：返回表达式 *(int *)(this + 4) + *(int *)(*(int *)this + 0xc) 的值。
// 名称：resultIndex
// 地址：0x414dcbf2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::resultIndex() const */

int __thiscall QtPrivate::ResultIteratorBase::resultIndex(ResultIteratorBase *this)

{
  return *(int *)(this + 4) + *(int *)(*(int *)this + 0xc);
}
