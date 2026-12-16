// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：allowsErrorInteraction
// 地址：0x41addbb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::allowsErrorInteraction() */

void __thiscall QSessionManager::allowsErrorInteraction(QSessionManager *this)

{
                    /* WARNING: Could not recover jumptable at 0x41addbbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x40) + 0x14))();
  return;
}
