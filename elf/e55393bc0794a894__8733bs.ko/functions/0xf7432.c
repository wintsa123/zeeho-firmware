// 功能：实现 phydm_get_power_trim_offset_8198f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8198f efuse Power Trim …"，并访问全局量 LAB_000f7596，根据条件分支处理。
// 名称：phydm_get_power_trim_offset_8198f
// 地址：0xf7432
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_power_trim_offset_8198f(int param_1)

{
  char cVar1;
  byte *pbVar3;
  byte *pbVar2;
  int iVar4;
  int iVar5;
  byte local_26 [2];
  undefined4 local_24;

  local_26[0] = 0;
  local_26[1] = 0;
  local_24 = 0;
  odm_efuse_one_byte_read(param_1,0x53,local_26,0);
  odm_efuse_one_byte_read(param_1,0x54,local_26 + 1,0);
  odm_efuse_one_byte_read(param_1,0x51,&local_24,0);
  odm_efuse_one_byte_read(param_1,0x52,(int)&local_24 + 1,0);
  odm_efuse_one_byte_read(param_1,0x55,(int)&local_24 + 2,0);
  odm_efuse_one_byte_read(param_1,0x56,(int)&local_24 + 3,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8198f efuse Power Trim 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X\n"
           ,&_LC1,&_LC1,0x53,local_26[0],0x54,local_26[1],0x51,local_24 & 0xff,0x52,
           local_24 >> 8 & 0xff,0x55,local_24 >> 0x10 & 0xff,0x56,local_24 >> 0x18);
  }
  cVar1 = '\0';
  pbVar3 = local_26;
  do {
    pbVar2 = pbVar3 + 1;
    if (*pbVar3 == 0) {
      cVar1 = cVar1 + '\x01';
    }
    pbVar3 = pbVar2;
  } while (pbVar2 != local_26 + 6);
  if (cVar1 == '\x06') {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) || (rtw_drv_log_level < 4))
    goto LAB_000f7596;
    printk("%s%sRTW: [RF] [kfree] 8198f Power Trim no pg\n",&_LC1,&_LC1);
  }
  else {
    *(byte *)(param_1 + 0x6223) = local_26[0] & 0xf;
    *(byte *)(param_1 + 0x6224) = local_26[0] >> 4;
    *(byte *)(param_1 + 0x6225) = local_26[1] & 0xf;
    *(byte *)(param_1 + 0x6226) = local_26[1] >> 4;
    *(byte *)(param_1 + 0x6227) = (byte)local_24 & 0xf;
    *(byte *)(param_1 + 0x6228) = (byte)local_24 >> 4;
    *(byte *)(param_1 + 0x6229) = local_24._1_1_ & 0xf;
    *(byte *)(param_1 + 0x622a) = local_24._1_1_ >> 4;
    *(byte *)(param_1 + 0x622b) = local_24._2_1_ & 0xf;
    *(byte *)(param_1 + 0x622c) = local_24._2_1_ >> 4;
    *(byte *)(param_1 + 0x622d) = local_24._3_1_ & 0xf;
    *(byte *)(param_1 + 0x622e) = local_24._3_1_ >> 4;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8198f power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
LAB_000f7596:
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar5 = 0;
    do {
      iVar4 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8198f pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar5,
                 iVar4,(int)*(char *)(param_1 + 0x6223 + iVar5 * 4 + iVar4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 9);
  }
  return;
}
