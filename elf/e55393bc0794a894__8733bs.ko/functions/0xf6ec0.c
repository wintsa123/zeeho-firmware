// 功能：实现 phydm_get_power_trim_offset_8192f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8192F power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_power_trim_offset_8192f
// 地址：0xf6ec0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_power_trim_offset_8192f(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_23;
  byte local_22;
  byte local_21;

  local_21 = 0xff;
  local_22 = 0xff;
  local_23 = 0xff;
  odm_efuse_one_byte_read(param_1,0x1ee,&local_21,0);
  if (local_21 != 0xff) {
    odm_efuse_one_byte_read(param_1,0x1ee,&local_21,0);
    *(byte *)(param_1 + 0x6227) = local_21 & 0xf;
    odm_efuse_one_byte_read(param_1,0x1ee,&local_21,0);
    *(byte *)(param_1 + 0x6228) = local_21 >> 4;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x1ec,&local_22,0);
  if (local_22 == 0xff) {
    *(byte *)(param_1 + 0x6223) = local_21 & 0xf;
    *(byte *)(param_1 + 0x6224) = local_21 >> 4;
  }
  else {
    odm_efuse_one_byte_read(param_1,0x1ec,&local_22,0);
    *(byte *)(param_1 + 0x6223) = local_22 & 0xf;
    odm_efuse_one_byte_read(param_1,0x1ec,&local_22,0);
    *(byte *)(param_1 + 0x6224) = local_22 >> 4;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x1ea,&local_23,0);
  if (local_23 == 0xff) {
    *(byte *)(param_1 + 0x622b) = local_21 & 0xf;
    *(byte *)(param_1 + 0x622c) = local_21 >> 4;
  }
  else {
    odm_efuse_one_byte_read(param_1,0x1ea,&local_23,0);
    *(byte *)(param_1 + 0x622b) = local_23 & 0xf;
    odm_efuse_one_byte_read(param_1,0x1ea,&local_23,0);
    *(byte *)(param_1 + 0x622c) = local_23 >> 4;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8192F power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar2 = 0;
    do {
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8192F PwrTrim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,
                 iVar1,(int)*(char *)(param_1 + 0x6223 + iVar2 * 4 + iVar1));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 3);
  }
  return;
}
