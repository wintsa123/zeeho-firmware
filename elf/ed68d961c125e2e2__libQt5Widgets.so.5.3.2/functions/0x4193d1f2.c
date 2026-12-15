// 功能：通过表中偏移 0x9c 处的函数指针转发调用。
// 名称：_q_sortIndicatorChanged
// 地址：0x4193d1f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::_q_sortIndicatorChanged(int, Qt::SortOrder) */

void QTreeViewPrivate::_q_sortIndicatorChanged(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x4193d1fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18c) + 0x9c))();
  return;
}
