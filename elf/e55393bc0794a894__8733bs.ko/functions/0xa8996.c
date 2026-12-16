// 功能：实现 EXhalbtcoutsrc_init_coex_dm：初始化、分配或创建对象并建立所需关联；调用 FUN_000a651c、rtw_btc_ex_init_coex_dm，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_init_coex_dm
// 地址：0xa8996
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_init_coex_dm(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + 1;
    rtw_btc_ex_init_coex_dm(param_1);
    *(undefined1 *)(param_1 + 0x30c) = 1;
  }
  return;
}
