// 功能：实现 backingStore：设置、写入或发送数据；调用 QWidget::backingStore、QWidgetPrivate::maybeBackingStore，根据条件分支处理，返回处理结果。
// 名称：backingStore
// 地址：0x41881b86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::backingStore() const */

int __thiscall QWidget::backingStore(QWidget *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(QWidgetPrivate **)(this + 4) + 0x40);
  if ((((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 4), iVar2 == 0)) ||
      (iVar2 = *(int *)(iVar2 + 0xc), iVar2 == 0)) &&
     (iVar1 = QWidgetPrivate::maybeBackingStore(*(QWidgetPrivate **)(this + 4)), iVar2 = 0,
     iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 0x20);
  }
  return iVar2;
}
