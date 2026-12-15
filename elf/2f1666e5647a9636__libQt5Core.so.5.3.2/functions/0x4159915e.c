// 功能：实现 wakeUp：处理相关业务逻辑；调用 QEventLoop::wakeUp，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x54 处的函数指针间接调用。
// 名称：wakeUp
// 地址：0x4159915e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::wakeUp() */

void __thiscall QEventLoop::wakeUp(QEventLoop *this)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(*(int *)(this + 4) + 0x20) + 0x28);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4159916a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x54))();
  return;
}
