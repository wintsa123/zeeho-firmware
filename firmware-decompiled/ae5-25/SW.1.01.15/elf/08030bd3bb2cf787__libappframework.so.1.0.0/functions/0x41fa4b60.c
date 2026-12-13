// 功能：功能未能确认；可见对 UIManagerIpml 的调用。
// 名称：deleter
// 地址：0x41fa4b60
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::UIManagerIpml,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::UIManagerIpml,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  UIManagerIpml *this;

  this = *(UIManagerIpml **)(param_1 + 0xc);
  if (this == (UIManagerIpml *)0x0) {
    return;
  }
  spappframework::UIManagerIpml::~UIManagerIpml(this);
  operator_delete(this,0x5c);
  return;
}
