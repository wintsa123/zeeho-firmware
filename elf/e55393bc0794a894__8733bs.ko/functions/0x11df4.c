// 功能：实现 rtw_ssmps_wk_hdl：处理相关业务逻辑；调用 rtw_ssmps_leave、rtw_ssmps_enter，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_ssmps_wk_hdl
// 地址：0x11df4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ssmps_wk_hdl(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;

  if (*param_2 == 0) {
    uVar1 = 0;
  }
  else if ((char)param_2[1] == '\0') {
    rtw_ssmps_leave();
    uVar1 = 1;
  }
  else {
    rtw_ssmps_enter();
    uVar1 = 1;
  }
  return uVar1;
}
