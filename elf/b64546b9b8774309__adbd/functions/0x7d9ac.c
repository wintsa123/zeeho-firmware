// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、FUN_00097b42、FUN_00098226、FUN_000738dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007d9ac
// 地址：0x7d9ac
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d9ac(int param_1,undefined4 param_2,undefined4 param_3,time_t *param_4)

{
  undefined4 uVar1;
  time_t local_c;

  if (param_4 == (time_t *)0x0) {
    time(&local_c);
  }
  else {
    local_c = *param_4;
  }
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0xc) & 0x40) == 0)) {
    if (*(int *)(param_1 + 4) == 0x17) {
      uVar1 = FUN_00097b42(param_1,local_c,param_2,param_3);
      return uVar1;
    }
    if (*(int *)(param_1 + 4) == 0x18) {
      uVar1 = FUN_00098226(param_1,local_c,param_2,param_3);
      return uVar1;
    }
  }
  uVar1 = FUN_000738dc(param_1,local_c,param_2,param_3);
  return uVar1;
}
