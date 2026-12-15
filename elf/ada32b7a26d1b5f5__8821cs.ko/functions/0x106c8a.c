// 功能：实现 ex_halbtc8821c1ant_init_coex_dm：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x309、0x36b、0x36a。
// 名称：ex_halbtc8821c1ant_init_coex_dm
// 地址：0x106c8a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_halbtc8821c1ant_init_coex_dm(int param_1)

{
  *(undefined1 *)(param_1 + 0x309) = 0;
  *(undefined1 *)(param_1 + 0x36b) = 1;
  *(undefined1 *)(param_1 + 0x36a) = 0;
  return;
}
