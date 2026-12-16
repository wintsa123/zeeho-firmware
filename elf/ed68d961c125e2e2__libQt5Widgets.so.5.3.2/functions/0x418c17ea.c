// 功能：QAbstractSpinBox：显示 Event。
// 名称：showEvent
// 地址：0x418c17ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::showEvent(QShowEvent*) */

void QAbstractSpinBox::showEvent(QShowEvent *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 4);
  FUN_418c17a2(piVar1);
  if ((int)((uint)*(byte *)((int)piVar1 + 0x195) << 0x1f) < 0) {
    *(byte *)((int)piVar1 + 0x195) = *(byte *)((int)piVar1 + 0x195) & 0xfe;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418c1810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))(piVar1);
  return;
}
