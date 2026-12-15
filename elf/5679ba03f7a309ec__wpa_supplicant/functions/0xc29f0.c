// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0，操作全局量 DAT_000c0f8d、DAT_000c0f69，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c29f0
// 地址：0xc29f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c29f0(int param_1)

{
  if (*(int *)(param_1 + 0x1c0) != 5) {
    FUN_000257a0(&DAT_000c0f8d,param_1,0);
    if (*(int *)(param_1 + 0x1c0) == 4) {
      return;
    }
  }
  FUN_000257a0(&DAT_000c0f69,param_1,0);
  return;
}
