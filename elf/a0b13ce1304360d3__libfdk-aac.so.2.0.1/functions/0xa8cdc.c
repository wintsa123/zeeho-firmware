// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000a8cdc
// 地址：0xa8cdc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000a8cdc(int *param_1,uint param_2,uint param_3)

{
  int iVar1;

  if ((((param_1[2] == 0) && (iVar1 = *param_1, iVar1 != 0)) && (param_3 < (uint)param_1[1])) &&
     (param_2 < *(byte *)(iVar1 + param_3 * 8 + 4))) {
    param_2 = (uint)*(byte *)(*(int *)(iVar1 + param_3 * 8) + param_2);
  }
  return param_2;
}
