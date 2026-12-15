// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QStyledItemDelegate::sizeHint、FUN_418cd8be、FUN_418a7b48、QApplication::style、QWidget::style，操作全局量 LAB_41952c08，根据条件分支处理，读写参数对象字段。
// 名称：sizeHint
// 地址：0x41952bd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::sizeHint(QStyleOptionViewItem const&, QModelIndex const&) const */

QStyleOptionViewItem *
QStyledItemDelegate::sizeHint(QStyleOptionViewItem *param_1,QModelIndex *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_r2;
  QWidget *this;
  undefined4 local_c0;
  undefined4 uStack_bc;
  QVariant aQStack_b8 [8];
  uint local_b0;
  undefined4 local_a4;
  undefined4 uStack_a0;

  FUN_418cd8be(aQStack_b8);
  if ((local_b0 & 0x3fffffff) == 0) {
    FUN_418a7b48(&local_a4);
    (**(code **)(*(int *)param_2 + 0x5c))(param_2,&local_a4);
    this = *(QWidget **)(in_r2 + 0x5c);
    if (this == (QWidget *)0x0) {
      piVar4 = (int *)QApplication::style();
    }
    else {
      piVar4 = (int *)QWidget::style(this);
    }
    local_c0 = 0xffffffff;
    uStack_bc = 0xffffffff;
    (**(code **)(*piVar4 + 0x74))(param_1,piVar4,0x16,&local_a4,&local_c0,this);
    FUN_418a7cdc(&local_a4);
  }
  else {
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x15) {
      puVar2 = (undefined4 *)::QVariant::constData();
      uVar3 = *puVar2;
      uVar5 = puVar2[1];
    }
    else {
      local_a4 = 0xffffffff;
      uStack_a0 = 0xffffffff;
      iVar1 = ::QVariant::convert((int)aQStack_b8,(void *)0x15);
      if (iVar1 == 0) {
        *(undefined4 *)param_1 = 0xffffffff;
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        goto LAB_41952c08;
      }
      uVar3 = local_a4;
      uVar5 = uStack_a0;
    }
    *(undefined4 *)param_1 = uVar3;
    *(undefined4 *)(param_1 + 4) = uVar5;
  }
LAB_41952c08:
  ::QVariant::~QVariant(aQStack_b8);
  return param_1;
}
