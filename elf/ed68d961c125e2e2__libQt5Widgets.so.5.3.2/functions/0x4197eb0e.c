// 功能：QGraphicsWidget：设置 ContentsMargins。
// 名称：setContentsMargins
// 地址：0x4197eb0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setContentsMargins(float, float, float, float) */

void __thiscall
QGraphicsWidget::setContentsMargins
          (QGraphicsWidget *this,float param_1,float param_2,float param_3,float param_4)

{
  QGraphicsWidget *pQVar1;
  float *pfVar2;
  code *pcVar3;
  int iVar4;
  QEvent aQStack_2c [16];

  iVar4 = *(int *)(this + 0xc);
  if ((((*(int *)(iVar4 + 0xb8) != 0) || (param_1 != 0.0)) || (param_2 != 0.0)) ||
     ((param_3 != 0.0 || (param_4 != 0.0)))) {
    FUN_4197f7ca(iVar4);
    pfVar2 = *(float **)(iVar4 + 0xb8);
    if (((*pfVar2 != param_1) || ((pfVar2[1] != param_2 || (pfVar2[2] != param_3)))) ||
       (pfVar2[3] != param_4)) {
      pQVar1 = *(QGraphicsWidget **)(iVar4 + 0xbc);
      *pfVar2 = param_1;
      pfVar2[1] = param_2;
      pfVar2[2] = param_3;
      pfVar2[3] = param_4;
      if (pQVar1 == (QGraphicsWidget *)0x0) {
        pcVar3 = *(code **)(*(int *)this + 0x54);
        pQVar1 = this;
      }
      else {
        pcVar3 = *(code **)(*(int *)pQVar1 + 0x18);
      }
      (*pcVar3)(pQVar1);
      QEvent::QEvent(aQStack_2c,0xb2);
      QCoreApplication::sendEvent((QObject *)this,aQStack_2c);
      QEvent::~QEvent(aQStack_2c);
    }
  }
  return;
}
