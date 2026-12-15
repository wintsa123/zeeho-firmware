// 功能：实现 phydm_get_power_trim_offset_8192f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8192F power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_power_trim_offset_8192f
// 地址：0xf1042
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_power_trim_offset_8192f(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_2b;
  byte local_2a;
  byte local_29 [5];

  local_29[0] = 0xff;
  local_2a = 0xff;
  local_2b = 0xff;
  odm_efuse_one_byte_read(param_1,0x1ee,local_29,0);
  if (local_29[0] != 0xff) {
    odm_efuse_one_byte_read(param_1,0x1ee,local_29,0);
    *(byte *)(param_1 + 0x3faf) = local_29[0] & 0xf;
    odm_efuse_one_byte_read(param_1,0x1ee,local_29,0);
    *(byte *)(param_1 + 0x3fb0) = local_29[0] >> 4;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x1ec,&local_2a,0);
  if (local_2a == 0xff) {
    *(byte *)(param_1 + 0x3fab) = local_29[0] & 0xf;
    *(byte *)(param_1 + 0x3fac) = local_29[0] >> 4;
  }
  else {
    odm_efuse_one_byte_read(param_1,0x1ec,&local_2a,0);
    *(byte *)(param_1 + 0x3fab) = local_2a & 0xf;
    odm_efuse_one_byte_read(param_1,0x1ec,&local_2a,0);
    *(byte *)(param_1 + 0x3fac) = local_2a >> 4;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x1ea,&local_2b,0);
  if (local_2b == 0xff) {
    *(byte *)(param_1 + 0x3fb3) = local_29[0] & 0xf;
    *(byte *)(param_1 + 0x3fb4) = local_29[0] >> 4;
  }
  else {
    odm_efuse_one_byte_read(param_1,0x1ea,&local_2b,0);
    *(byte *)(param_1 + 0x3fb3) = local_2b & 0xf;
    odm_efuse_one_byte_read(param_1,0x1ea,&local_2b,0);
    *(byte *)(param_1 + 0x3fb4) = local_2b >> 4;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 5;
  }
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8192F power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3fa8));
  }
  if ((*(byte *)(param_1 + 0x3fa8) & 1) != 0) {
    iVar2 = 0;
    do {
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8192F PwrTrim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,
                 iVar1,(int)*(char *)(param_1 + 0x3fab + iVar2 * 4 + iVar1));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 3);
  }
  return;
}
