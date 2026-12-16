// 功能：启动 3007。
// 名称：start_3007
// 地址：0x25860
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 * start_3007(undefined *param_1)

{
  uint __seed;
  undefined1 *puVar1;
  time_t atStack_c [2];

  if (param_1 == &DAT_000dddec) {
    return &LAB_000ddaac_1;
  }
  __seed = time(atStack_c);
  srand(__seed);
  puVar1 = (undefined1 *)rand();
  return puVar1;
}
