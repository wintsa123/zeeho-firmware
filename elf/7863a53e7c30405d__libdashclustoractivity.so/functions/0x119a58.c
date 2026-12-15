// 功能：构造 OperatorWidget 对象。
// 名称：OperatorWidget
// 地址：0x119a58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* OperatorWidget::OperatorWidget(QWidget*) */

OperatorWidget * __thiscall OperatorWidget::OperatorWidget(OperatorWidget *this,QWidget *param_1)

{
  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined **)(this + 8) = &DAT_0212b1c4;
  *(undefined ***)this = &PTR_metaObject_0212b080;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x3c] = (OperatorWidget)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 **)(this + 0x30) = &QListData::shared_null;
  *(undefined4 **)(this + 0x34) = &QListData::shared_null;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x48) = 0x40;
  *(undefined4 *)(this + 0x4c) = 1;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (OperatorWidget)0x0;
  *(undefined4 *)(this + 0x1c) = 1;
  return this;
}
