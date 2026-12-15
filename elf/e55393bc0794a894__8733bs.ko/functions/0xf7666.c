// 功能：实现 phydm_get_pa_bias_offset_8198f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] 8198f efuse Tx PA Bias …"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_pa_bias_offset_8198f
// 地址：0xf7666
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_pa_bias_offset_8198f(int param_1)

{
  byte *pbVar2;
  byte *pbVar1;
  byte bVar3;
  char cVar4;
  undefined2 local_1e;
  undefined2 local_1c;
  byte local_1a [2];

  local_1a[0] = 0;
  local_1a[1] = 0;
  local_1e = 0;
  local_1c = 0;
  odm_efuse_one_byte_read(param_1,0x57,local_1a,0);
  odm_efuse_one_byte_read(param_1,0x58,local_1a + 1,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8198f efuse Tx PA Bias 0x%X=0x%X 0x%X=0x%X\n",&_LC1,&_LC1,0x57,
           local_1a[0],0x58,local_1a[1]);
  }
  if ((local_1a[1] == 0) && (local_1a[0] == 0)) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8198f Tx PA Bias no pg\n",&_LC1,&_LC1);
    }
  }
  else {
    local_1e = CONCAT11(local_1a[0] >> 4,local_1a[0]) & 0xff0f;
    local_1c = CONCAT11(local_1a[1] >> 4,local_1a[1]) & 0xff0f;
    pbVar2 = (byte *)&local_1e;
    do {
      pbVar1 = pbVar2 + 1;
      bVar3 = *pbVar2;
      if ((bVar3 & 1) == 0) {
        bVar3 = bVar3 | 1;
      }
      else {
        bVar3 = bVar3 & 0xe;
      }
      *pbVar2 = bVar3;
      pbVar2 = pbVar1;
    } while (pbVar1 != local_1a);
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8198f PathA_pa_bias:0x%x PathB_pa_bias:0x%x\n",&_LC1,&_LC1,
             (byte)local_1e,local_1e._1_1_);
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8198f PathC_pa_bias:0x%x PathD_pa_bias:0x%x\n",&_LC1,&_LC1,
               (undefined1)local_1c,local_1c._1_1_);
      }
    }
    cVar4 = '\0';
    pbVar2 = (byte *)&local_1e;
    do {
      odm_set_rf_reg(param_1,cVar4,0x60,0xf000,*pbVar2);
      cVar4 = cVar4 + '\x01';
      pbVar2 = pbVar2 + 1;
    } while (cVar4 != '\x04');
    *(byte *)(param_1 + 0x6221) = *(byte *)(param_1 + 0x6221) | 0x10;
  }
  return;
}
