// 功能：实现 hal_btcoex_InitHwConfig：初始化、分配或创建对象并建立所需关联；调用 EXhalbtcoutsrc_init_hw_config、EXhalbtcoutsrc_init_coex_dm，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_InitHwConfig
// 地址：0xabc8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_InitHwConfig(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x83b0) == '\0') {
    return;
  }
  EXhalbtcoutsrc_init_hw_config(GLBtCoexist);
  EXhalbtcoutsrc_init_coex_dm(GLBtCoexist);
  return;
}
