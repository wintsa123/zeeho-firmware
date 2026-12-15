// 功能：实现 phydm_get_set_power_trim_offset_8721d：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、phydm_set_power_trim_rf_8721d、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8721d power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_power_trim_offset_8721d
// 地址：0xf9bf4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_power_trim_offset_8721d(int param_1)

{
  byte bVar1;
  int iVar2;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;

  local_19 = 0xff;
  odm_efuse_one_byte_read(param_1,0x1ee,&local_1a,0);
  odm_efuse_one_byte_read(param_1,0x1ed,&local_1b,0);
  odm_efuse_one_byte_read(param_1,0x1ec,&local_1c,0);
  odm_efuse_one_byte_read(param_1,0x1eb,&local_1d,0);
  odm_efuse_one_byte_read(param_1,0x1ea,&local_1e,0);
  odm_efuse_one_byte_read(param_1,0x1e9,&local_1f,0);
  if ((local_1a & local_1b & local_1c & local_1d & local_1e & local_1f) != 0xff) {
    odm_efuse_one_byte_read(param_1,0x1ee,&local_19,0);
    if (local_19 == 0xff) {
      local_19 = 0;
    }
    bVar1 = local_19 & 0xf;
    *(byte *)(param_1 + 0x6223) = bVar1;
    *(byte *)(param_1 + 0x6227) = bVar1;
    *(byte *)(param_1 + 0x622b) = bVar1;
    odm_efuse_one_byte_read(param_1,0x1ed,&local_19,0);
    if (local_19 == 0xff) {
      local_19 = 0;
    }
    *(byte *)(param_1 + 0x622f) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1ec,&local_19,0);
    if (local_19 == 0xff) {
      local_19 = 0;
    }
    *(byte *)(param_1 + 0x6233) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1eb,&local_19,0);
    if (local_19 == 0xff) {
      local_19 = 0;
    }
    *(byte *)(param_1 + 0x6237) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1ea,&local_19,0);
    if (local_19 == 0xff) {
      local_19 = 0;
    }
    *(byte *)(param_1 + 0x623b) = local_19 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e9,&local_19,0);
    if (local_19 == 0xff) {
      local_19 = 0;
    }
    *(byte *)(param_1 + 0x623f) = local_19 & 0x1f;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 0xd;
    phydm_set_power_trim_rf_8721d(param_1);
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8721d power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar2 = 0;
    do {
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8721d pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,0,
               (int)*(char *)(param_1 + 0x6223 + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  return;
}
