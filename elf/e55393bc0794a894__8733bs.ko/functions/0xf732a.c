// 功能：实现 phydm_get_thermal_trim_offset_8198f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8198f efuse thermal tri…"，并访问全局量 LAB_000f73ba，根据条件分支处理。
// 名称：phydm_get_thermal_trim_offset_8198f
// 地址：0xf732a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_thermal_trim_offset_8198f(int param_1)

{
  uint uVar1;
  char cVar2;
  byte local_11 [5];

  local_11[0] = 0;
  odm_efuse_one_byte_read(param_1,0x50,local_11);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) || (rtw_drv_log_level < 4)) {
    uVar1 = (uint)local_11[0];
    if (uVar1 == 0) {
      return;
    }
  }
  else {
    printk("%s%sRTW: [RF] [kfree] 8198f efuse thermal trim 0x%X=0x%X\n",&_LC1,&_LC1,0x50,local_11[0]
          );
    uVar1 = (uint)local_11[0];
    if (uVar1 == 0) goto LAB_000f73ba;
  }
  local_11[0] = (byte)(uVar1 & 0x1f);
  cVar2 = (char)((uVar1 & 0x1f) >> 1);
  if ((uVar1 & 1) == 0) {
    cVar2 = -cVar2;
  }
  *(char *)(param_1 + 0x6293) = cVar2;
  *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 2;
LAB_000f73ba:
  if (((((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [kfree] 8198f thermal trim flag:0x%02x\n",&_LC1,&_LC1,
              *(undefined1 *)(param_1 + 0x6220)), (*(byte *)(param_1 + 0x6220) & 2) != 0)) &&
     (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0 && (3 < rtw_drv_log_level)))) {
    printk("%s%sRTW: [RF] [kfree] 8198f thermal:%d\n",&_LC1,&_LC1,(int)*(char *)(param_1 + 0x6293));
  }
  return;
}
