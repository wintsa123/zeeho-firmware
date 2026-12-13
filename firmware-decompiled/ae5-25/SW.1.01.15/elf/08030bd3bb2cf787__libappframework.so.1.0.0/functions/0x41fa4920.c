// 功能：功能未能确认；可见函数指针操作。
// 名称：deleter
// 地址：0x41fa4920
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QWidget,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<QWidget,QtSharedPointer::NormalDeleter>::
     deleter(ExternalRefCountData *param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41fa4928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}
