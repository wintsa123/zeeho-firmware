// 功能：功能未能确认；可见对 ImplicitRuleManagerImpl 的调用。
// 名称：deleter
// 地址：0x41fa3498
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ImplicitRuleManagerImpl,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::ImplicitRuleManagerImpl,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  ImplicitRuleManagerImpl *this;

  this = *(ImplicitRuleManagerImpl **)(param_1 + 0xc);
  if (this == (ImplicitRuleManagerImpl *)0x0) {
    return;
  }
  spappframework::ImplicitRuleManagerImpl::~ImplicitRuleManagerImpl(this);
  operator_delete(this,0x7c);
  return;
}
