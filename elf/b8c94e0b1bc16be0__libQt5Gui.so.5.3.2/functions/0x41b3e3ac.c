// 功能：实现 insertBlock：设置、写入或发送数据；调用 QTextCursor::insertBlock、FUN_41b3fa9a、QTextFormat::QTextFormat、QTextFormat::clearProperty、FUN_41b2ff10，根据条件分支处理，返回处理结果。
// 名称：insertBlock
// 地址：0x41b3e3ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertBlock(QTextBlockFormat const&, QTextCharFormat const&) */

void __thiscall
QTextCursor::insertBlock(QTextCursor *this,QTextBlockFormat *param_1,QTextCharFormat *param_2)

{
  QTextCursor *pQStack_18;
  QTextBlockFormat *pQStack_14;

  if ((*(int *)this != 0) &&
     (pQStack_18 = this, pQStack_14 = param_1, FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    QTextFormat::QTextFormat((QTextFormat *)&pQStack_18,(QTextFormat *)param_2);
    QTextFormat::clearProperty((int)&pQStack_18);
    FUN_41b3fa9a(this);
    FUN_41b2ff10(*(undefined4 *)(*(int *)this + 4));
    FUN_41b3fa9a(this);
    QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
    FUN_41b3fa9a(this);
    QTextCursorPrivate::insertBlock
              (*(QTextCursorPrivate **)this,param_1,(QTextCharFormat *)&pQStack_18);
    FUN_41b3fa9a(this);
    FUN_41b2eba8(*(undefined4 *)(*(int *)this + 4));
    FUN_41b3fa9a(this);
    QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
    QTextFormat::~QTextFormat((QTextFormat *)&pQStack_18);
  }
  return;
}
