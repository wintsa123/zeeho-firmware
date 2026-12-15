// 功能：实现 rtw_xframe_chk_wfd_ie：处理相关业务逻辑；调用 hal_chk_wl_func、rtw_xframe_del_wfd_ie、rtw_xframe_build_wfd_ie，根据条件分支处理，读写参数对象字段。
// 名称：rtw_xframe_chk_wfd_ie
// 地址：0x5c8f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_xframe_chk_wfd_ie(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xd4);
  iVar1 = hal_chk_wl_func(iVar2,2,param_3,param_4,param_4);
  if (**(short **)(iVar2 + 0x43d8) == 1) {
    rtw_xframe_del_wfd_ie(param_1);
    rtw_xframe_build_wfd_ie(param_1);
  }
  else if (iVar1 == 0) {
    rtw_xframe_del_wfd_ie(param_1);
  }
  return;
}
