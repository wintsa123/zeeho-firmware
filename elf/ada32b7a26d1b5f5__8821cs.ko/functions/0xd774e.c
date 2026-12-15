// 功能：实现 phydm_fill_fw_dig_info：处理相关业务逻辑；读写参数对象字段，使用常量 0x3d51、0x3d5d、0x3d5e。
// 名称：phydm_fill_fw_dig_info
// 地址：0xd774e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fill_fw_dig_info(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  *(undefined1 *)(param_1 + 0x3d51) = *param_2;
  *param_4 = *(undefined1 *)(param_1 + 0x3d5d);
  param_4[1] = *(undefined1 *)(param_1 + 0x3d5e);
  param_4[2] = *(undefined1 *)(param_1 + 0x159);
  *param_3 = 2;
  return;
}
