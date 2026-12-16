// 功能：实现 processEvents：解析输入并执行相应处理流程；调用 QEventLoop::processEvents，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processEvents
// 地址：0x415990e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::processEvents(QFlags<QEventLoop::ProcessEventsFlag>) */

void QEventLoop::processEvents(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 0x28);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x415990ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))();
  return;
}
