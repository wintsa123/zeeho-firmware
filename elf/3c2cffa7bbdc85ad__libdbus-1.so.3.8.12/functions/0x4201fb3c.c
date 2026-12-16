// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f64c，读写参数对象字段。
// 名称：FUN_4201fb3c
// 地址：0x4201fb3c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201fb3c(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int local_14;

  *param_2 = *(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  *param_3 = iVar1;
  local_14 = iVar1;
  FUN_4201f64c(**(undefined4 **)(param_1 + 4),&local_14);
  *param_4 = local_14 - iVar1;
  return;
}
