// 功能：QDateTimeEdit：处理重绘事件。
// 名称：paintEvent
// 地址：0x418d24b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::paintEvent(QPaintEvent*) */

void QDateTimeEdit::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QPainter aQStack_c0 [4];
  QStyleOptionSpinBox aQStack_bc [8];
  uint local_b4;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_7c;
  QStyleOptionComboBox aQStack_78 [8];
  uint local_70;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_2c;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_418cf91e(iVar3);
  if (iVar1 == 0) {
    QAbstractSpinBox::paintEvent(param_1);
  }
  else {
    QStyleOptionSpinBox::QStyleOptionSpinBox(aQStack_bc);
    initStyleOption((QDateTimeEdit *)param_1,aQStack_bc);
    QStyleOptionComboBox::QStyleOptionComboBox(aQStack_78);
    QStyleOption::init((QStyleOption *)aQStack_78,(QWidget *)param_1);
    local_40 = 1;
    local_2c = local_7c;
    local_48 = local_8c;
    local_44 = local_88;
    local_70 = local_b4;
    if ((int)((uint)*(byte *)(iVar3 + 0x194) << 0x1e) < 0) {
      local_70 = local_b4 & 0xfffffffe;
    }
    QPainter::QPainter(aQStack_c0,(QPaintDevice *)(param_1 + 8));
    piVar2 = (int *)QWidget::style((QWidget *)param_1);
    (**(code **)(*piVar2 + 100))(piVar2,1,aQStack_78,aQStack_c0,param_1);
    QPainter::~QPainter(aQStack_c0);
    FUN_418b51e2(aQStack_78);
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_bc);
  }
  return;
}
