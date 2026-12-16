// 功能：实现 subWidgetRect：处理相关业务逻辑；调用 QGraphicsProxyWidget::subWidgetRect、FUN_4186e0fe、QWidget::isAncestorOf、QWidget::mapTo、FUN_41873984，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：subWidgetRect
// 地址：0x4196474e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::subWidgetRect(QWidget const*) const */

undefined4 __thiscall
QGraphicsProxyWidget::subWidgetRect(QGraphicsProxyWidget *this,QWidget *param_1)

{
  QWidget *this_00;
  int iVar1;
  int iVar2;
  QWidget aQStack_40 [8];
  int local_38;
  int iStack_34;
  undefined4 local_30 [2];
  undefined1 local_28 [28];

  if (param_1 != (QWidget *)0x0) {
    iVar2 = *(int *)(this + 0xc);
    this_00 = (QWidget *)FUN_4186e0fe(iVar2 + 0xfc);
    if ((this_00 != (QWidget *)0x0) &&
       ((param_1 == this_00 || (iVar1 = QWidget::isAncestorOf(this_00,param_1), iVar1 != 0)))) {
      FUN_4186e0fe(iVar2 + 0xfc);
      QWidget::mapTo(aQStack_40,(QPoint *)param_1);
      FUN_41873984(local_30,aQStack_40);
      iVar2 = *(int *)(param_1 + 0x14);
      local_38 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1;
      iStack_34 = (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1;
      FUN_4196620c(local_28,&local_38);
      return local_30[0];
    }
  }
  return 0;
}
