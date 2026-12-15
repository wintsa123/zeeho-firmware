// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972、FUN_000636b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095d00
// 地址：0x95d00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095d00(char *param_1,char *param_2,undefined4 param_3)

{
  char *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if ((*param_1 == '\0') || (FUN_0009d972(param_1,&local_14,0,*param_1,param_1), *local_14 != '\0'))
  {
    FUN_000636b4(param_1,param_2);
    return;
  }
  return;
}
