// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013ed4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013f38
// 地址：0x13f38
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00013f38(int *param_1,int param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    *param_1 = param_2;
    return;
  }
  iVar1 = FUN_00013ed4();
  *param_1 = iVar1;
  return;
}
