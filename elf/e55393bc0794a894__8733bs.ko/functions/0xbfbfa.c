// 功能：读取 rsvd_efuse_size_87xx。
// 名称：get_rsvd_efuse_size_87xx
// 地址：0xbfbfa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_rsvd_efuse_size_87xx(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc4);
}
