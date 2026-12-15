// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001abc8、FUN_000235a0、FUN_00014040、free，操作全局量 DAT_000d18b0、DAT_000d2a24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dec4
// 地址：0x1dec4
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_0001dec4(void)

{
  undefined4 *puVar1;

  FUN_0001abc8();
  FUN_000235a0(0,5);
  if (DAT_000d18b0 != 0) {
    FUN_00014040();
    DAT_000d18b0 = 0;
  }
  if (DAT_000d2a24 != (void *)0x0) {
    free(DAT_000d2a24);
    DAT_000d2a24 = (void *)0x0;
  }
  if (DAT_000d18ec != (void *)0x0) {
    free(DAT_000d18ec);
    DAT_000d18ec = (void *)0x0;
  }
  if (DAT_000d19f8 != (void *)0x0) {
    free(DAT_000d19f8);
    DAT_000d19f8 = (void *)0x0;
  }
  if (DAT_000d19f0 != (void *)0x0) {
    free(DAT_000d19f0);
  }
  if (DAT_000d18b8 != (void *)0x0) {
    free(DAT_000d18b8);
  }
  DAT_000d19f0 = (void *)0x0;
  DAT_000d18b8 = (void *)0x0;
  if (DAT_000d2a04 != (void *)0x0) {
    free(DAT_000d2a04);
    DAT_000d2a04 = (void *)0x0;
    DAT_000d2a08 = 0;
  }
  puVar1 = &DAT_000417e0;
  do {
    if ((void *)puVar1[0x3a] != (void *)0x0) {
      free((void *)puVar1[0x3a]);
      puVar1[0x3a] = 0;
    }
    puVar1 = puVar1 + 8;
  } while (puVar1 != (undefined4 *)&DAT_000c17e0);
  return;
}
