// 功能：析构 BaseDialog 对象。
// 名称：~BaseDialog
// 地址：0xe7168
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::~BaseDialog() */

BaseDialog * __thiscall BaseDialog::~BaseDialog(BaseDialog *this)

{
  *(undefined ***)this = &PTR_metaObject_02129cac;
  *(undefined **)(this + 8) = &DAT_02129db8;
  QSharedPointer<GeneralDialog>::~QSharedPointer((QSharedPointer<GeneralDialog> *)(this + 0x110));
  QString::~QString((QString *)(this + 0xe0));
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)(this + 0xd4));
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)(this + 0xcc));
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)(this + 0xc4));
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)(this + 0xbc));
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)(this + 0xb4));
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)(this + 0xac));
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)(this + 0xa4));
  QString::~QString((QString *)(this + 0x74));
  QString::~QString((QString *)(this + 0x70));
  QString::~QString((QString *)(this + 0x6c));
  QString::~QString((QString *)(this + 0x68));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x60));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x58));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x50));
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)(this + 0x48));
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)(this + 0x40));
  QFont::~QFont((QFont *)(this + 0x2c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
