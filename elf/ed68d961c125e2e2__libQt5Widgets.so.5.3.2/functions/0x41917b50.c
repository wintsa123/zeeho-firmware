// 功能：QDialogPrivate：删除 PlatformHelper。
// 名称：deletePlatformHelper
// 地址：0x41917b50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::deletePlatformHelper() */

void __thiscall QDialogPrivate::deletePlatformHelper(QDialogPrivate *this)

{
  if (*(int **)(this + 0x14c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14c) + 0x10))();
  }
  *(undefined4 *)(this + 0x14c) = 0;
  this[0x150] = (QDialogPrivate)0x0;
  this[0x148] = (QDialogPrivate)0x0;
  return;
}
