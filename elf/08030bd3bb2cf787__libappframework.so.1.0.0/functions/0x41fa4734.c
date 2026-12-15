// 功能：QSharedPointer<ImplicitRuleTrigger> 自定义删除器：以 4 字节大小释放 ImplicitRuleTriggerImpl 对象。
// 名称：deleter
// 地址：0x41fa4734
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ImplicitRuleTrigger,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::ImplicitRuleTrigger,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  if (*(void **)(param_1 + 0xc) == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0xc),4);
  return;
}
