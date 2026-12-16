// 功能：实现 render：处理相关业务逻辑；调用 QWidgetPrivate::render、QMessageLogger::warning、prepareToRender、QRegion::QRegion、QRegion::isEmpty，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_418883f4，根据条件分支处理。
// 名称：render
// 地址：0x41888398
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::render(QPaintDevice*, QPoint const&, QRegion const&, QFlags<QWidget::RenderFlag>)
    */

void __thiscall
QWidgetPrivate::render
          (QWidgetPrivate *this,QPaintDevice *param_1,int *param_2,QRegion *param_3,uint param_5)

{
  int iVar1;
  QPainter *pQVar2;
  QPainter *pQVar3;
  QPaintDevice *pQVar4;
  bool bVar5;
  uint uVar6;
  QRegion aQStack_58 [4];
  QRegion aQStack_54 [4];
  QRegion aQStack_50 [4];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_1 == (QPaintDevice *)0x0) {
    local_3c = 1;
    local_38 = 0x1461;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_30 =
    "void QWidgetPrivate::render(QPaintDevice*, const QPoint&, const QRegion&, QWidget::RenderFlags)"
    ;
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QWidget::render: null pointer to paint device");
    return;
  }
  if ((*(int *)(this + 0x40) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(this + 0x40) + 0x44) << 0x19))) {
    bVar5 = false;
    prepareToRender(aQStack_58,this,param_3,param_5);
  }
  else {
    QRegion::QRegion(aQStack_58,param_3);
    bVar5 = true;
  }
  iVar1 = QRegion::isEmpty();
  if (iVar1 != 0) goto LAB_418883f4;
  if (bVar5) {
    pQVar2 = (QPainter *)sharedPainter(this);
  }
  else {
    pQVar2 = (QPainter *)0x0;
  }
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (iVar1 == 1) {
    iVar1 = *(int *)(*(QWidgetPrivate **)(param_1 + -4) + 0x40);
    if ((((iVar1 != 0) && ((int)((uint)*(byte *)(iVar1 + 0x44) << 0x19) < 0)) &&
        (pQVar3 = (QPainter *)sharedPainter(*(QWidgetPrivate **)(param_1 + -4)),
        pQVar3 != (QPainter *)0x0)) && (iVar1 = QPainter::isActive(), iVar1 != 0)) {
      setSharedPainter(this,pQVar3);
    }
  }
  local_4c = *param_2;
  local_48 = param_2[1];
  QRegion::boundingRect();
  local_44 = local_3c;
  local_40 = local_38;
  FUN_4188a938((QPoint *)&local_4c,(QPoint *)&local_44);
  local_44 = 0;
  local_40 = 0;
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + -4);
    if (*(QPaintDevice **)(iVar1 + 0x58) == (QPaintDevice *)0x0) {
      local_44 = 0;
      local_40 = 0;
      goto LAB_418884b2;
    }
    local_44 = *(undefined4 *)(iVar1 + 0xdc);
    local_40 = *(undefined4 *)(iVar1 + 0xe0);
    pQVar4 = *(QPaintDevice **)(iVar1 + 0x58);
LAB_4188849e:
    param_1 = pQVar4;
    FUN_4188a938((QPoint *)&local_4c,(QPoint *)&local_44);
  }
  else {
LAB_418884b2:
    pQVar4 = (QPaintDevice *)QPainter::redirected(param_1,(QPoint *)&local_44);
    if (pQVar4 != (QPaintDevice *)0x0) goto LAB_4188849e;
  }
  if ((!bVar5) && (iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1), iVar1 != 0)) {
    QPaintEngine::systemClip();
    iVar1 = QRegion::isEmpty();
    if (iVar1 == 0) {
      local_3c = -local_4c;
      local_38 = -local_48;
      FUN_41876aee(aQStack_50,aQStack_54,&local_3c);
      QRegion::operator&=(aQStack_58,aQStack_50);
      QRegion::~QRegion(aQStack_50);
    }
    QRegion::~QRegion(aQStack_54);
  }
  uVar6 = (param_5 & 1) + 10;
  if ((int)(param_5 << 0x1e) < 0) {
    uVar6 = uVar6 | 4;
  }
  else {
    uVar6 = uVar6 | 0x10;
  }
  pQVar3 = (QPainter *)sharedPainter(this);
  drawWidget(this,param_1,aQStack_58,(QPoint *)&local_4c,uVar6 | 0x80,pQVar3,
             (QWidgetBackingStore *)0x0);
  if (pQVar2 != (QPainter *)0x0) {
    setSharedPainter(this,pQVar2);
  }
LAB_418883f4:
  QRegion::~QRegion(aQStack_58);
  return;
}
