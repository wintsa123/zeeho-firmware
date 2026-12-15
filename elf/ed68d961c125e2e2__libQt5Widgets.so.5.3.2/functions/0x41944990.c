// 功能：实现 doCheck：检查条件或比较数据并返回判断结果；调用 QItemDelegate::doCheck、QStyleOptionButton::QStyleOptionButton、QApplication::style、QWidget::style、QIcon::~QIcon，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：doCheck
// 地址：0x41944990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::doCheck(QStyleOptionViewItem const&, QRect const&, QVariant const&) const */

QStyleOptionViewItem *
QItemDelegate::doCheck(QStyleOptionViewItem *param_1,QRect *param_2,QVariant *param_3)

{
  int *piVar1;
  undefined4 *in_r3;
  QWidget *this;
  int in_stack_00000000;
  QStyleOptionButton aQStack_5c [16];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_28 [4];
  QIcon aQStack_24 [16];

  if ((*(uint *)(in_stack_00000000 + 8) & 0x3fffffff) == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    QStyleOptionButton::QStyleOptionButton(aQStack_5c);
    QStyleOption::operator=((QStyleOption *)aQStack_5c,(QStyleOption *)param_3);
    local_4c = *in_r3;
    uStack_48 = in_r3[1];
    uStack_44 = in_r3[2];
    uStack_40 = in_r3[3];
    this = *(QWidget **)(param_3 + 0x5c);
    if (this == (QWidget *)0x0) {
      piVar1 = (int *)QApplication::style();
    }
    else {
      piVar1 = (int *)QWidget::style(this);
    }
    (**(code **)(*piVar1 + 0x60))(param_1,piVar1,0x17,aQStack_5c,this);
    QIcon::~QIcon(aQStack_24);
    FUN_4186e0ca(auStack_28);
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_5c);
  }
  return param_1;
}
