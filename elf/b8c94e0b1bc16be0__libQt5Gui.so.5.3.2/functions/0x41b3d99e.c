// 功能：实现 atBlockEnd：处理相关业务逻辑；调用 QTextCursor::atBlockEnd、FUN_41b3f9e2、QTextBlock::position、QTextBlock::length，根据条件分支处理，返回处理结果。
// 名称：atBlockEnd
// 地址：0x41b3d99e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::atBlockEnd() const */

bool QTextCursor::atBlockEnd(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  QTextBlock aQStack_20 [8];
  QTextBlock aQStack_18 [8];

  iVar2 = *in_r0;
  if (iVar2 == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = false;
    if (*(int *)(iVar2 + 4) != 0) {
      iVar3 = *(int *)(iVar2 + 0xc);
      FUN_41b3f9e2(aQStack_20);
      iVar2 = QTextBlock::position(aQStack_20);
      FUN_41b3f9e2(aQStack_18,*in_r0);
      iVar1 = QTextBlock::length(aQStack_18);
      bVar4 = iVar1 + iVar2 + -1 == iVar3;
    }
  }
  return bVar4;
}
