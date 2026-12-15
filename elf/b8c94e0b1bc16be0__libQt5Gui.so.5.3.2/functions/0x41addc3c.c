// 功能：通过表中偏移 0x44 处的函数指针转发调用。
// 名称：requestPhase2
// 地址：0x41addc3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::requestPhase2() */

void __thiscall QSessionManager::requestPhase2(QSessionManager *this)

{
                    /* WARNING: Could not recover jumptable at 0x41addc44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x40) + 0x44))();
  return;
}
