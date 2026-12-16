// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000202ce、free，根据条件分支处理。
// 名称：FUN_000202fa
// 地址：0x202fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000202fa(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000202ce();
  free(param_1);
  return;
}
