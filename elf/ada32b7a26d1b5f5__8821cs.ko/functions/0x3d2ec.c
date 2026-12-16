// 功能：实现 rtw_get_iface_by_id：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mi.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_get_iface_by_id
// 地址：0x3d2ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_iface_by_id(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 != 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mi.c",0x503,param_3,param_4,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104);
  }
  return uVar1;
}
