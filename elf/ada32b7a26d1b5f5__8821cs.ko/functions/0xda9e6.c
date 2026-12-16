// 功能：实现 phydm_ra_info_init：初始化、分配或创建对象并建立所需关联；调用 odm_get_mac_reg、phydm_arfr_table_init，读写参数对象字段。
// 名称：phydm_ra_info_init
// 地址：0xda9e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_info_init(int param_1)

{
  undefined4 uVar1;

  *(undefined2 *)(param_1 + 0x3db6) = 0;
  *(undefined1 *)(param_1 + 0x3db4) = 0;
  *(undefined1 *)(param_1 + 0x3db9) = 0;
  *(undefined1 *)(param_1 + 0x3dba) = 0;
  uVar1 = odm_get_mac_reg(param_1,0x440,0xffffffff);
  *(undefined4 *)(param_1 + 0x3dc0) = uVar1;
  *(undefined1 *)(param_1 + 0x3dc8) = 0;
  *(undefined1 *)(param_1 + 0x3dc9) = 1;
  *(undefined1 *)(param_1 + 0x3dca) = 0xff;
  phydm_arfr_table_init(param_1);
  *(undefined1 *)(param_1 + 0x3dcb) = 0x23;
  *(undefined1 *)(param_1 + 0x3dbb) = 0;
  *(undefined1 *)(param_1 + 0x3dbc) = 0;
  return;
}
