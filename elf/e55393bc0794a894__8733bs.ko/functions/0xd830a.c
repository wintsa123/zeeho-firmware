// 功能：实现 phydm_ra_info_init：初始化、分配或创建对象并建立所需关联；调用 odm_get_mac_reg、phydm_arfr_table_init，读写参数对象字段。
// 名称：phydm_ra_info_init
// 地址：0xd830a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_info_init(int param_1)

{
  undefined4 uVar1;

  *(undefined2 *)(param_1 + 0x5fd6) = 0;
  *(undefined1 *)(param_1 + 0x5fd4) = 0;
  *(undefined1 *)(param_1 + 0x5fd9) = 0;
  *(undefined1 *)(param_1 + 0x5fda) = 0;
  uVar1 = odm_get_mac_reg(param_1,0x440,0xffffffff);
  *(undefined4 *)(param_1 + 0x5fe0) = uVar1;
  *(undefined1 *)(param_1 + 0x5fe8) = 0;
  *(undefined1 *)(param_1 + 0x5fe9) = 1;
  *(undefined1 *)(param_1 + 0x5fea) = 0xff;
  phydm_arfr_table_init(param_1);
  *(undefined1 *)(param_1 + 0x5feb) = 0x23;
  *(undefined1 *)(param_1 + 0x5fdb) = 0;
  *(undefined1 *)(param_1 + 0x5fdc) = 0;
  return;
}
