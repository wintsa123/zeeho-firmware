// 功能：实现 rtw_btcoex_LPS_Leave：处理相关业务逻辑；调用 rtw_set_ps_mode，使用字符串 "BTCOEX"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btcoex_LPS_Leave
// 地址：0x60e42
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_btcoex_LPS_Leave(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar1 + 0xb91) != '\0') {
    rtw_set_ps_mode(param_1,0,0,0,"BTCOEX");
    *(undefined1 *)(iVar1 + 0xbbc) = 0;
  }
  return 1;
}
