// 功能：QSharedPointer<activityRuningInfo> 自定义删除器：对象非空时经虚表槽 +4 调用删除函数。
// 名称：deleter
// 地址：0x41f9d9ca
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::activityRuningInfo,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::activityRuningInfo,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41f9d9d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 4))();
  return;
}
