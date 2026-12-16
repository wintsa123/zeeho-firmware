// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e4e8、FUN_000575b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b4f04
// 地址：0xb4f04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b4f04(int *param_1)

{
  param_1[0x2d9] = 0;
  *(undefined2 *)(param_1 + 0x2da) = 0;
  param_1[0x2f3] = 0;
  FUN_0004e4e8();
  *(byte *)(param_1[4] + 0xc54) = *(byte *)(param_1[4] + 0xc54) & 0xf7;
  if (*(int *)(*param_1 + 0x60) == 0) {
    return;
  }
  FUN_000575b0();
  return;
}
