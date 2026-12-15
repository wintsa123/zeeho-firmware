// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00033e48、FUN_00033dac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033e72
// 地址：0x33e72
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00033e72(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1;
  if (param_2 != 0) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
    }
    iVar1 = FUN_00033cfc(*(int *)(param_2 + 4) + iVar1);
    if (iVar1 != 0) {
      if (param_1 != 0) {
        FUN_00033e48(iVar1,param_1);
      }
      FUN_00033e48(iVar1,param_2);
    }
    FUN_00033dac(param_1);
    FUN_00033dac(param_2);
  }
  return iVar1;
}
