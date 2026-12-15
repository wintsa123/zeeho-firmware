// 功能：将调用转交给 EXhalbtcoutsrc_SetBtPatchVersion。
// 名称：hal_btcoex_SetBtPatchVersion
// 地址：0xa990a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetBtPatchVersion
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EXhalbtcoutsrc_SetBtPatchVersion(param_2,param_3,param_3,param_4,param_4);
  return;
}
