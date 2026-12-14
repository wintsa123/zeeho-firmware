// 功能：QSharedPointer<WorkItem> 自定义删除器：被管对象非空时经其虚表调用删除槽释放 WorkItem。
// 名称：deleter
// 地址：0x41f97ca8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::WorkItem,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::WorkItem,QtSharedPointer::NormalDeleter>::
     deleter(ExternalRefCountData *param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41f97cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  return;
}
