// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046354，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046458
// 地址：0x46458
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00046458(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;

  if (param_1[3] - 1 < 2) {
    do {
      iVar1 = FUN_00046354(param_1 + (uint)(param_2 != 0) * 9 + 4,*param_4,param_4[1],*param_1,0);
      if (iVar1 != 0) {
        param_1[1] = iVar1;
        return;
      }
      param_3 = param_3 + -1;
      param_4 = param_4 + 2;
    } while (param_3 != 0);
  }
  return;
}
