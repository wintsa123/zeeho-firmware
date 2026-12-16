// 功能：QAbstractSpinBox：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418c1a72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::mousePressEvent(QMouseEvent*) */

void __thiscall QAbstractSpinBox::mousePressEvent(QAbstractSpinBox *this,QMouseEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QAbstractSpinBox *pQStack_20;
  QMouseEvent *pQStack_1c;

  if (*(int *)(param_1 + 0x2c) != 1) {
    return;
  }
  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x168) != 0) {
    return;
  }
  pQStack_20 = this;
  pQStack_1c = param_1;
  FUN_4187399e(&pQStack_20,param_1 + 0x14);
  FUN_418c1334(iVar3,&pQStack_20);
  param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
  if (*(int *)(iVar3 + 0x1b4) == 2) {
LAB_418c1aae:
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xd8))(this);
    if ((iVar1 << 0x1f < 0) && (*(int *)(iVar3 + 0x1a0) == 1)) {
      uVar2 = 1;
    }
    else {
      if ((-1 < iVar1 << 0x1e) || (*(int *)(iVar3 + 0x1a0) != 2)) goto LAB_418c1aae;
      uVar2 = 0;
    }
    FUN_418c193c(iVar3,uVar2,0);
  }
  return;
}
