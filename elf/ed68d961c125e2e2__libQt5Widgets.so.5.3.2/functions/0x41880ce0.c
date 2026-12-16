// 功能：实现 windowIcon：处理相关业务逻辑；调用 QWidget::windowIcon、QApplication::windowIcon、QIcon::QIcon，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：windowIcon
// 地址：0x41880ce0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowIcon() const */

void QWidget::windowIcon(void)

{
  QIcon *in_r0;
  int in_r1;
  QIcon *pQVar1;
  int iVar2;
  undefined4 *puVar3;

  while( true ) {
    iVar2 = *(int *)(*(int *)(in_r1 + 4) + 0x40);
    if (((iVar2 != 0) && (puVar3 = *(undefined4 **)(iVar2 + 4), puVar3 != (undefined4 *)0x0)) &&
       (pQVar1 = (QIcon *)*puVar3, pQVar1 != (QIcon *)0x0)) break;
    in_r1 = *(int *)(*(int *)(in_r1 + 4) + 8);
    if (in_r1 == 0) {
      QApplication::windowIcon((QApplication *)in_r0);
      return;
    }
  }
  QIcon::QIcon(in_r0,pQVar1);
  return;
}
