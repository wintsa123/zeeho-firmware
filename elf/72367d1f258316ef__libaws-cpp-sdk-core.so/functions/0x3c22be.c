// 功能：销毁并 Free 一个 smithy::components::tracing::NoopGaugeHandle 对象。
// 名称：Delete<smithy::components::tracing::NoopGaugeHandle>
// 地址：0x3c22be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::NoopGaugeHandle>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::NoopGaugeHandle>(smithy::components::tracing::NoopGaugeHandle*)
    */

void Aws::Delete<smithy::components::tracing::NoopGaugeHandle>(NoopGaugeHandle *param_1)

{
  NoopGaugeHandle *pNVar1;

  if (param_1 != (NoopGaugeHandle *)0x0) {
    if (param_1 == (NoopGaugeHandle *)0x0) {
      pNVar1 = (NoopGaugeHandle *)0x0;
    }
    else {
      pNVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pNVar1);
  }
  return;
}
