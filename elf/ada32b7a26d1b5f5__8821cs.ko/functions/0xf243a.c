// 功能：实现 phydm_get_tssi_trim_offset_8822c：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8822c tssi trim no PG "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_tssi_trim_offset_8822c
// 地址：0xf243a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_offset_8822c(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  cVar2 = '\0';
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  odm_efuse_one_byte_read(param_1,0x1c0,local_38,0);
  odm_efuse_one_byte_read(param_1,0x1bf,local_38 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1be,local_38 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1bd,local_38 + 3,0);
  odm_efuse_one_byte_read(param_1,0x1bc,&local_34,0);
  odm_efuse_one_byte_read(param_1,0x1bb,(int)&local_34 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1ba,(int)&local_34 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1b9,(int)&local_34 + 3,0);
  odm_efuse_one_byte_read(param_1,0x1b8,&local_30,0);
  odm_efuse_one_byte_read(param_1,0x1b7,(int)&local_30 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1b6,(int)&local_30 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1b5,(int)&local_30 + 3,0);
  odm_efuse_one_byte_read(param_1,0x1b4,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x1b3,(int)&local_2c + 1,0);
  odm_efuse_one_byte_read(param_1,0x1b2,(int)&local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x1b1,(int)&local_2c + 3,0);
  pcVar1 = local_38 + -1;
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == -1) {
      cVar2 = cVar2 + '\x01';
    }
  } while (pcVar1 != (char *)((int)&local_2c + 3));
  if (cVar2 == '\x10') {
    if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8822c tssi trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(char *)(param_1 + 0x3fcf) = local_38[0];
    *(char *)(param_1 + 0x3fd0) = local_38[1];
    *(char *)(param_1 + 0x3fd3) = local_38[0];
    *(char *)(param_1 + 0x3fd4) = local_38[1];
    *(char *)(param_1 + 0x3fd7) = local_38[2];
    *(char *)(param_1 + 0x3fd8) = local_38[3];
    *(undefined1 *)(param_1 + 0x3fdb) = (undefined1)local_34;
    *(undefined1 *)(param_1 + 0x3fdc) = local_34._1_1_;
    *(undefined1 *)(param_1 + 0x3fdf) = local_34._2_1_;
    *(undefined1 *)(param_1 + 0x3fe0) = local_34._3_1_;
    *(undefined1 *)(param_1 + 0x3fe3) = (undefined1)local_30;
    *(undefined1 *)(param_1 + 0x3fe4) = local_30._1_1_;
    *(undefined1 *)(param_1 + 0x3fe7) = local_30._2_1_;
    *(undefined1 *)(param_1 + 0x3fe8) = local_30._3_1_;
    *(undefined1 *)(param_1 + 0x3feb) = (undefined1)local_2c;
    *(undefined1 *)(param_1 + 0x3fec) = local_2c._1_1_;
    *(undefined1 *)(param_1 + 0x3fef) = local_2c._2_1_;
    *(undefined1 *)(param_1 + 0x3ff0) = local_2c._3_1_;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 0x20;
    iVar4 = 0;
    do {
      iVar3 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8822c tssi_trim[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar4,iVar3,
                 (int)*(char *)(param_1 + 0x3fcf + iVar4 * 4 + iVar3));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 2);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  return;
}
