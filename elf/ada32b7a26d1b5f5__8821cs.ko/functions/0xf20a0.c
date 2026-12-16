// 功能：实现 phydm_get_set_power_trim_offset_8822c：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、phydm_set_power_trim_offset_8822c、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8822c power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_power_trim_offset_8822c
// 地址：0xf20a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_power_trim_offset_8822c(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29 [5];

  local_29[0] = 0xff;
  odm_efuse_one_byte_read(param_1,0x1d4,&local_2a,0);
  odm_efuse_one_byte_read(param_1,0x1ee,&local_2b,0);
  odm_efuse_one_byte_read(param_1,0x1d2,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x1ec,&local_2d,0);
  odm_efuse_one_byte_read(param_1,0x1eb,&local_2e,0);
  if ((local_2a & local_2b & local_2c & local_2d & local_2e) != 0xff) {
    odm_efuse_one_byte_read(param_1,0x1d4,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fab) = local_29[0] & 0xf;
    *(byte *)(param_1 + 0x3fac) = local_29[0] >> 4;
    odm_efuse_one_byte_read(param_1,0x1ee,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3faf) = local_29[0] & 0xf;
    *(byte *)(param_1 + 0x3fb0) = local_29[0] >> 4;
    odm_efuse_one_byte_read(param_1,0x1d2,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fb3) = local_29[0] & 0xf;
    *(byte *)(param_1 + 0x3fb4) = local_29[0] >> 4;
    odm_efuse_one_byte_read(param_1,0x1ec,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fb7) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1eb,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fb8) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e8,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fbb) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e7,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fbc) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e4,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fbf) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e3,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fc0) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1e0,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fc3) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1df,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fc4) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1dc,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fc7) = local_29[0] & 0x1f;
    odm_efuse_one_byte_read(param_1,0x1db,local_29,0);
    if (local_29[0] == 0xff) {
      local_29[0] = 0;
    }
    *(byte *)(param_1 + 0x3fc8) = local_29[0] & 0x1f;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 0xd;
    phydm_set_power_trim_offset_8822c(param_1);
  }
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8822c power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3fa8));
  }
  if ((*(byte *)(param_1 + 0x3fa8) & 1) != 0) {
    iVar2 = 0;
    do {
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8822c pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,
                 iVar1,(int)*(char *)(param_1 + 0x3fab + iVar2 * 4 + iVar1));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  return;
}
