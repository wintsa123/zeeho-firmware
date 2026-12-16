// 功能：实现 rtw_mdelay_os：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xccccb60。
// 名称：rtw_mdelay_os
// 地址：0x67a90
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtw_mdelay_os(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  param_1 = param_1 + -1;
  do {
    (*_netdev_set_default_ethtool_ops)(0xccccb60);
    param_1 = param_1 + -1;
  } while (param_1 != -1);
  return;
}
