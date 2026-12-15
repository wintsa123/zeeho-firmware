// 功能：Qt 共享指针自定义删除器：对控制块保存的对象执行虚析构。
// 名称：deleter
// 地址：0x41e96fa4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<EventPrivateData,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<EventPrivateData,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41e96fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  return;
}
