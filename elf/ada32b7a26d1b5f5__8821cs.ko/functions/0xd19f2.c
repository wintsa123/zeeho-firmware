// 功能：实现 phydm_set_common_phy_info：设置、写入或发送数据；调用 phydm_pw_2_percent，读写参数对象字段。
// 名称：phydm_set_common_phy_info
// 地址：0xd19f2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_common_phy_info
               (undefined1 param_1,undefined1 param_2,byte param_3,byte param_4,byte param_5,
               undefined1 param_6,byte param_7,int param_8)

{
  undefined1 uVar1;

  *(undefined1 *)(param_8 + 0x20) = param_1;
  *(undefined1 *)(param_8 + 0x21) = param_1;
  *(undefined1 *)(param_8 + 0x32) = param_2;
  *(byte *)(param_8 + 0x33) = *(byte *)(param_8 + 0x33) & 0xfc | (param_3 & 1) << 1 | param_4 & 1;
  *(byte *)(param_8 + 0x31) = *(byte *)(param_8 + 0x31) & 0xf0 | param_7 & 0xf;
  uVar1 = phydm_pw_2_percent();
  *(undefined1 *)(param_8 + 1) = uVar1;
  *(undefined1 *)(param_8 + 2) = param_6;
  *(byte *)(param_8 + 0x30) = *(byte *)(param_8 + 0x30) & 0xe3 | (param_5 & 7) << 2;
  return;
}
