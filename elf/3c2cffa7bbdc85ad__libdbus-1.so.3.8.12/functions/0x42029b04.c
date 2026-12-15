// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42030574，操作全局量 DAT_42049464、DAT_42049498，包含循环遍历。
// 名称：FUN_42029b04
// 地址：0x42029b04
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b04(void)

{
  undefined4 *puVar1;

  puVar1 = &DAT_42049464;
  do {
    puVar1 = puVar1 + 1;
    FUN_42030574(*puVar1);
    *puVar1 = 0;
  } while (puVar1 != &DAT_42049498);
  return;
}
