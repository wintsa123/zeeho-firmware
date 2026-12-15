// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9476，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a941c
// 地址：0xa941c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000a941c(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_c;

  local_c = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_000a9476(param_2,param_1 + 2,*param_1);
    local_c = iVar1 + 1;
    *(undefined1 *)(iVar1 + param_2) = 10;
    *(undefined1 *)(local_c + param_2) = 0;
    *param_1 = 0;
  }
  *param_3 = local_c;
  return;
}
