// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、operator_delete，操作全局量 DAT_0005859c、DAT_000585a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000391d0
// 地址：0x391d0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000391d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = DAT_0005859c;
  if ((undefined4 **)DAT_0005859c != &DAT_0005859c) {
    do {
      free((void *)puVar1[2]);
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0005859c);
    puVar1 = DAT_0005859c;
    while ((undefined4 **)puVar1 != &DAT_0005859c) {
      puVar2 = (undefined4 *)*puVar1;
      operator_delete(puVar1);
      puVar1 = puVar2;
    }
  }
  DAT_000585a0 = &DAT_0005859c;
  DAT_0005859c = &DAT_0005859c;
  DAT_000585a4 = 0;
  return;
}
