// 功能：实现 phydm_get_tssi_trim_offset_8723f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8723F tssi trim no PG "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_tssi_trim_offset_8723f
// 地址：0xf5b48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_offset_8723f(int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_38[0] = -1;
  local_38[1] = -1;
  local_38[2] = -1;
  local_38[3] = -1;
  local_34 = 0xffffffff;
  local_30 = 0xffffffff;
  local_2c = 0xffffffff;
  odm_efuse_one_byte_read(param_1,0x1dd,local_38,0);
  odm_efuse_one_byte_read(param_1,0x1dc,local_38 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1db,local_38 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1da,local_38 + 3,0);
  odm_efuse_one_byte_read(param_1,0x1d9,&local_34,0);
  odm_efuse_one_byte_read(param_1,0x1d8,(int)&local_34 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1d7,&local_30,0);
  odm_efuse_one_byte_read(param_1,0x1d6,(int)&local_30 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1d5,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x1d4,(int)&local_2c + 2,0);
  pcVar2 = local_38 + -1;
  cVar1 = '\0';
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == -1) {
      cVar1 = cVar1 + '\x01';
    }
  } while (pcVar2 != (char *)((int)&local_2c + 3));
  if (cVar1 == '\x10') {
    uVar3 = 0;
    do {
      while (uVar3 < 2) {
        *(undefined1 *)(param_1 + uVar3 * 4 + 0x3fcf) = 0;
        if ((uVar3 + 1 & 0xff) < 2) {
          *(undefined1 *)(param_1 + 0x3fd3) = 0;
        }
        uVar3 = 3;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 9);
    if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8723F tssi trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(char *)(param_1 + 0x3fcf) = local_38[0];
    *(char *)(param_1 + 0x3fd0) = local_38[1];
    *(char *)(param_1 + 0x3fd3) = local_38[2];
    *(char *)(param_1 + 0x3fd4) = local_38[3];
    *(undefined1 *)(param_1 + 0x3fd7) = (undefined1)local_34;
    iVar5 = 0;
    *(undefined1 *)(param_1 + 0x3fd8) = 0;
    *(undefined1 *)(param_1 + 0x3fdb) = local_34._2_1_;
    *(undefined1 *)(param_1 + 0x3fdc) = 0;
    *(undefined1 *)(param_1 + 0x3fdf) = (undefined1)local_30;
    *(undefined1 *)(param_1 + 0x3fe0) = 0;
    *(undefined1 *)(param_1 + 0x3fe3) = local_30._2_1_;
    *(undefined1 *)(param_1 + 0x3fe4) = 0;
    *(undefined1 *)(param_1 + 0x3fe7) = (undefined1)local_2c;
    *(undefined1 *)(param_1 + 0x3fe8) = 0;
    *(undefined1 *)(param_1 + 0x3feb) = local_2c._2_1_;
    *(undefined1 *)(param_1 + 0x3fec) = 0;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 0x20;
    do {
      iVar4 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8723F tssi_trim[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar5,iVar4,
                 (int)*(char *)(param_1 + 0x3fcf + iVar5 * 4 + iVar4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 2);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 8);
  }
  return;
}
