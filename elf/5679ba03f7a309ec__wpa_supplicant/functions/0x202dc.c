// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000202ce、free，根据条件分支处理。
// 名称：FUN_000202dc
// 地址：0x202dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000202dc(char *param_1)

{
  size_t sVar1;

  if (param_1 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_1);
  FUN_000202ce(param_1,sVar1);
  free(param_1);
  return;
}
