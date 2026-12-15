// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QWidget::heightForWidth、layout、QLayout::totalHeightForWidth，根据条件分支处理，返回处理结果。
// 名称：heightForWidth
// 地址：0x41880ea8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::heightForWidth(int) const */

undefined4 QWidget::heightForWidth(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = layout((QWidget *)param_1);
  if (iVar2 != 0) {
    iVar2 = layout((QWidget *)param_1);
    iVar2 = (**(code **)(*(int *)(iVar2 + 8) + 0x24))(iVar2 + 8);
    if (iVar2 != 0) {
      iVar2 = layout((QWidget *)param_1);
      uVar1 = QLayout::totalHeightForWidth(iVar2);
      return uVar1;
    }
  }
  return 0xffffffff;
}
