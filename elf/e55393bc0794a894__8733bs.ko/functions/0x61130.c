// 功能：实现 rtw_efuse_mask_array：处理相关业务逻辑；调用 EFUSE_GetMaskArray_MP_8733B_MSDIO，根据条件分支处理，读写参数对象字段。
// 名称：rtw_efuse_mask_array
// 地址：0x61130
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_efuse_mask_array(int param_1,undefined4 param_2)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x30U) < 2) {
    EFUSE_GetMaskArray_MP_8733B_MSDIO(param_2);
  }
  return;
}
