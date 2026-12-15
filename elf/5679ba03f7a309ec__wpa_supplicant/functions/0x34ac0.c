// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b1d68、FUN_00020f40、FUN_00020f5e、free，根据条件分支处理。
// 名称：FUN_00034ac0
// 地址：0x34ac0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00034ac0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000b1d68(*param_1);
  FUN_00020f40(param_1[2]);
  FUN_00020f5e(param_1[3]);
  free(param_1);
  return;
}
