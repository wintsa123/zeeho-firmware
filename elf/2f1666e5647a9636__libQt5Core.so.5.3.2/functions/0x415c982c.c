// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：callEventTest
// 地址：0x415c982c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransitionPrivate::callEventTest(QEvent*) */

void QAbstractTransitionPrivate::callEventTest(QEvent *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x415c9832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x30))();
  return;
}
