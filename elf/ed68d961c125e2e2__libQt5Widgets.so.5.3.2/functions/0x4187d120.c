// 功能：实现 doResize：处理相关业务逻辑；调用 QLayoutPrivate::doResize、FUN_4187cb82、QLayout::parentWidget、FUN_418739be、QWidget::contentsRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：doResize
// 地址：0x4187d120
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPrivate::doResize(QSize const&) */

void __thiscall QLayoutPrivate::doResize(QLayoutPrivate *this,QSize *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QLayout *this_00;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  this_00 = *(QLayout **)(this + 4);
  iVar1 = FUN_4187cb82(*(undefined4 *)(this + 0x6c),*(undefined4 *)param_1);
  iVar2 = QLayout::parentWidget(this_00);
  iVar3 = FUN_418739be(iVar2,0x30);
  if (iVar3 == 0) {
    QWidget::contentsRect();
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x14);
    local_38 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_34 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    local_40 = 0;
    local_3c = 0;
  }
  local_3c = local_3c + iVar1;
  (**(code **)(*(int *)this_00 + 0x48))(this_00,&local_40);
  if (*(QWidget **)(this + 0x6c) != (QWidget *)0x0) {
    local_24 = iVar1 + -1;
    local_28 = *(int *)param_1 + -1;
    local_30 = 0;
    uStack_2c = 0;
    QWidget::setGeometry(*(QWidget **)(this + 0x6c),(QRect *)&local_30);
  }
  return;
}
