// 功能：RoundedProgressBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x15e474
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RoundedProgressBar::paintEvent(QPaintEvent*) */

void RoundedProgressBar::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  QPainter aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  QPainter::QPainter(aQStack_2c,(QPaintDevice *)(param_1 + 8));
  QPainter::setRenderHint(aQStack_2c,1);
  iVar1 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x78);
  iVar1 = __aeabi_idiv((*(int *)(*(int *)(param_1 + 0x14) + 0x18) -
                       *(int *)(*(int *)(param_1 + 0x14) + 0x10)) * iVar1 + iVar1,
                       *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78));
  QPainter::setPen(aQStack_2c,0);
  if (*(int *)(param_1 + 0x84) == 1) {
    QBrush::QBrush((QBrush *)&local_28,param_1 + 0x18);
    QPainter::setBrush((QBrush *)aQStack_2c);
    QBrush::~QBrush((QBrush *)&local_28);
    iVar2 = *(int *)(param_1 + 0x14);
    local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    dVar3 = (double)VectorSignedFixedToFloat(CONCAT44(iStack_1c + 1,iStack_1c + 1),0x20,1);
    QPainter::drawRoundedRect((float)dVar3,aQStack_2c,(QBrush *)&local_28);
  }
  else {
    QBrush::QBrush((QBrush *)&local_28,param_1 + 0x38,1);
    QPainter::setBrush((QBrush *)aQStack_2c);
    QBrush::~QBrush((QBrush *)&local_28);
    iVar2 = *(int *)(param_1 + 0x14);
    local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    QPainter::drawRects((QRect *)aQStack_2c,(int)&local_28);
  }
  if (*(int *)(param_1 + 0x84) == 1) {
    QBrush::QBrush((QBrush *)&local_28,param_1 + 0x28);
    QPainter::setBrush((QBrush *)aQStack_2c);
    QBrush::~QBrush((QBrush *)&local_28);
    iStack_1c = *(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    dVar3 = (double)VectorSignedFixedToFloat(CONCAT44(iStack_1c + 1,iStack_1c + 1),0x20,1);
    local_20 = iVar1 + -1;
    QPainter::drawRoundedRect((float)dVar3,aQStack_2c,(QBrush *)&local_28);
  }
  else {
    QBrush::QBrush((QBrush *)&local_28,param_1 + 0x48,1);
    QPainter::setBrush((QBrush *)aQStack_2c);
    QBrush::~QBrush((QBrush *)&local_28);
    iStack_1c = *(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    local_20 = iVar1 + -1;
    QPainter::drawRects((QRect *)aQStack_2c,(int)&local_28);
  }
  QPainter::~QPainter(aQStack_2c);
  return;
}
