// 功能：QBasicMutex：判断是否为 Recursive。
// 名称：isRecursive
// 地址：0x414de942
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicMutex::isRecursive() */

bool __thiscall QBasicMutex::isRecursive(QBasicMutex *this)

{
  uint uVar1;

  uVar1 = FUN_414de908(*(undefined4 *)this);
  return 3 < uVar1;
}
