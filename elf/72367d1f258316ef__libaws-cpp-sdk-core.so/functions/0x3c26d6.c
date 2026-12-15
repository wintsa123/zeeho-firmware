// 功能：销毁并 Free 一个 NoopHistogram 对象。
// 名称：Delete<smithy::components::tracing::NoopHistogram>
// 地址：0x3c26d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<smithy::components::tracing::NoopHistogram>::value,
   void>::type
   Aws::Delete<smithy::components::tracing::NoopHistogram>(smithy::components::tracing::NoopHistogram*)
    */

void Aws::Delete<smithy::components::tracing::NoopHistogram>(NoopHistogram *param_1)

{
  NoopHistogram *pNVar1;

  if (param_1 != (NoopHistogram *)0x0) {
    if (param_1 == (NoopHistogram *)0x0) {
      pNVar1 = (NoopHistogram *)0x0;
    }
    else {
      pNVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pNVar1);
  }
  return;
}
