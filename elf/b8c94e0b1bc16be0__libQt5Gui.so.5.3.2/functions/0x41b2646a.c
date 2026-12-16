// 功能：实现 revision：处理相关业务逻辑；调用 QTextBlock::revision，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：revision
// 地址：0x41b2646a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::revision() const */

int __thiscall QTextBlock::revision(QTextBlock *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return -1;
  }
  return (*(int *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x38) << 1) >> 1;
}
