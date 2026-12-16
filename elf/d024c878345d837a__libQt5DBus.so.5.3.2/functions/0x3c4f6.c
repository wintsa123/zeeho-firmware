// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f08、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c4f6
// 地址：0x3c4f6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c4f6(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00022f08((int)param_1 + 8);
  FUN_00022f08((int)param_1 + 4);
  operator_delete(param_1);
  return;
}
