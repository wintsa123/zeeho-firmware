// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000202fa，根据条件分支处理。
// 名称：FUN_0001d9a2
// 地址：0x1d9a2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001d9a2(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  FUN_000202fa(param_1[1],param_1[2]);
  free(param_1);
  return;
}
