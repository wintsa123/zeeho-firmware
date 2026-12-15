// 功能：QLibrary：判断是否为 Loaded。
// 名称：isLoaded
// 地址：0x41596258
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::isLoaded() const */

undefined4 __thiscall QLibrary::isLoaded(QLibrary *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int **)(this + 8) != (int *)0x0) && (uVar1 = 0, **(int **)(this + 8) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
