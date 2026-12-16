// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_41914308、QTextDocument::QTextDocument、QPlainTextDocumentLayout::QPlainTextDocumentLayout、QTextDocument::setDocumentLayout，使用字符串 "2actionTriggered(int)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419143ec
// 地址：0x419143ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419143ec(int param_1,QString *param_2)

{
  void *pvVar1;
  QTextDocument *this;
  QPlainTextDocumentLayout *this_00;
  QPalette *pQVar2;
  QPaintDevice *pQVar3;
  QWidgetTextControl *this_01;
  QWidget *this_02;
  QCursor *pQVar4;
  Connection aCStack_2c [8];

  this_02 = *(QWidget **)(param_1 + 4);
  pvVar1 = operator_new(0x10);
  FUN_41914308(pvVar1,this_02);
  *(void **)(param_1 + 0x18c) = pvVar1;
  this = operator_new(8);
  QTextDocument::QTextDocument(this,*(QObject **)(param_1 + 0x18c));
  this_00 = operator_new(8);
  QPlainTextDocumentLayout::QPlainTextDocumentLayout(this_00,this);
  QTextDocument::setDocumentLayout((QAbstractTextDocumentLayout *)this);
  QWidgetTextControl::setDocument(*(QTextDocument **)(param_1 + 0x18c));
  this_01 = *(QWidgetTextControl **)(param_1 + 0x18c);
  pQVar2 = (QPalette *)QWidget::palette(this_02);
  QWidgetTextControl::setPalette(this_01,pQVar2);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x134),"2actionTriggered(int)",this_02,
                   "1_q_verticalScrollbarActionTriggered(int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2microFocusChanged()",this_02,
                   "1updateMicroFocus()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2documentSizeChanged(QSizeF)",
                   this_02,"1_q_adjustScrollbars()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2blockCountChanged(int)",this_02,
                   "2blockCountChanged(int)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2updateRequest(QRectF)",this_02,
                   "1_q_repaintContents(QRectF)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2modificationChanged(bool)",this_02,
                   "2modificationChanged(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2textChanged()",this_02,
                   "2textChanged()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2undoAvailable(bool)",this_02,
                   "2undoAvailable(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2redoAvailable(bool)",this_02,
                   "2redoAvailable(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2copyAvailable(bool)",this_02,
                   "2copyAvailable(bool)",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2selectionChanged()",this_02,
                   "2selectionChanged()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2cursorPositionChanged()",this_02,
                   "1_q_cursorPositionChanged()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(param_1 + 0x18c),"2textChanged()",this_02,
                   "1updateMicroFocus()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QTextDocument::setTextWidth(-1.0);
  pQVar3 = (QPaintDevice *)QTextDocument::documentLayout();
  QAbstractTextDocumentLayout::setPaintDevice(pQVar3);
  QTextDocument::setDefaultFont((QFont *)this);
  if (*(int *)(*(int *)param_2 + 4) != 0) {
    QWidgetTextControl::setPlainText(*(QWidgetTextControl **)(param_1 + 0x18c),param_2);
  }
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(param_1 + 0x130),0x14);
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(param_1 + 0x134),1);
  QWidget::setBackgroundRole(*(QWidget **)(param_1 + 0x150),9);
  QWidget::setAcceptDrops(this_02,true);
  QWidget::setFocusPolicy(this_02,0xf);
  QWidget::setAttribute(this_02,0x21,1);
  QWidget::setAttribute(this_02,0xe,1);
  QWidget::setInputMethodHints(this_02,0x400);
  pQVar4 = *(QCursor **)(param_1 + 0x150);
  QCursor::QCursor((QCursor *)aCStack_2c,4);
  QWidget::setCursor(pQVar4);
  QCursor::~QCursor((QCursor *)aCStack_2c);
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  return;
}
