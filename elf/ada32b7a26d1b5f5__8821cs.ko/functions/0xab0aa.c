// 功能：实现 EXhalbtcoutsrc_AntInfoSetting：处理相关业务逻辑；调用 rtw_btcoex_get_pg_ant_num、rtw_btcoex_get_pg_single_ant_path、rtw_btcoex_is_tfbga_package_type、rtw_btcoex_get_pg_rfe_type、rtw_btcoex_get_ant_div_cfg，根据条件分支处理。
// 名称：EXhalbtcoutsrc_AntInfoSetting
// 地址：0xab0aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_AntInfoSetting(undefined4 param_1)

{
  int iVar1;

  iVar1 = rtw_btcoex_get_pg_ant_num();
  GLBtCoexist[9] = (undefined1)iVar1;
  GLBtCoexist[10] = GLBtCoexist[9];
  if (iVar1 == 1) {
    GLBtCoexist[0xd] = rtw_btcoex_get_pg_single_ant_path(param_1);
  }
  GLBtCoexist[0x1c] = 0;
  GLBtCoexist[0x1d] = 0;
  GLBtCoexist[0xc] = 1;
  GLBtCoexist[0xf] = 0;
  GLBtCoexist[0xb] = 1;
  iVar1 = rtw_btcoex_is_tfbga_package_type(param_1);
  GLBtCoexist[0xe] = iVar1 != 0;
  GLBtCoexist[0x12] = rtw_btcoex_get_pg_rfe_type(param_1);
  GLBtCoexist[0x13] = rtw_btcoex_get_ant_div_cfg(param_1);
  GLBtCoexist[0x1e] = 10;
  return;
}
