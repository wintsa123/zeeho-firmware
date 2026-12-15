// 功能：实现 hal_btcoex_switchband_notify：处理相关业务逻辑；调用 EXhalbtcoutsrc_switchband_notify、printk，使用字符串 "%s%sRTW: [BTCOEX] unkown switch band type "，根据条件分支处理。
// 名称：hal_btcoex_switchband_notify
// 地址：0xac526
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_switchband_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    if (param_1 == 0) {
      EXhalbtcoutsrc_switchband_notify(GLBtCoexist,3,param_3,param_4,param_4);
    }
    else {
      EXhalbtcoutsrc_switchband_notify(GLBtCoexist,1,param_3,param_4,param_4);
    }
  }
  else if (param_2 == 1) {
    EXhalbtcoutsrc_switchband_notify(GLBtCoexist,2,param_3,param_4,param_4);
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [BTCOEX] unkown switch band type\n",&_LC0,&_LC0);
  }
  return;
}
