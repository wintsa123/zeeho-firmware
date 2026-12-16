// 功能：实现 phydm_get_set_power_trim_offset_8195b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、phydm_set_power_trim_rf_8195b、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8195b power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_power_trim_offset_8195b
// 地址：0xf9524
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_power_trim_offset_8195b(int param_1)

{
  int iVar1;
  byte local_19;

  local_19 = 0xff;
  odm_efuse_one_byte_read(param_1,0x1d4,&local_19,0);
  if (local_19 != 0xff) {
    odm_efuse_one_byte_read(param_1,0x1d4,&local_19,0);
    *(byte *)(param_1 + 0x6223) = local_19 & 0xf;
    odm_efuse_one_byte_read(param_1,0x1ee,&local_19,0);
    *(byte *)(param_1 + 0x6227) = local_19 & 0xf;
    odm_efuse_one_byte_read(param_1,0x1d2,&local_19,0);
    *(byte *)(param_1 + 0x622b) = local_19 & 0xf;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  local_19 = 0xff;
  odm_efuse_one_byte_read(param_1,0x1ec,&local_19,0);
  if (local_19 != 0xff) {
    odm_efuse_one_byte_read(param_1,0x1ec,&local_19,0);
    *(byte *)(param_1 + 0x622f) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e8,&local_19,0);
    *(byte *)(param_1 + 0x6233) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e4,&local_19,0);
    *(byte *)(param_1 + 0x6237) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e0,&local_19,0);
    *(byte *)(param_1 + 0x623b) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1dc,&local_19,0);
    *(byte *)(param_1 + 0x623f) = local_19 & 0x1f;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 9;
  }
  phydm_set_power_trim_rf_8195b(param_1);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8195b power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar1 = 0;
    do {
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8195b pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar1,0,
               (int)*(char *)(param_1 + 0x6223 + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 9);
  }
  return;
}
