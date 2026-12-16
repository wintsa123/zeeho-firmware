// 功能：QLibrary：加载 Hints。
// 名称：loadHints
// 地址：0x4159628c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::loadHints() const */

undefined4 __thiscall QLibrary::loadHints(QLibrary *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 8) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 8) + 0x28);
  }
  return uVar1;
}
