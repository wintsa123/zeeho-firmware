// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap、QPainter::QPainter、QRegion::boundingRect、QRegion::isEmpty、QRegion::rectCount，操作全局量 LAB_4196d1a8，根据条件分支处理。
// 名称：FUN_4196d170
// 地址：0x4196d170
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196d170(QColor *param_1,undefined4 param_2,undefined4 param_3,bool param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  QPainter aQStack_74 [4];
  QSize aQStack_70 [8];
  int local_68;
  int local_64;
  QPixmap aQStack_58 [24];
  int local_40;
  int local_3c;

  QPixmap::QPixmap(aQStack_58);
  QPainter::QPainter(aQStack_74);
  QRegion::boundingRect();
  iVar1 = QRegion::isEmpty();
  if (iVar1 == 0) {
    iVar1 = QRegion::rectCount();
    if (iVar1 == 1) {
      QPixmap::rect();
      iVar1 = QRect::contains((QRect *)&local_68,SUB41((QPixmap *)&local_40,0));
      if (iVar1 != 0) goto LAB_4196d1a8;
    }
    FUN_41876a52(aQStack_70,(QRect *)&local_68);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_70);
    FUN_418a7864(aQStack_58,(QPixmap *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QColor::QColor((QColor *)&local_40,0x13);
    QPixmap::fill((QColor *)aQStack_58);
    QPainter::begin((QPaintDevice *)aQStack_74);
    local_40 = VectorSignedToFloat(-local_68,(byte)(in_fpscr >> 0x16) & 3);
    local_3c = VectorSignedToFloat(-local_64,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::translate((QPointF *)aQStack_74);
    iVar1 = QRegion::isEmpty();
    if (iVar1 == 0) {
      QPainter::setClipRegion(aQStack_74,param_3,1);
    }
  }
  else {
LAB_4196d1a8:
    QColor::QColor((QColor *)&local_40,0x13);
    QPixmap::fill(param_1);
    QPainter::begin((QPaintDevice *)aQStack_74);
  }
  uVar2 = QPainter::renderHints();
  QPainter::setRenderHints(aQStack_74,uVar2,0);
  QPainter::setRenderHints(aQStack_74,param_5,1);
  QPainter::setWorldTransform((QTransform *)aQStack_74,param_4);
  FUN_4196683a(param_2,aQStack_74,param_6,0,0,param_7);
  QPainter::end();
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QPainter::begin((QPaintDevice *)aQStack_74);
    QPainter::setCompositionMode(aQStack_74,3);
    QPainter::setClipRegion(aQStack_74,param_3,1);
    local_40 = local_68;
    local_3c = local_64;
    FUN_4197035e(aQStack_74,(QPixmap *)&local_40,aQStack_58);
    QPainter::end();
  }
  QPainter::~QPainter(aQStack_74);
  QPixmap::~QPixmap(aQStack_58);
  return;
}
