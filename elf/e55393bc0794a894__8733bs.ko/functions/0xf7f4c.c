// 功能：实现 phydm_get_set_power_trim_offset_8822c：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、phydm_set_power_trim_offset_8822c、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8822c power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_power_trim_offset_8822c
// 地址：0xf7f4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_power_trim_offset_8822c(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;

  local_21 = 0xff;
  odm_efuse_one_byte_read(param_1,0x1d4,&local_22,0);
  odm_efuse_one_byte_read(param_1,0x1ee,&local_23,0);
  odm_efuse_one_byte_read(param_1,0x1d2,&local_24,0);
  odm_efuse_one_byte_read(param_1,0x1ec,&local_25,0);
  odm_efuse_one_byte_read(param_1,0x1eb,&local_26,0);
  if ((local_22 & local_23 & local_24 & local_25 & local_26) != 0xff) {
    odm_efuse_one_byte_read(param_1,0x1d4,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6223) = local_21 & 0xf;
    *(byte *)(param_1 + 0x6224) = local_21 >> 4;
    odm_efuse_one_byte_read(param_1,0x1ee,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6227) = local_21 & 0xf;
    *(byte *)(param_1 + 0x6228) = local_21 >> 4;
    odm_efuse_one_byte_read(param_1,0x1d2,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x622b) = local_21 & 0xf;
    *(byte *)(param_1 + 0x622c) = local_21 >> 4;
    odm_efuse_one_byte_read(param_1,0x1ec,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x622f) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1eb,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6230) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e8,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6233) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e7,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6234) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e4,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6237) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e3,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6238) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e0,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x623b) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1df,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x623c) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1dc,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x623f) = local_21 & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1db,&local_21,0);
    if (local_21 == 0xff) {
      local_21 = 0;
    }
    *(byte *)(param_1 + 0x6240) = local_21 & 0x1f;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 0xd;
    phydm_set_power_trim_offset_8822c(param_1);
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8822c power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar2 = 0;
    do {
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8822c pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,
                 iVar1,(int)*(char *)(param_1 + 0x6223 + iVar2 * 4 + iVar1));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  return;
}
