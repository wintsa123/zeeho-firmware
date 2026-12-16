// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(Api_BtPhone::*)(),void(BaseWidget::*)()>
// 地址：0xa22dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(Api_BtPhone::*)(),void(BaseWidget::*)()>(void)

{
  connect<void(Api_BtPhone::*)(),void(BaseWidget::*)()>();
  return;
}
