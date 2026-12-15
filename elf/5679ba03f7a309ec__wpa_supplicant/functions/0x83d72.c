// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000855ec、FUN_0008310c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083d72
// 地址：0x83d72
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083d72(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if ((param_1 == 0) || (FUN_000855ec(*(undefined4 *)(param_1 + 0x94)), param_2 != 0)) {
    return;
  }
  FUN_0008310c(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
