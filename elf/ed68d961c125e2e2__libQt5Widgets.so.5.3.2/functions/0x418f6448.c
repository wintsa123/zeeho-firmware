// 功能：通过表中偏移 0x54 处的函数指针转发调用。
// 名称：indexOf
// 地址：0x418f6448
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::indexOf(QWidget*) const */

void QStackedWidget::indexOf(QWidget *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x418f6452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x124) + 0x54))();
  return;
}
