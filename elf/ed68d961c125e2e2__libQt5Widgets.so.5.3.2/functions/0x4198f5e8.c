// 功能：实现 pixmap：处理相关业务逻辑；调用 QGraphicsEffectSource::pixmap、graphicsItem、isPixmap、QGraphicsPixmapItem::offset、FUN_4187385a，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_419bc988，根据条件分支处理。
// 名称：pixmap
// 地址：0x4198f5e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::pixmap(Qt::CoordinateSystem, QPoint*, QGraphicsEffect::PixmapPadMode)
   const */

QPixmap * QGraphicsEffectSource::pixmap
                    (QPixmap *param_1,QGraphicsEffectSource *param_2,int param_3,int *param_4,
                    int param_5)

{
  bool bVar1;
  ulonglong uVar2;
  undefined *puVar3;
  QGraphicsPixmapItem *this;
  int iVar4;
  int iVar5;
  int *piVar6;
  QArrayData *local_64;
  QPixmap aQStack_60 [12];
  undefined4 local_54;
  int local_4c;
  undefined8 local_48;
  char *local_40;
  undefined *local_3c;
  char *local_38;
  int local_34;

  piVar6 = *(int **)(param_2 + 4);
  this = (QGraphicsPixmapItem *)graphicsItem(param_2);
  if (param_3 == 1) {
    if ((param_5 == 0) && (this != (QGraphicsPixmapItem *)0x0)) {
      iVar4 = isPixmap(param_2);
      if (iVar4 != 0) {
        if (param_4 != (int *)0x0) {
          local_48 = QGraphicsPixmapItem::offset(this);
          uVar2 = (ulonglong)local_48 >> 0x20;
          iVar4 = FUN_4187385a();
          iVar5 = FUN_4187385a((int)uVar2);
          *param_4 = iVar4;
          param_4[1] = iVar5;
        }
        QGraphicsPixmapItem::pixmap();
        return param_1;
      }
    }
  }
  else if (((param_3 == 0) && (this != (QGraphicsPixmapItem *)0x0)) &&
          (*(int *)(*(int *)(param_2 + 4) + 0x58) == 0)) {
    local_48._0_4_ = 1;
    local_48._4_4_ = 0x145;
    local_40 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/effects/qgraphicseffect.cpp";
    local_3c = &DAT_419bc988;
    local_38 = "default";
    QMessageLogger::warning
              ((char *)&local_48,
               "QGraphicsEffectSource::pixmap: Not yet implemented, lacking device context");
    QPixmap::QPixmap(param_1);
    return param_1;
  }
  QPixmap::QPixmap(aQStack_60);
  if (((this != (QGraphicsPixmapItem *)0x0) && (piVar6[0x10] == param_3)) &&
     (piVar6[0x11] == param_5)) {
    QPixmapCache::find((Key *)(piVar6 + 0x14),aQStack_60);
  }
  iVar4 = QPixmap::isNull();
  if (iVar4 == 0) goto LAB_4198f6a6;
  (**(code **)(*piVar6 + 0x2c))((QPixmap *)&local_48,piVar6,param_3,piVar6 + 0x12,param_5);
  puVar3 = local_3c;
  local_3c = (undefined *)local_54;
  local_54 = puVar3;
  if (local_34 == 3) {
    local_4c = local_34;
    QPixmap::colorTable();
    QPixmap::setColorTable(aQStack_60,&local_64);
    if (*(int *)local_64 == 0) {
LAB_4198f672:
      QArrayData::deallocate(local_64,4,4);
    }
    else if (*(int *)local_64 != -1) {
      do {
        ExclusiveAccess(local_64);
        iVar4 = *(int *)local_64;
        bVar1 = (bool)hasExclusiveAccess(local_64);
      } while (!bVar1);
      *(int *)local_64 = iVar4 + -1;
      if (iVar4 + -1 == 0) goto LAB_4198f672;
    }
  }
  QPixmap::~QPixmap((QPixmap *)&local_48);
  piVar6[0x10] = param_3;
  piVar6[0x11] = param_5;
  FUN_4198ed1c(piVar6,2);
  QPixmapCache::insert((QPixmap *)&local_48);
  QPixmapCache::Key::operator=((Key *)(piVar6 + 0x14),(Key *)&local_48);
  QPixmapCache::Key::~Key((Key *)&local_48);
LAB_4198f6a6:
  if (param_4 != (int *)0x0) {
    iVar4 = piVar6[0x13];
    *param_4 = piVar6[0x12];
    param_4[1] = iVar4;
  }
  QPixmap::QPixmap(param_1,aQStack_60);
  QPixmap::~QPixmap(aQStack_60);
  return param_1;
}
