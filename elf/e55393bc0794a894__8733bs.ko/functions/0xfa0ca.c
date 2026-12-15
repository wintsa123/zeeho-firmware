// 功能：实现 phydm_get_set_power_trim_offset_8197g：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、phydm_set_power_trim_offset_8197g、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8197g power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_power_trim_offset_8197g
// 地址：0xfa0ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_power_trim_offset_8197g(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_21;

  local_21 = 0;
  odm_efuse_one_byte_read(param_1,0x53,&local_21);
  if (local_21 != 0) {
    *(byte *)(param_1 + 0x6223) = local_21 & 0xf;
    *(byte *)(param_1 + 0x6224) = local_21 >> 4;
    odm_efuse_one_byte_read(param_1,0x51,&local_21,0);
    *(byte *)(param_1 + 0x6227) = local_21 & 0xf;
    *(byte *)(param_1 + 0x6228) = local_21 >> 4;
    odm_efuse_one_byte_read(param_1,0x55,&local_21,0);
    *(byte *)(param_1 + 0x622b) = local_21 & 0xf;
    *(byte *)(param_1 + 0x622c) = local_21 >> 4;
    phydm_set_power_trim_offset_8197g(param_1);
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8197g power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar2 = 0;
    do {
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8197g pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,
                 iVar1,(int)*(char *)(param_1 + 0x6223 + iVar2 * 4 + iVar1));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  return;
}
