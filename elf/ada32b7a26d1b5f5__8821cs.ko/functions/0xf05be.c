// 功能：实现 phydm_get_power_trim_offset_8822b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8822b power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_power_trim_offset_8822b
// 地址：0xf05be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_power_trim_offset_8822b(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_29 [5];

  local_29[0] = 0xff;
  odm_efuse_one_byte_read(param_1,0x3ee,local_29,0);
  if (local_29[0] != 0xff) {
    odm_efuse_one_byte_read(param_1,0x3ee,local_29,0);
    *(byte *)(param_1 + 0x3fab) = local_29[0] & 0xf;
    odm_efuse_one_byte_read(param_1,0x3ee,local_29,0);
    *(byte *)(param_1 + 0x3fac) = local_29[0] >> 4;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x3ec,local_29,0);
  if (local_29[0] != 0xff) {
    odm_efuse_one_byte_read(param_1,0x3ec,local_29,0);
    *(byte *)(param_1 + 0x3faf) = local_29[0];
    odm_efuse_one_byte_read(param_1,1000,local_29,0);
    *(byte *)(param_1 + 0x3fb3) = local_29[0];
    odm_efuse_one_byte_read(param_1,0x3e4,local_29,0);
    *(byte *)(param_1 + 0x3fb7) = local_29[0];
    odm_efuse_one_byte_read(param_1,0x3e0,local_29,0);
    *(byte *)(param_1 + 0x3fbb) = local_29[0];
    odm_efuse_one_byte_read(param_1,0x3dc,local_29,0);
    *(byte *)(param_1 + 0x3fbf) = local_29[0];
    odm_efuse_one_byte_read(param_1,0x3eb,local_29,0);
    *(byte *)(param_1 + 0x3fb0) = local_29[0];
    odm_efuse_one_byte_read(param_1,999,local_29,0);
    *(byte *)(param_1 + 0x3fb4) = local_29[0];
    odm_efuse_one_byte_read(param_1,0x3e3,local_29,0);
    *(byte *)(param_1 + 0x3fb8) = local_29[0];
    odm_efuse_one_byte_read(param_1,0x3df,local_29,0);
    *(byte *)(param_1 + 0x3fbc) = local_29[0];
    odm_efuse_one_byte_read(param_1,0x3db,local_29,0);
    *(byte *)(param_1 + 0x3fc0) = local_29[0];
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 9;
  }
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8822b power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3fa8));
  }
  if ((*(byte *)(param_1 + 0x3fa8) & 1) != 0) {
    iVar2 = 0;
    do {
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8822b PwrTrim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,
                 iVar1,(int)*(char *)(param_1 + 0x3fab + iVar2 * 4 + iVar1));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  return;
}
