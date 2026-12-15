// 功能：通过表中偏移 0x40 处的函数指针转发调用。
// 名称：isPhase2
// 地址：0x41addc32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::isPhase2() const */

void __thiscall QSessionManager::isPhase2(QSessionManager *this)

{
                    /* WARNING: Could not recover jumptable at 0x41addc3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x40) + 0x40))();
  return;
}
