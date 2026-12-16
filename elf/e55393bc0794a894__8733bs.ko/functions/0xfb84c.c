// 功能：实现 phydm_get_thermal_trim_offset_8814b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8814b Efuse thermal S%d…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_thermal_trim_offset_8814b
// 地址：0xfb84c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_thermal_trim_offset_8814b(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte local_19;

  local_19 = 0xff;
  odm_efuse_one_byte_read(param_1,0x3d4,&local_19,0);
  if (local_19 != 0xff) {
    uVar4 = 0;
    do {
      uVar3 = uVar4 & 0xff;
      if (uVar3 == 0) {
        odm_efuse_one_byte_read(param_1,0x3d4,&local_19,0);
      }
      else if (uVar3 == 1) {
        odm_efuse_one_byte_read(param_1,0x3d3,&local_19,0);
      }
      else if (uVar3 == 2) {
        odm_efuse_one_byte_read(param_1,0x3d2,&local_19,0);
      }
      else if (uVar3 == 3) {
        odm_efuse_one_byte_read(param_1,0x3d1,&local_19,0);
      }
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8814b Efuse thermal S%d:0x%x\n",&_LC1,&_LC1,uVar4,local_19);
      }
      bVar1 = (byte)(local_19 & 0x1f);
      cVar2 = (char)((local_19 & 0x1f) >> 1);
      if ((local_19 & 1) == 0) {
        cVar2 = -cVar2;
      }
      *(char *)(param_1 + 0x6294 + uVar4) = cVar2;
      uVar4 = uVar4 + 1;
      local_19 = bVar1;
    } while (uVar4 != 4);
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 2;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8814b thermal trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  iVar5 = param_1;
  do {
    if ((((*(byte *)(param_1 + 0x6220) & 2) != 0) &&
        ((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b thermal S%d:%d\n",&_LC1,&_LC1,iVar5 - param_1,
             (int)*(char *)(iVar5 + 0x6294));
    }
    iVar5 = iVar5 + 1;
  } while (param_1 + 4 != iVar5);
  return;
}
