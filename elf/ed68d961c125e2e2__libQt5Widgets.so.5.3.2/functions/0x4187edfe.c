// 功能：QWidgetItem：检查是否具有 HeightForWidth。
// 名称：hasHeightForWidth
// 地址：0x4187edfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::hasHeightForWidth() const */

undefined4 __thiscall QWidgetItem::hasHeightForWidth(QWidgetItem *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)this + 0x20))();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x4187ee14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(this + 8) + 0x44))();
    return uVar2;
  }
  return 0;
}
