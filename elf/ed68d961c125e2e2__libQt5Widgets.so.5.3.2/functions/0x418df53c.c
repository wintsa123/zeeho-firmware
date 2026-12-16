// 功能：QLabel：设置 Movie。
// 名称：setMovie
// 地址：0x418df53c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setMovie(QMovie*) */

void QLabel::setMovie(QMovie *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  Connection aCStack_1c [4];

  iVar2 = *(int *)(param_1 + 4);
  FUN_418df1da(iVar2);
  if (in_r1 != 0) {
    FUN_4186e10c(iVar2 + 0x150);
    QObject::connect(aCStack_1c);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QObject::connect(aCStack_1c);
    QMetaObject::Connection::~Connection(aCStack_1c);
    iVar1 = QMovie::state();
    if (iVar1 != 2) {
      FUN_418dea3e(iVar2);
    }
  }
  return;
}
