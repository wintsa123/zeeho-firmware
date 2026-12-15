// 功能：实现 rtw_append_beacon_wfd_ie：设置、写入或发送数据；调用 hal_chk_wl_func、build_beacon_wfd_ie、_rtw_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_append_beacon_wfd_ie
// 地址：0x5d5b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_append_beacon_wfd_ie(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = hal_chk_wl_func(param_1,2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (**(short **)(param_1 + 0x4370) == 1) {
    iVar1 = build_beacon_wfd_ie(param_1 + 0x4090,param_2);
  }
  else if (*(int *)(param_1 + 0x684) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x688);
    if (iVar1 != 0) {
      _rtw_memcpy(param_2,*(int *)(param_1 + 0x684),iVar1);
    }
  }
  return iVar1;
}
