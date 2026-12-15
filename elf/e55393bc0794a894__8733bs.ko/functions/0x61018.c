// 功能：实现 rtw_get_bt_efuse_mask_arraylen：查询、读取或获取所需数据；调用 EFUSE_GetBTArrayLen_MP_8733B_MSDIO，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_bt_efuse_mask_arraylen
// 地址：0x61018
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_get_bt_efuse_mask_arraylen(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 1) == '1') {
    EFUSE_GetBTArrayLen_MP_8733B_MSDIO(param_1);
  }
  return;
}
