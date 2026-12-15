// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QTextDocument::QTextDocument、QTextDocument::setUndoRedoEnabled、QTextCursor::hasSelection、QTextDocument::docHandle，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b41c6c
// 地址：0x41b41c6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b41c6c(undefined4 *param_1,QTextCursor *param_2)

{
  QTextDocument *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QTextCursor aQStack_48 [4];
  QTextCharFormat aQStack_44 [8];
  undefined1 auStack_3c [36];

  *param_1 = 1;
  this = operator_new(8);
  QTextDocument::QTextDocument(this,(QObject *)0x0);
  param_1[1] = this;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
  QTextDocument::setUndoRedoEnabled(SUB41(this,0));
  iVar1 = QTextCursor::hasSelection(param_2);
  if (iVar1 != 0) {
    iVar1 = QTextDocument::docHandle((QTextDocument *)param_1[1]);
    iVar3 = *(int *)(iVar1 + 100);
    *(int *)(iVar1 + 100) = iVar3 + 1;
    if (iVar3 == 0) {
      *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + 1;
    }
    QTextCursor::QTextCursor(aQStack_48,(QTextDocument *)param_1[1]);
    QTextCharFormat::QTextCharFormat(aQStack_44);
    FUN_41b416e4(auStack_3c,param_2,aQStack_48,0,aQStack_44);
    FUN_41b41a4e(auStack_3c);
    FUN_41b42146(auStack_3c);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_44);
    QTextDocument::docHandle((QTextDocument *)param_1[1]);
    FUN_41b2eba8();
    if (*(int *)param_2 != 0) {
      uVar2 = QTextDocument::docHandle((QTextDocument *)param_1[1]);
      FUN_41b2af74(uVar2,*(undefined4 *)(*(int *)param_2 + 4));
    }
    QTextCursor::~QTextCursor(aQStack_48);
  }
  return param_1;
}
