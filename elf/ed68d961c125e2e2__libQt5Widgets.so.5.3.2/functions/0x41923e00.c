// 功能：实现 selectionChanged：处理相关业务逻辑；调用 QAbstractItemView::selectionChanged、QWidget::isVisible、FUN_418739be、QWidget::update、QRegion::~QRegion，根据条件分支处理，返回处理结果。
// 名称：selectionChanged
// 地址：0x41923e00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::selectionChanged(QItemSelection const&, QItemSelection const&) */

void __thiscall
QAbstractItemView::selectionChanged
          (QAbstractItemView *this,QItemSelection *param_1,QItemSelection *param_2)

{
  int iVar1;
  int iVar2;
  QWidget *this_00;
  QRegion aQStack_24 [4];
  QRegion aQStack_20 [4];
  QRegion aQStack_1c [8];

  iVar2 = *(int *)(this + 4);
  iVar1 = QWidget::isVisible((QWidget *)this);
  if ((iVar1 != 0) && (iVar1 = FUN_418739be(this,10), iVar1 == 0)) {
    this_00 = *(QWidget **)(iVar2 + 0x150);
    (**(code **)(*(int *)this + 0x158))(aQStack_24,this,param_2);
    (**(code **)(*(int *)this + 0x158))(aQStack_20,this,param_1);
    QRegion::operator|(aQStack_1c,aQStack_24);
    QWidget::update(this_00,aQStack_1c);
    QRegion::~QRegion(aQStack_1c);
    QRegion::~QRegion(aQStack_20);
    QRegion::~QRegion(aQStack_24);
  }
  return;
}
