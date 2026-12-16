// 功能：实现 phydm_get_set_power_trim_offset_8814b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、phydm_set_power_trim_offset_8814b，使用字符串 "%s%sRTW: [RF] [kfree] 8814b 2G power trim no …"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_power_trim_offset_8814b
// 地址：0xf4de4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_power_trim_offset_8814b(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char cStack_3f;
  byte local_3e [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;

  local_2a = 0;
  local_3e[0] = 0;
  local_3e[1] = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  odm_efuse_one_byte_read(param_1,0x3ee,&local_2a,0);
  odm_efuse_one_byte_read(param_1,0x3ed,(int)&local_2a + 1,0);
  if ((local_2a._1_1_ == 0xff) && ((byte)local_2a == 0xff)) {
    if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 2G power trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(byte *)(param_1 + 0x3fab) = (byte)local_2a & 0xf;
    *(byte *)(param_1 + 0x3fac) = (byte)local_2a >> 4;
    *(byte *)(param_1 + 0x3fad) = local_2a._1_1_ & 0xf;
    *(byte *)(param_1 + 0x3fae) = local_2a._1_1_ >> 4;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x3ec,local_3e,0);
  odm_efuse_one_byte_read(param_1,0x3eb,local_3e + 1,0);
  odm_efuse_one_byte_read(param_1,0x3ea,&local_3c,0);
  odm_efuse_one_byte_read(param_1,0x3e9,(int)&local_3c + 1,0);
  odm_efuse_one_byte_read(param_1,1000,(int)&local_3c + 2,0);
  odm_efuse_one_byte_read(param_1,999,(int)&local_3c + 3,0);
  odm_efuse_one_byte_read(param_1,0x3e6,&local_38,0);
  odm_efuse_one_byte_read(param_1,0x3e5,(int)&local_38 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3e4,(int)&local_38 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3e3,(int)&local_38 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3e2,&local_34,0);
  odm_efuse_one_byte_read(param_1,0x3e1,(int)&local_34 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3e0,(int)&local_34 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3df,(int)&local_34 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3de,&local_30,0);
  odm_efuse_one_byte_read(param_1,0x3dd,(int)&local_30 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3dc,(int)&local_30 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3db,(int)&local_30 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3da,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x3d9,(int)&local_2c + 1,0);
  pcVar2 = &cStack_3f;
  cVar1 = '\0';
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == -1) {
      cVar1 = cVar1 + '\x01';
    }
  } while (pcVar2 != (char *)((int)&local_2c + 1));
  if (cVar1 == '\x14') {
    if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 5G power trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(byte *)(param_1 + 0x3fb7) = local_3e[0] & 0x1f;
    *(byte *)(param_1 + 0x3fb8) = local_3e[1] & 0x1f;
    *(byte *)(param_1 + 0x3fb9) = (byte)local_3c & 0x1f;
    *(byte *)(param_1 + 0x3fba) = local_3c._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fbb) = local_3c._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fbc) = local_3c._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fbd) = (byte)local_38 & 0x1f;
    *(byte *)(param_1 + 0x3fbe) = local_38._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fbf) = local_38._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc0) = local_38._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc1) = (byte)local_34 & 0x1f;
    *(byte *)(param_1 + 0x3fc2) = local_34._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc3) = local_34._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc4) = local_34._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc5) = (byte)local_30 & 0x1f;
    *(byte *)(param_1 + 0x3fc6) = local_30._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc7) = local_30._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc8) = local_30._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fc9) = (byte)local_2c & 0x1f;
    *(byte *)(param_1 + 0x3fca) = local_2c._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 9;
  }
  phydm_set_power_trim_offset_8814b(param_1);
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8814b power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3fa8));
  }
  if ((*(byte *)(param_1 + 0x3fa8) & 1) != 0) {
    iVar4 = 0;
    do {
      iVar3 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8814b pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar4,
                 iVar3,(int)*(char *)(param_1 + 0x3fab + iVar4 * 4 + iVar3));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  return;
}
