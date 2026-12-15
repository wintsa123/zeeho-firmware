// 功能：实现 rtw_bt_efuse_mask_array：处理相关业务逻辑；调用 EFUSE_GetBTMaskArray_MP_8733B_MSDIO，根据条件分支处理，读写参数对象字段。
// 名称：rtw_bt_efuse_mask_array
// 地址：0x61004
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_bt_efuse_mask_array(int param_1,undefined4 param_2)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 1) == '1') {
    EFUSE_GetBTMaskArray_MP_8733B_MSDIO(param_2);
  }
  return;
}
