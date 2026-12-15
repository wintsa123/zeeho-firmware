// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2742e、QTextBlock::position、QTextBlock::layout、QTextLayout::previousCursorPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2da02
// 地址：0x41b2da02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2da02(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  QTextLayout *pQVar2;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;

  if (param_2 != 0) {
    local_20 = param_1;
    iStack_1c = param_2;
    uStack_18 = param_3;
    iStack_1c = FUN_41b2742e(param_1 + 0x9c,param_2,0);
    local_20 = param_1;
    iVar1 = QTextBlock::position((QTextBlock *)&local_20);
    if (param_2 == iVar1) {
      param_2 = param_2 + -1;
    }
    else {
      pQVar2 = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_20);
      param_2 = QTextLayout::previousCursorPosition(pQVar2,param_2 - iVar1,param_3);
      param_2 = param_2 + iVar1;
    }
  }
  return param_2;
}
