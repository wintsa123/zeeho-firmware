// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d72da，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d732c
// 地址：0x418d732c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d732c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x38;
  do {
    iVar1 = FUN_418d72da(iVar2,param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = iVar2 + 0x34;
  } while (iVar2 != param_1 + 0x108);
  iVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*param_2 == param_3) {
      iVar2 = *(int *)(param_1 + 0x20);
    }
    *param_2 = *param_2 + 1;
  }
  return iVar2;
}
