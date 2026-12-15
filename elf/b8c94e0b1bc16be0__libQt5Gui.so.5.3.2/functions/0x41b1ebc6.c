// 功能：实现 nextCursorPosition：处理相关业务逻辑；调用 QTextLayout::nextCursorPosition、QTextEngine::attributes、QTextBlock::isValid、QTextBlock::length、QTextEngine::atWordSeparator，操作全局量 LAB_41b1ec34，根据条件分支处理，包含循环遍历。
// 名称：nextCursorPosition
// 地址：0x41b1ebc6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::nextCursorPosition(int, QTextLayout::CursorMode) const */

int __thiscall QTextLayout::nextCursorPosition(QTextLayout *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = QTextEngine::attributes(*(QTextEngine **)this);
  iVar2 = QTextBlock::isValid((QTextBlock *)(*(int *)this + 0x28));
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)this + 0x5c) + 0x34) + 4);
  }
  else {
    iVar2 = QTextBlock::length((QTextBlock *)(*(int *)this + 0x28));
    iVar2 = iVar2 + -1;
  }
  if (((iVar1 != 0) && (-1 < param_1)) && (param_1 < iVar2)) {
    if (param_3 == 0) {
      do {
        param_1 = param_1 + 1;
        if (param_1 == iVar2) {
          return param_1;
        }
      } while (-1 < (int)((uint)*(byte *)(iVar1 + param_1) << 0x1f));
    }
    else {
      iVar1 = QTextEngine::atWordSeparator(*(int *)this);
      if (iVar1 == 0) {
        do {
          iVar1 = QTextEngine::atSpace(*(int *)this);
          if ((iVar1 != 0) || (iVar1 = QTextEngine::atWordSeparator(*(int *)this), iVar1 != 0))
          goto LAB_41b1ec34;
          param_1 = param_1 + 1;
        } while (iVar2 != param_1);
      }
      else {
        do {
          param_1 = param_1 + 1;
          if (param_1 == iVar2) {
            return param_1;
          }
          iVar1 = QTextEngine::atWordSeparator(*(int *)this);
        } while (iVar1 != 0);
LAB_41b1ec34:
        while ((param_1 < iVar2 && (iVar1 = QTextEngine::atSpace(*(int *)this), iVar1 != 0))) {
          param_1 = param_1 + 1;
        }
      }
    }
  }
  return param_1;
}
