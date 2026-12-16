// 功能：实现 grab：处理相关业务逻辑；调用 QWidget::grab、FUN_418739be、FUN_41886684、QRegion::QRegion、QWidgetPrivate::prepareToRender，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：grab
// 地址：0x41888cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::grab(QRect const&) */

QRect * QWidget::grab(QRect *param_1)

{
  byte bVar1;
  int iVar2;
  int in_r1;
  int *in_r2;
  int iVar3;
  int iStack_70;
  int iStack_6c;
  QRegion aQStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;

  iVar3 = *(int *)(in_r1 + 4);
  iVar2 = FUN_418739be();
  if ((iVar2 != 0) || (iVar2 = FUN_418739be(), iVar2 == 0)) {
    FUN_41886684();
  }
  local_60 = *in_r2;
  local_5c = in_r2[1];
  local_58 = in_r2[2];
  local_54 = in_r2[3];
  bVar1 = *(byte *)(iVar3 + 0xfe);
  if ((local_58 - local_60 < -1) || (local_54 - local_5c < -1)) {
    QRegion::QRegion((QRegion *)&local_50);
    QWidgetPrivate::prepareToRender((QRegion *)&local_40,iVar3,(QRegion *)&local_50,7);
    QRegion::boundingRect();
    local_58 = iStack_70;
    local_54 = iStack_6c;
    QRegion::~QRegion((QRegion *)&local_40);
    QRegion::~QRegion((QRegion *)&local_50);
    local_60 = *in_r2;
    local_5c = in_r2[1];
  }
  iVar2 = *(int *)(in_r1 + 0x14);
  local_38 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_34 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_40 = 0;
  uStack_3c = 0;
  iVar2 = QRect::intersects((QRect *)&local_60);
  if (iVar2 == 0) {
    QPixmap::QPixmap((QPixmap *)param_1);
  }
  else {
    FUN_41876a52((QSize *)&local_50,(QRect *)&local_60);
    QPixmap::QPixmap((QPixmap *)&local_40,(QSize *)&local_50);
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0xfe) << 0x1e)) {
      QColor::QColor((QColor *)&local_50,0x13);
      QPixmap::fill((QColor *)&local_40);
    }
    local_50 = 0;
    uStack_4c = 0;
    QRegion::QRegion(aQStack_64,(QRect *)&local_60);
    render();
    QRegion::~QRegion(aQStack_64);
    *(byte *)(iVar3 + 0xfe) = *(byte *)(iVar3 + 0xfe) & 0xfe | bVar1 & 1;
    QPixmap::QPixmap((QPixmap *)param_1,(QPixmap *)&local_40);
    QPixmap::~QPixmap((QPixmap *)&local_40);
  }
  return param_1;
}
