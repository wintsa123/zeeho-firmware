// 功能：QGroupBox：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418de054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::mousePressEvent(QMouseEvent*) */

void __thiscall QGroupBox::mousePressEvent(QGroupBox *this,QMouseEvent *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  QRect aQStack_94 [16];
  QStyleOptionGroupBox aQStack_84 [96];

  if (*(int *)(param_1 + 0x2c) == 1) {
    iVar3 = *(int *)(this + 4);
    QStyleOptionGroupBox::QStyleOptionGroupBox(aQStack_84);
    initStyleOption(this,aQStack_84);
    piVar1 = (int *)QWidget::style((QWidget *)this);
    pcVar4 = *(code **)(*piVar1 + 0x68);
    FUN_4187399e(aQStack_94,param_1 + 0x14);
    uVar2 = (*pcVar4)(piVar1,7,aQStack_84,aQStack_94,this);
    *(uint *)(iVar3 + 0x110) = uVar2;
    if ((*(char *)(iVar3 + 0x109) != '\0') && ((uVar2 & 3) != 0)) {
      *(undefined1 *)(iVar3 + 0x10c) = 1;
      piVar1 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar1 + 0x6c))(aQStack_94,piVar1,7,aQStack_84,1,this);
      QWidget::update((QWidget *)this,aQStack_94);
    }
    FUN_418de8aa(aQStack_84);
  }
  else {
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  return;
}
