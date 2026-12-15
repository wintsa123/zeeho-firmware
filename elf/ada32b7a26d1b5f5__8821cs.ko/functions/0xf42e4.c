// 功能：实现 phydm_get_tssi_trim_offset_8197g：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8197g tssi trim no PG "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_tssi_trim_offset_8197g
// 地址：0xf42e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_offset_8197g(int param_1)

{
  char *pcVar2;
  char *pcVar1;
  char cVar3;
  int iVar4;
  int iVar5;
  char local_2c [8];

  cVar3 = '\0';
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  odm_efuse_one_byte_read(param_1,0x1c,local_2c,0);
  odm_efuse_one_byte_read(param_1,0x1d,local_2c + 1,0);
  odm_efuse_one_byte_read(param_1,0x1e,local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x1f,local_2c + 3,0);
  pcVar2 = local_2c;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      cVar3 = cVar3 + '\x01';
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != local_2c + 4);
  if (cVar3 == '\x04') {
    if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8197g tssi trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(char *)(param_1 + 0x3fcf) = local_2c[0];
    *(char *)(param_1 + 0x3fd0) = local_2c[1];
    *(char *)(param_1 + 0x3fd3) = local_2c[0];
    *(char *)(param_1 + 0x3fd4) = local_2c[1];
    *(char *)(param_1 + 0x3fd7) = local_2c[2];
    *(char *)(param_1 + 0x3fd8) = local_2c[3];
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 0x20;
    iVar5 = 0;
    do {
      iVar4 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8197g tssi_trim[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar5,iVar4,
                 (int)*(char *)(param_1 + 0x3fcf + iVar5 * 4 + iVar4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 2);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 9);
  }
  return;
}
