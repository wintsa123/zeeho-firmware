// 功能：实现 phydm_common_info_self_reset：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x25ef、0x25ee、0x11b4。
// 名称：phydm_common_info_self_reset
// 地址：0xd0836
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_common_info_self_reset(int param_1)

{
  *(undefined1 *)(param_1 + 0x25ef) = *(undefined1 *)(param_1 + 0x25ee);
  *(undefined1 *)(param_1 + 0x25ee) = 0;
  *(undefined1 *)(param_1 + 0x11b4) = 0xff;
  *(undefined1 *)(param_1 + 0x11b3) = 0xff;
  *(undefined1 *)(param_1 + 0x11b2) = 0xff;
  *(undefined1 *)(param_1 + 0x11b1) = 0xff;
  return;
}
