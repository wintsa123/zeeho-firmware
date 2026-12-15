// 功能：实现 hal_btcoex_btset_testode：处理相关业务逻辑；调用 halbtcoutsrc_LeaveLowPower、halbtcoutsrc_setbttestmode、halbtcoutsrc_NormalLowPower，返回处理结果。
// 名称：hal_btcoex_btset_testode
// 地址：0xa9d84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_btcoex_btset_testode(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  halbtcoutsrc_LeaveLowPower(GLBtCoexist);
  uVar1 = halbtcoutsrc_setbttestmode(GLBtCoexist,param_2);
  halbtcoutsrc_NormalLowPower(GLBtCoexist);
  return uVar1;
}
