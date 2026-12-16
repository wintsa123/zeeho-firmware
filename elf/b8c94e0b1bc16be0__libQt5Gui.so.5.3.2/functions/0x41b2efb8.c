// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ff10、QTextCursor::QTextCursor、QTextCursor::movePosition、QTextCursor::selectionEnd、QTextCursor::selectionStart，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2efb8
// 地址：0x41b2efb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b2efb8(QTextDocumentPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QTextDocumentPrivate *pQVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((*(int *)(param_1 + 0xf4) < 1) ||
     (*(int *)(*(int *)(param_1 + 0x9c) + 0xc) <= *(int *)(param_1 + 0xf4))) {
    uVar1 = 0;
  }
  else {
    pQVar4 = param_1;
    uStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    FUN_41b2ff10();
    iVar3 = *(int *)(*(int *)(param_1 + 0x9c) + 0xc);
    iVar2 = *(int *)(param_1 + 0xf4);
    QTextCursor::QTextCursor((QTextCursor *)&uStack_1c,param_1,0);
    QTextCursor::movePosition((QTextCursor *)&uStack_1c,0x10,1,iVar3 - iVar2,pQVar4);
    iVar2 = QTextCursor::selectionEnd((QTextCursor *)&uStack_1c);
    iVar3 = QTextCursor::selectionStart((QTextCursor *)&uStack_1c);
    *(int *)(param_1 + 0x48) = (iVar2 - iVar3) + *(int *)(param_1 + 0x48);
    QTextCursor::blockCharFormat();
    QTextCursor::removeSelectedText((QTextCursor *)&uStack_1c);
    QTextCursor::setBlockCharFormat((QTextCharFormat *)&uStack_1c);
    FUN_41b2eba8(param_1);
    FUN_41b2dc3e(param_1);
    QTextFormat::~QTextFormat((QTextFormat *)&uStack_18);
    QTextCursor::~QTextCursor((QTextCursor *)&uStack_1c);
    uVar1 = 1;
  }
  return uVar1;
}
