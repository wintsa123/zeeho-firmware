// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetEffectSourcePrivate::pixmap、QMessageLogger::warning、QPixmap::QPixmap、FUN_41876aaa、QPainter::worldTransform，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41888834
// 地址：0x41888834
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41888834(QPixmap *param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  QRectF *pQVar2;
  int *piVar3;
  QWidget *pQVar4;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  QSize aQStack_50 [16];
  float local_40;
  float local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if ((*(int *)(param_2 + 0x58) == 0) && (param_3 == 0)) {
    local_40 = 1.4013e-45;
    local_3c = 7.54459e-42;
    local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_34 =
    "virtual QPixmap QWidgetEffectSourcePrivate::pixmap(Qt::CoordinateSystem, QPoint*, QGraphicsEffect::PixmapPadMode) const"
    ;
    local_30 = "default";
    QMessageLogger::warning
              ((char *)&local_40,
               "QGraphicsEffectSource::pixmap: Not yet implemented, lacking device context");
    QPixmap::QPixmap(param_1);
  }
  else {
    local_78 = 0;
    uStack_74 = 0;
    iVar1 = *(int *)(*(int *)(param_2 + 0x54) + 0x14);
    local_38 = (char *)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10));
    local_40 = 0.0;
    local_3c = 0.0;
    local_34 = (char *)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14));
    FUN_41876aaa(&local_70,(QPixmap *)&local_40);
    if (param_3 == 0) {
      pQVar2 = (QRectF *)QPainter::worldTransform();
      QTransform::mapRect(pQVar2);
      local_70 = extraout_s0;
      local_6c = extraout_s1;
      local_68 = extraout_s2;
      local_64 = extraout_s3;
      QTransform::map((QPoint *)&local_80);
      local_78 = local_80;
      uStack_74 = uStack_7c;
    }
    local_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0xffffffff;
    uStack_54 = 0xffffffff;
    if (param_5 == 2) {
      piVar3 = (int *)QWidget::graphicsEffect(*(QWidget **)(param_2 + 0x54));
      (**(code **)(*piVar3 + 0x30))(piVar3,&local_70);
      local_40 = extraout_s0_00;
      local_3c = extraout_s1_00;
      local_38 = (char *)extraout_s2_00;
      local_34 = (char *)extraout_s3_00;
    }
    else if (param_5 == 1) {
      local_3c = local_6c - 1.0;
      local_38 = (char *)(local_68 + 1.0 + 1.0);
      local_34 = (char *)(local_64 + 1.0 + 1.0);
      local_40 = local_70 - 1.0;
    }
    QRectF::toAlignedRect();
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_90;
      param_4[1] = uStack_8c;
    }
    FUN_4188a938(&local_78,(QPixmap *)&local_40);
    FUN_41876a52(aQStack_50,&local_60);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_50);
    QColor::QColor((QColor *)aQStack_50,0x13);
    QPixmap::fill((QColor *)&local_40);
    pQVar4 = *(QWidget **)(param_2 + 0x54);
    QRegion::QRegion((QRegion *)aQStack_50);
    QWidget::render(pQVar4,(QPixmap *)&local_40,&local_78,aQStack_50,2);
    QRegion::~QRegion((QRegion *)aQStack_50);
    QPixmap::QPixmap(param_1,(QPixmap *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
  }
  return param_1;
}
