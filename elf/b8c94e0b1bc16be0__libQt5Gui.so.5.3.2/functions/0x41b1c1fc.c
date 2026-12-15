// 功能：实现 nextLogicalPosition：处理相关业务逻辑；调用 QTextEngine::nextLogicalPosition、attributes、QTextBlock::isValid、QTextBlock::length，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nextLogicalPosition
// 地址：0x41b1c1fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::nextLogicalPosition(int) const */

int __thiscall QTextEngine::nextLogicalPosition(QTextEngine *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = attributes(this);
  iVar2 = QTextBlock::isValid((QTextBlock *)(this + 0x28));
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(*(int *)(this + 0x5c) + 0x34) + 4);
  }
  else {
    iVar2 = QTextBlock::length((QTextBlock *)(this + 0x28));
    iVar2 = iVar2 + -1;
  }
  if (((iVar1 != 0) && (-1 < param_1)) && (param_1 < iVar2)) {
    do {
      param_1 = param_1 + 1;
      if (param_1 == iVar2) {
        return param_1;
      }
    } while (-1 < (int)((uint)*(byte *)(iVar1 + param_1) << 0x1f));
  }
  return param_1;
}
