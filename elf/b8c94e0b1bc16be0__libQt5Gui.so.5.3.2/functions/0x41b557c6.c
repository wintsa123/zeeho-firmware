// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：endPaint
// 地址：0x41b557c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::endPaint() */

void __thiscall QBackingStore::endPaint(QBackingStore *this)

{
                    /* WARNING: Could not recover jumptable at 0x41b557ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 4) + 0x1c))();
  return;
}
