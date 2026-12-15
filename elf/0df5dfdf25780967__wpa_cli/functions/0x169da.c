// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000169ae、free，根据条件分支处理。
// 名称：FUN_000169da
// 地址：0x169da
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_000169da(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000169ae();
  free(param_1);
  return;
}
