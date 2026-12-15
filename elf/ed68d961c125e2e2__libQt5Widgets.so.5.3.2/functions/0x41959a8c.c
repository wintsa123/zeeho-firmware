// 功能：QGraphicsItem：设置 BoundingRegionGranularity。
// 名称：setBoundingRegionGranularity
// 地址：0x41959a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setBoundingRegionGranularity(float) */

void __thiscall QGraphicsItem::setBoundingRegionGranularity(QGraphicsItem *this,float param_1)

{
  int iVar1;
  float local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_2c = param_1;
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_28 = 1;
    uStack_24 = 0x149a;
    local_20 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
    local_1c = "void QGraphicsItem::setBoundingRegionGranularity(qreal)";
    local_18 = "default";
    QMessageLogger::warning
              ((char *)&local_28,
               "QGraphicsItem::setBoundingRegionGranularity: invalid granularity %g",
               SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20));
  }
  else {
    iVar1 = *(int *)(this + 4);
    if (param_1 == 0.0) {
      FUN_41960292(iVar1,4);
      *(byte *)(*(int *)(this + 4) + 0xa6) = *(byte *)(*(int *)(this + 4) + 0xa6) & 0xbf;
    }
    else {
      *(byte *)(iVar1 + 0xa6) = *(byte *)(iVar1 + 0xa6) | 0x40;
      ::QVariant::QVariant((QVariant *)&local_28,0x26,&local_2c,0);
      FUN_419608ea(iVar1,4,(QVariant *)&local_28);
      ::QVariant::~QVariant((QVariant *)&local_28);
    }
  }
  return;
}
