// 功能：QFrame：绘制 Frame。
// 名称：drawFrame
// 地址：0x418dd988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::drawFrame(QPainter*) */

void __thiscall QFrame::drawFrame(QFrame *this,QPainter *param_1)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  QStyleOptionFrame aQStack_60 [8];
  uint local_58;
  int local_30;
  int local_2c;
  uint local_24;

  iVar5 = *(int *)(this + 4);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_60);
  QStyleOption::init((QStyleOption *)aQStack_60,(QWidget *)this);
  uVar4 = *(uint *)(iVar5 + 0x110);
  uVar3 = uVar4 & 0xf;
  local_24 = local_24 | uVar3;
  frameRect();
  uVar4 = uVar4 & 0xf0;
  if (uVar3 < 3) {
    if (uVar3 == 0) goto LAB_418dda12;
  }
  else if (2 < uVar3 - 4) {
LAB_418dda12:
    sVar1 = *(short *)(iVar5 + 0x118);
    goto LAB_418dd9e0;
  }
  sVar1 = *(short *)(iVar5 + 0x114);
  local_2c = (int)*(short *)(iVar5 + 0x116);
LAB_418dd9e0:
  local_30 = (int)sVar1;
  if (uVar4 == 0x30) {
    local_58 = local_58 | 4;
  }
  else if (uVar4 == 0x20) {
    local_58 = local_58 | 2;
  }
  piVar2 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar2 + 0x5c))(piVar2,0x2e,aQStack_60,param_1,this);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_60);
  return;
}
