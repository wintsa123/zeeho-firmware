// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：release
// 地址：0x41addbbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::release() */

void __thiscall QSessionManager::release(QSessionManager *this)

{
                    /* WARNING: Could not recover jumptable at 0x41addbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x40) + 0x18))();
  return;
}
