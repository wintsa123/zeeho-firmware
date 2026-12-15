// 功能：实现 phydm_get_set_pa_bias_offset_8733b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] 8733b 2g PA Bias K no P…"，并访问全局量 LAB_000fbe90，根据条件分支处理。
// 名称：phydm_get_set_pa_bias_offset_8733b
// 地址：0xfbd74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_pa_bias_offset_8733b(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte local_2b;
  byte local_2a [6];

  local_2a[0] = 0;
  local_2a[1] = 0;
  local_2b = 0;
  odm_efuse_one_byte_read(param_1,0x1e7,local_2a,0);
  odm_efuse_one_byte_read(param_1,0x1e6,local_2a + 1,0);
  odm_efuse_one_byte_read(param_1,0x1e8,&local_2b,0);
  if ((local_2a[0] & local_2a[1]) == 0xff) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) || (rtw_drv_log_level < 4)) {
      if (local_2b == 0xff) {
        return;
      }
      goto LAB_000fbe90;
    }
    printk("%s%sRTW: [RF] [kfree] 8733b 2g PA Bias K no PG\n",&_LC1,&_LC1);
  }
  else {
    uVar2 = 0;
    pbVar3 = (byte *)(param_1 + 0x626b);
    pbVar4 = local_2a;
    do {
      bVar1 = *pbVar4;
      *pbVar3 = bVar1 & 0xf;
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8733b S%d 2g PA Bias K efuse:0x%x\n",&_LC1,&_LC1,uVar2,
               bVar1 & 0xf);
      }
      odm_set_rf_reg(param_1,uVar2 & 0xff,0x60,0xf000,(int)(char)*pbVar3);
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (uVar2 != 2);
    *(byte *)(param_1 + 0x6221) = *(byte *)(param_1 + 0x6221) | 0x10;
  }
  if (local_2b == 0xff) {
    if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [RF] [kfree] 8733b 5g PA Bias K no PG\n",&_LC1,&_LC1);
    return;
  }
LAB_000fbe90:
  *(byte *)(param_1 + 0x626f) = local_2b & 0xf;
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8733b 5g PA Bias K efuse:0x%x\n",&_LC1,&_LC1);
  }
  odm_set_rf_reg(param_1,0,0x60,0xf0000,(int)*(char *)(param_1 + 0x626f));
  *(byte *)(param_1 + 0x6221) = *(byte *)(param_1 + 0x6221) | 0x10;
  return;
}
