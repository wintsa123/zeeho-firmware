// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::isNull、operator_new、QTextCursorPrivate::QTextCursorPrivate、FUN_41aefe48、FUN_41ad7834，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b41e52
// 地址：0x41b41e52
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b41e52(int param_1,QTextCursor *param_2)

{
  byte bVar1;
  int iVar2;
  QTextCursorPrivate *this;
  QTextCursorPrivate *this_00;
  int iVar3;
  QTextCursor aQStack_48 [4];
  QTextFormat aQStack_44 [8];
  undefined1 auStack_3c [36];

  iVar2 = QTextCursor::isNull(param_2);
  if (iVar2 == 0) {
    if ((*(int **)param_2 != (int *)0x0) && (**(int **)param_2 != 1)) {
      this = operator_new(0x20);
      QTextCursorPrivate::QTextCursorPrivate(this,*(QTextCursorPrivate **)param_2);
      FUN_41aefe48(this);
      iVar2 = FUN_41ad7834(*(undefined4 *)param_2);
      if ((iVar2 == 0) &&
         (this_00 = *(QTextCursorPrivate **)param_2, this_00 != (QTextCursorPrivate *)0x0)) {
        QTextCursorPrivate::~QTextCursorPrivate(this_00);
        operator_delete(this_00);
      }
      *(QTextCursorPrivate **)param_2 = this;
    }
    iVar3 = *(int *)(*(int *)param_2 + 4);
    iVar2 = *(int *)(iVar3 + 100);
    *(int *)(iVar3 + 100) = iVar2 + 1;
    if (iVar2 == 0) {
      *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
    }
    QTextCursor::QTextCursor(aQStack_48,*(QTextDocument **)(param_1 + 4));
    QTextCursor::movePosition(aQStack_48,0xb,1);
    bVar1 = *(byte *)(param_1 + 8);
    QTextCursor::charFormat();
    FUN_41b416e4(auStack_3c,aQStack_48,param_2,bVar1 & 1,aQStack_44);
    FUN_41b41a4e(auStack_3c);
    FUN_41b42146(auStack_3c);
    QTextFormat::~QTextFormat(aQStack_44);
    FUN_41b2eba8(iVar3);
    QTextCursor::~QTextCursor(aQStack_48);
  }
  return;
}
