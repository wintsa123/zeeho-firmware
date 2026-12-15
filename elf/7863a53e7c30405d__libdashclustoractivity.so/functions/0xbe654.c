// 功能：析构 DashTheme01 对象。
// 名称：~DashTheme01
// 地址：0xbe654
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::~DashTheme01() */

DashTheme01 * __thiscall DashTheme01::~DashTheme01(DashTheme01 *this)

{
  *(undefined ***)this = &PTR_metaObject_02127718;
  *(undefined **)(this + 8) = &DAT_02127c28;
  QTimer::~QTimer((QTimer *)(this + 0x788));
  QTimer::~QTimer((QTimer *)(this + 0x770));
  QTimer::~QTimer((QTimer *)(this + 0x758));
  QString::~QString((QString *)(this + 0x754));
  QString::~QString((QString *)(this + 0x750));
  QTimer::~QTimer((QTimer *)(this + 0x730));
  QString::~QString((QString *)(this + 0x72c));
  QString::~QString((QString *)(this + 0x728));
  QImage::~QImage((QImage *)(this + 0x70c));
  QFont::~QFont((QFont *)(this + 0x700));
  QVector<QPoint>::~QVector((QVector<QPoint> *)(this + 0x6f0));
  QVector<QSharedPointer<QGraphicsPixmapItem>>::~QVector
            ((QVector<QSharedPointer<QGraphicsPixmapItem>> *)(this + 0x6ec));
  QSharedPointer<ChargeWidget>::~QSharedPointer((QSharedPointer<ChargeWidget> *)(this + 0x6e0));
  QSharedPointer<QGraphicsView>::~QSharedPointer((QSharedPointer<QGraphicsView> *)(this + 0x6d8));
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)(this + 0x6d0));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x6c8));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x6c0));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x6b8));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x6b0));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x6a8));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x6a0));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x698));
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)(this + 0x690));
  QSharedPointer<DrawSportMode>::~QSharedPointer((QSharedPointer<DrawSportMode> *)(this + 0x688));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x680));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x678));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x670));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x668));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x660));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x658));
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)(this + 0x650));
  QSharedPointer<DrawToolMenu>::~QSharedPointer((QSharedPointer<DrawToolMenu> *)(this + 0x648));
  platformtheme::~platformtheme((platformtheme *)this);
  return this;
}
