// 功能：析构并释放 DefaultMonitoring 对象
// 名称：Delete<Aws::Monitoring::DefaultMonitoring>
// 地址：0x3379ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Monitoring::DefaultMonitoring>::value, void>::type
   Aws::Delete<Aws::Monitoring::DefaultMonitoring>(Aws::Monitoring::DefaultMonitoring*) */

void Aws::Delete<Aws::Monitoring::DefaultMonitoring>(DefaultMonitoring *param_1)

{
  DefaultMonitoring *pDVar1;

  if (param_1 != (DefaultMonitoring *)0x0) {
    if (param_1 == (DefaultMonitoring *)0x0) {
      pDVar1 = (DefaultMonitoring *)0x0;
    }
    else {
      pDVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pDVar1);
  }
  return;
}
