// 功能：QModelIndex：判断是否为 Valid。
// 名称：isValid
// 地址：0x41e9ef76
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QModelIndex::isValid() const */

bool __thiscall QModelIndex::isValid(QModelIndex *this)

{
  if ((*(int *)this < 0) || (*(int *)(this + 4) < 0)) {
    return false;
  }
  return *(int *)(this + 0xc) != 0;
}
