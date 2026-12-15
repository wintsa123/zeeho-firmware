// 功能：读取 rsvd_efuse_size_88xx。
// 名称：get_rsvd_efuse_size_88xx
// 地址：0xc311e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_rsvd_efuse_size_88xx(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe8);
}
