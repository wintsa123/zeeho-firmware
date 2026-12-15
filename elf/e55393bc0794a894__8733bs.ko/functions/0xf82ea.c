// 功能：实现 phydm_get_tssi_trim_offset_8822c：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8822c tssi trim no PG "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_tssi_trim_offset_8822c
// 地址：0xf82ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_offset_8822c(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  cVar2 = '\0';
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  odm_efuse_one_byte_read(param_1,0x1c0,local_30,0);
  odm_efuse_one_byte_read(param_1,0x1bf,local_30 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1be,local_30 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1bd,local_30 + 3,0);
  odm_efuse_one_byte_read(param_1,0x1bc,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x1bb,(int)&local_2c + 1,0);
  odm_efuse_one_byte_read(param_1,0x1ba,(int)&local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x1b9,(int)&local_2c + 3,0);
  odm_efuse_one_byte_read(param_1,0x1b8,&local_28,0);
  odm_efuse_one_byte_read(param_1,0x1b7,(int)&local_28 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1b6,(int)&local_28 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1b5,(int)&local_28 + 3,0);
  odm_efuse_one_byte_read(param_1,0x1b4,&local_24,0);
  odm_efuse_one_byte_read(param_1,0x1b3,(int)&local_24 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1b2,(int)&local_24 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1b1,(int)&local_24 + 3,0);
  pcVar1 = local_30 + -1;
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == -1) {
      cVar2 = cVar2 + '\x01';
    }
  } while (pcVar1 != (char *)((int)&local_24 + 3));
  if (cVar2 == '\x10') {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8822c tssi trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(char *)(param_1 + 0x6247) = local_30[0];
    *(char *)(param_1 + 0x6248) = local_30[1];
    *(char *)(param_1 + 0x624b) = local_30[0];
    *(char *)(param_1 + 0x624c) = local_30[1];
    *(char *)(param_1 + 0x624f) = local_30[2];
    *(char *)(param_1 + 0x6250) = local_30[3];
    *(undefined1 *)(param_1 + 0x6253) = (undefined1)local_2c;
    *(undefined1 *)(param_1 + 0x6254) = local_2c._1_1_;
    *(undefined1 *)(param_1 + 0x6257) = local_2c._2_1_;
    *(undefined1 *)(param_1 + 0x6258) = local_2c._3_1_;
    *(undefined1 *)(param_1 + 0x625b) = (undefined1)local_28;
    *(undefined1 *)(param_1 + 0x625c) = local_28._1_1_;
    *(undefined1 *)(param_1 + 0x625f) = local_28._2_1_;
    *(undefined1 *)(param_1 + 0x6260) = local_28._3_1_;
    *(undefined1 *)(param_1 + 0x6263) = (undefined1)local_24;
    *(undefined1 *)(param_1 + 0x6264) = local_24._1_1_;
    *(undefined1 *)(param_1 + 0x6267) = local_24._2_1_;
    *(undefined1 *)(param_1 + 0x6268) = local_24._3_1_;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 0x20;
    iVar4 = 0;
    do {
      iVar3 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8822c tssi_trim[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar4,iVar3,
                 (int)*(char *)(param_1 + 0x6247 + iVar4 * 4 + iVar3));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 2);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  return;
}
