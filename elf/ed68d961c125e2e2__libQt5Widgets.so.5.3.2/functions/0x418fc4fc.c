// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QWidgetTextControl::QWidgetTextControl、QWidget::palette、QWidgetTextControl::setPalette、QObject::connect，使用字符串 "2microFocusChanged()"，并访问全局量 PTR_metaObject_41a2b5a8，根据条件分支处理。
// 名称：FUN_418fc4fc
// 地址：0x418fc4fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fc4fc(int param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  QWidgetTextControl *this;
  QPalette *pQVar1;
  QSizeF *pQVar2;
  QPaintDevice *pQVar3;
  QCursor *pQVar4;
  QObject *this_00;
  undefined4 local_28;
  undefined4 local_24;

  this_00 = *(QObject **)(param_1 + 4);
  local_28 = param_3;
  local_24 = param_4;
  this = operator_new(8);
  QWidgetTextControl::QWidgetTextControl(this,this_00);
  *(QWidgetTextControl **)(param_1 + 0x18c) = this;
  *(undefined ***)this = &PTR_metaObject_41a2b5a8;
  pQVar1 = (QPalette *)QWidget::palette((QWidget *)this_00);
  QWidgetTextControl::setPalette(this,pQVar1);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2microFocusChanged()",
                   this_00,"1updateMicroFocus()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),
                   "2documentSizeChanged(QSizeF)",this_00,"1_q_adjustScrollbars()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2updateRequest(QRectF)"
                   ,this_00,"1_q_repaintContents(QRectF)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),
                   "2visibilityRequest(QRectF)",this_00,"1_q_ensureVisible(QRectF)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),
                   "2currentCharFormatChanged(QTextCharFormat)",this_00,
                   "1_q_currentCharFormatChanged(QTextCharFormat)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2textChanged()",this_00
                   ,"2textChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2undoAvailable(bool)",
                   this_00,"2undoAvailable(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2redoAvailable(bool)",
                   this_00,"2redoAvailable(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2copyAvailable(bool)",
                   this_00,"2copyAvailable(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2selectionChanged()",
                   this_00,"2selectionChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),
                   "2cursorPositionChanged()",this_00,"1_q_cursorPositionChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QObject::connect((Connection *)&local_28,*(undefined4 *)(param_1 + 0x18c),"2textChanged()",this_00
                   ,"1updateMicroFocus()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  pQVar2 = (QSizeF *)QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  local_28 = 0;
  local_24 = 0;
  QTextDocument::setPageSize(pQVar2);
  pQVar3 = (QPaintDevice *)QTextDocument::documentLayout();
  QAbstractTextDocumentLayout::setPaintDevice(pQVar3);
  QTextDocument::setDefaultFont((QFont *)pQVar2);
  QTextDocument::setUndoRedoEnabled(SUB41(pQVar2,0));
  QTextDocument::setUndoRedoEnabled(SUB41(pQVar2,0));
  if (*(int *)(*(int *)param_2 + 4) != 0) {
    QWidgetTextControl::setHtml(*(QWidgetTextControl **)(param_1 + 0x18c),param_2);
  }
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(param_1 + 0x130),0x14);
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(param_1 + 0x134),0x14);
  QWidget::setBackgroundRole(*(QWidget **)(param_1 + 0x150),9);
  QWidget::setAcceptDrops((QWidget *)this_00,true);
  QWidget::setFocusPolicy((QWidget *)this_00,0xf);
  QWidget::setAttribute(this_00,0x21,1);
  QWidget::setAttribute(this_00,0xe,1);
  QWidget::setInputMethodHints(this_00,0x400);
  pQVar4 = *(QCursor **)(param_1 + 0x150);
  QCursor::QCursor((QCursor *)&local_28,4);
  QWidget::setCursor(pQVar4);
  QCursor::~QCursor((QCursor *)&local_28);
  return;
}
