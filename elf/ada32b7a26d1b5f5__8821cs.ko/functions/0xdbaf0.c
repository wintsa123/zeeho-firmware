// 功能：实现 phydm_cfo_tracking_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm_set_mac_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]=========> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cfo_tracking_init
// 地址：0xdbaf0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cfo_tracking_init(int param_1)

{
  byte bVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]=========>\n",&_LC0,&_LC0,"phydm_cfo_tracking_init");
  }
  if ((*(uint *)(param_1 + 0x50) & 0x3dc4000) == 0) {
    bVar1 = *(byte *)(param_1 + 0x3eaf) & 0x3f;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3eaf) & 0x7f;
  }
  *(byte *)(param_1 + 0x3eae) = bVar1;
  *(byte *)(param_1 + 0x3eb0) = bVar1;
  *(undefined1 *)(param_1 + 0x3ead) = 1;
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] crystal_cap=0x%x\n",&_LC0,&_LC0);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x2080) != 0) {
    odm_set_mac_reg(param_1,0x10,0x40,1);
  }
  return;
}
