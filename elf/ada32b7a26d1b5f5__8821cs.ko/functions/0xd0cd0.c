// 功能：实现 phydm_get_cck_rssi_table_from_reg：查询、读取或获取所需数据；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] CCK LNA Gain table init "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_cck_rssi_table_from_reg
// 地址：0xd0cd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_cck_rssi_table_from_reg(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] CCK LNA Gain table init\n",&_LC1,&_LC1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1000) != 0) {
    uVar1 = odm_get_bb_reg(param_1,0xa80,0xffff);
    uVar2 = odm_get_bb_reg(param_1,0xabc,0xffffffff);
    if (((((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [PHYDM] reg_0xa80 = 0x%x\n",&_LC1,&_LC1,uVar1),
        (*(uint *)(param_1 + 0x28) & 0x20000000) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] reg_0xabc = 0x%x\n",&_LC1,&_LC1,uVar2);
    }
    *(char *)((uVar1 & 7) + param_1 + 0x82) = (char)uVar2;
    *(char *)(((uVar1 & 0x7f) >> 4) + param_1 + 0x82) = (char)((uint)uVar2 >> 8);
    *(char *)(((uVar1 & 0x7ff) >> 8) + param_1 + 0x82) = (char)((uint)uVar2 >> 0x10);
    *(char *)(((uVar1 & 0x7fff) >> 0xc) + param_1 + 0x82) = (char)((uint)uVar2 >> 0x18);
    if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] cck_lna_gain_table = {%d,%d,%d,%d,%d,%d,%d,%d}\n",&_LC1,&_LC1,
             (int)*(char *)(param_1 + 0x82),(int)*(char *)(param_1 + 0x83),
             (int)*(char *)(param_1 + 0x84),(int)*(char *)(param_1 + 0x85),
             (int)*(char *)(param_1 + 0x86),(int)*(char *)(param_1 + 0x87),
             (int)*(char *)(param_1 + 0x88),(int)*(char *)(param_1 + 0x89));
    }
  }
  return;
}
