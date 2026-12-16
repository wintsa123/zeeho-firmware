// 功能：调用 strlen 计算字符串长度。
// 名称：rtw_txpwr_lmt_add
// 地址：0x47d66
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_txpwr_lmt_add(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                      undefined1 param_5,undefined1 param_6,undefined1 param_7,char param_8)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  rtw_txpwr_lmt_add_with_nlen
            (param_1,param_2,sVar1,param_3,param_4,param_5,param_6,param_7,(int)param_8);
  return;
}
