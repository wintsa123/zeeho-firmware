// 功能：QStyle：绘制 ItemText。
// 名称：drawItemText
// 地址：0x4189845c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::drawItemText(QPainter*, QRect const&, int, QPalette const&, bool, QString const&,
   QPalette::ColorRole) const */

void __thiscall
QStyle::drawItemText
          (QStyle *this,QPen *param_1,int *param_2,QString *param_3,undefined4 param_4,char param_5,
          QRect *param_6,int param_8)

{
  QPen *pQVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  QPen aQStack_40 [4];
  QBrush aQStack_3c [4];
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  if (*(int *)(*(int *)param_6 + 4) == 0) {
    return;
  }
  QPen::QPen(aQStack_40);
  if (param_8 != 0x11) {
    pQVar1 = (QPen *)QPainter::pen();
    QPen::operator=(aQStack_40,pQVar1);
    uVar2 = QPalette::brush(param_4,4,param_8);
    QPen::widthF();
    QPen::QPen((QPen *)&local_38,uVar2,1,0x10,0x40);
    QPainter::setPen(param_1);
    QPen::~QPen((QPen *)&local_38);
  }
  if (param_5 == '\0') {
    piVar3 = (int *)proxy(this);
    iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,1,0,0,0);
    if (iVar4 != 0) {
      local_38 = 0;
      iStack_34 = 0;
      local_30 = -1;
      iStack_2c = -1;
      QPainter::drawText((QRect *)param_1,(int)param_2,param_3,param_6);
      piVar3 = (int *)QPainter::background();
      QBrush::QBrush(aQStack_3c,*piVar3 + 8,6);
      QPainter::fillRect((QRect *)param_1,(QBrush *)&local_38);
      QBrush::~QBrush(aQStack_3c);
      goto LAB_41898526;
    }
    piVar3 = (int *)proxy(this);
    iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0,0,0,0);
    if (iVar4 != 0) {
      pQVar1 = (QPen *)QPainter::pen();
      QPen::QPen((QPen *)aQStack_3c,pQVar1);
      QPalette::brush(param_4,4,2);
      QPainter::setPen((QColor *)param_1);
      iStack_34 = param_2[1] + 1;
      local_38 = *param_2 + 1;
      local_30 = param_2[2] + 1;
      iStack_2c = param_2[3] + 1;
      QPainter::drawText((QRect *)param_1,(int)&local_38,param_3,param_6);
      QPainter::setPen(param_1);
      QPen::~QPen((QPen *)aQStack_3c);
    }
  }
  QPainter::drawText((QRect *)param_1,(int)param_2,param_3,param_6);
  if (param_8 != 0x11) {
    QPainter::setPen(param_1);
  }
LAB_41898526:
  QPen::~QPen(aQStack_40);
  return;
}
