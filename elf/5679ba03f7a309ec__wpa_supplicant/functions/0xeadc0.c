// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000256e0、close、free，根据条件分支处理。
// 名称：FUN_000eadc0
// 地址：0xeadc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000eadc0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (-1 < (int)param_1[1]) {
    FUN_000256e0();
    close(param_1[1]);
  }
  free((void *)*param_1);
  free(param_1);
  return;
}
