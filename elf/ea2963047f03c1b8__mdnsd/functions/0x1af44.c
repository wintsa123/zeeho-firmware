// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019928、FUN_00011c1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001af44
// 地址：0x1af44
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001af44(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x4e) = 0;
  *(undefined2 *)(param_2 + 0x52) = 0;
  *(undefined1 *)(param_2 + 0x88) = 0;
  FUN_00019928();
  if ((*(int *)(param_1 + 0x2ae0) != 0) &&
     (*(int *)(param_1 + 0x2ae0) != *(int *)(param_1 + 0x7ff8))) {
    FUN_00011c1c(param_1);
  }
  *(undefined4 *)(param_1 + 0x2ae0) = *(undefined4 *)(param_1 + 0x7ff8);
  return;
}
