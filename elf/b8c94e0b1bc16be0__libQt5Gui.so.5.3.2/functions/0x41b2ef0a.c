// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ff10、QTextObject::objectIndex、QTextFormatCollection::objectFormatIndex、QTextFormatCollection::setObjectFormatIndex、FUN_41b30010，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2ef0a
// 地址：0x41b2ef0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2ef0a(int param_1,QTextObject *param_2,int param_3)

{
  int iVar1;
  QTextFrame *this;
  undefined4 uVar2;
  int iVar3;

  FUN_41b2ff10();
  iVar1 = QTextObject::objectIndex(param_2);
  QTextFormatCollection::objectFormatIndex((QTextFormatCollection *)(param_1 + 0x7c),iVar1);
  QTextFormatCollection::setObjectFormatIndex
            ((QTextFormatCollection *)(param_1 + 0x7c),iVar1,param_3);
  iVar1 = FUN_41b30010(param_2);
  if (iVar1 != 0) {
    FUN_41b26766(*(undefined4 *)(iVar1 + 4));
  }
  this = (QTextFrame *)FUN_41b2fff0(param_2);
  if (this != (QTextFrame *)0x0) {
    uVar2 = QTextFrame::firstPosition();
    iVar1 = QTextFrame::lastPosition(this);
    iVar3 = QTextFrame::firstPosition();
    FUN_41b2d870(param_1,uVar2,iVar1 - iVar3);
  }
  FUN_41b2e05c(param_1);
  FUN_41b2eba8(param_1);
  return;
}
