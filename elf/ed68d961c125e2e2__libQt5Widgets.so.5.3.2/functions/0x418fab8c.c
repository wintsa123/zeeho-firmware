// 功能：QTabWidget：检查是否具有 HeightForWidth。
// 名称：hasHeightForWidth
// 地址：0x418fab8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::hasHeightForWidth() const */

undefined4 __thiscall QTabWidget::hasHeightForWidth(QTabWidget *this)

{
  int *piVar1;
  undefined4 uVar2;

  if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xd7) << 0x1a) < 0) {
    uVar2 = 1;
  }
  else {
    piVar1 = *(int **)(*(int *)(this + 4) + 0x104);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x418faba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piVar1 + 0x44))();
      return uVar2;
    }
  }
  return uVar2;
}
