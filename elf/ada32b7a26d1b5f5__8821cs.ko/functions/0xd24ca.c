// 功能：实现 odm_config_mac_with_header_file：处理相关业务逻辑；调用 printk、s、odm_read_and_config_mp_8821c_mac_reg、phydm_set_reg_by_fw，使用字符串 "MPChip"，根据条件分支处理，读写参数对象字段。
// 名称：odm_config_mac_with_header_file
// 地址：0xd24ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 odm_config_mac_with_header_file(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    pcVar1 = "MPChip";
    if (*(char *)(param_1 + 0x147) == '\0') {
      pcVar1 = "TestChip";
    }
    printk("%s%sRTW: [PHYDM] ===>%s (%s)\n",&_LC2,&_LC2,"odm_config_mac_with_header_file",pcVar1);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] support_platform: 0x%X, support_interface: 0x%X, board_type: 0x%X\n",
             &_LC2,&_LC2,*(undefined1 *)(param_1 + 0x49),*(undefined1 *)(param_1 + 0x4d),
             *(undefined1 *)(param_1 + 0x66));
    }
  }
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    odm_read_and_config_mp_8821c_mac_reg(param_1);
  }
  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = phydm_set_reg_by_fw(param_1,0xff,0,0,0,0,0);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] mac param offload end!result = %d",&_LC2,&_LC2,uVar2);
    }
  }
  return uVar2;
}
