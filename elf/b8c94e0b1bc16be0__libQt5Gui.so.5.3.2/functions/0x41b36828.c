// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2c6dc、QTextFrame::iterator::currentFrame、QTextFrame::iterator::currentBlock、QTextBlock::layout、QTextLayout::lineCount，根据条件分支处理，返回处理结果。
// 名称：FUN_41b36828
// 地址：0x41b36828
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b36828(iterator *param_1)

{
  int iVar1;
  QTextLayout *this;
  float fVar2;
  float extraout_s1;
  float extraout_s1_00;
  QTextBlock aQStack_30 [16];
  undefined1 auStack_20 [12];

  iVar1 = FUN_41b2c6dc();
  if (iVar1 == 0) {
    iVar1 = QTextFrame::iterator::currentFrame(param_1);
    if (iVar1 == 0) {
      QTextFrame::iterator::currentBlock();
      this = (QTextLayout *)QTextBlock::layout(aQStack_30);
      iVar1 = QTextLayout::lineCount(this);
      if (iVar1 == 0) {
        QTextLayout::position(this);
        iVar1 = (int)(extraout_s1 * 64.0);
      }
      else {
        QTextLayout::position(this);
        QTextLayout::lineAt((int)auStack_20);
        fVar2 = (float)QTextLine::y();
        iVar1 = VectorFloatToSignedFixed(extraout_s1_00 + fVar2,0x20,6);
      }
    }
    else {
      QTextFrame::iterator::currentFrame(param_1);
      iVar1 = FUN_41b367b0();
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
