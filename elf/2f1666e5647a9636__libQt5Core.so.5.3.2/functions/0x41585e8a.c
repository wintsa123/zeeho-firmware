// 功能：析构 _Temporary_buffer 对象。
// 名称：~_Temporary_buffer
// 地址：0x41585e8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* std::_Temporary_buffer<QPersistentModelIndex*, QPersistentModelIndex>::~_Temporary_buffer() */

_Temporary_buffer<QPersistentModelIndex*,QPersistentModelIndex> * __thiscall
std::_Temporary_buffer<QPersistentModelIndex*,QPersistentModelIndex>::~_Temporary_buffer
          (_Temporary_buffer<QPersistentModelIndex*,QPersistentModelIndex> *this)

{
  QPersistentModelIndex *this_00;
  QPersistentModelIndex *pQVar1;

  this_00 = *(QPersistentModelIndex **)(this + 8);
  pQVar1 = this_00 + *(int *)(this + 4) * 4;
  for (; pQVar1 != this_00; this_00 = this_00 + 4) {
    QPersistentModelIndex::~QPersistentModelIndex(this_00);
  }
  operator_delete(*(void **)(this + 8));
  return this;
}
