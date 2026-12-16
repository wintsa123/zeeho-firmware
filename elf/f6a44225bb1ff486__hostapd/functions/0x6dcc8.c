// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033dac、FUN_00033e2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006dcc8
// 地址：0x6dcc8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006dcc8(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_00033dac(*param_1);
    iVar1 = FUN_00033e2c(param_2);
    *param_1 = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
