// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001acfa、operator_delete，根据条件分支处理。
// 名称：FUN_0001c726
// 地址：0x1c726
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c726(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_0001acfa(param_2);
  operator_delete(param_2);
  return;
}
