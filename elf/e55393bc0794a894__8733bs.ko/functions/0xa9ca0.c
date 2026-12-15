// 功能：实现 hal_btcoex_btreg_read：查询、读取或获取所需数据；调用 halbtcoutsrc_LeaveLowPower、halbtcoutsrc_GetBtReg_with_status、halbtcoutsrc_NormalLowPower。
// 名称：hal_btcoex_btreg_read
// 地址：0xa9ca0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
hal_btcoex_btreg_read(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = param_4;
  halbtcoutsrc_LeaveLowPower(GLBtCoexist);
  uVar1 = halbtcoutsrc_GetBtReg_with_status(GLBtCoexist,param_2,param_3,param_4,uVar1);
  halbtcoutsrc_NormalLowPower(GLBtCoexist);
  return uVar1;
}
