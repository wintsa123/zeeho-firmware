// 功能：实现 halbtcoutsrc_EnterLps：处理相关业务逻辑；调用 rtw_btcoex_LPS_Enter，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_EnterLps
// 地址：0xa9ace
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_EnterLps(int param_1)

{
  if (*(char *)(param_1 + 0x30b) == '\0') {
    *(undefined1 *)(param_1 + 0x3e) = 1;
    *(undefined1 *)(param_1 + 0x3f) = 1;
    rtw_btcoex_LPS_Enter(*(undefined4 *)(param_1 + 4));
  }
  return;
}
