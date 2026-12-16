// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a2e6、operator_delete，根据条件分支处理。
// 名称：FUN_4150a2fa
// 地址：0x4150a2fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150a2fa(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_4150a2e6();
  operator_delete(param_1);
  return;
}
