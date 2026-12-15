// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d7b72、FUN_000d7efa、FUN_000d7b38、FUN_000d78d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000cf2c0
// 地址：0xcf2c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cf2c0(int param_1,int param_2)

{
  FUN_000d7b72();
  if (*(int *)(param_1 + 0xd58) == 0) {
    if ((*(int *)(param_1 + 0x1cc) != 0) && (param_2 << 0x1e < 0)) {
      FUN_000d7efa(param_1);
    }
  }
  else if (param_2 << 0x1d < 0) {
    FUN_000d7b38(param_1);
    FUN_000d78d0(param_1);
  }
  return 0;
}
