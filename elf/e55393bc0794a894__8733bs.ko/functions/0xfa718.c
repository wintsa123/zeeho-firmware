// 功能：实现 phydm_get_thermal_trim_offset_8710c：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8710c Efuse thermal:0x%…"，并访问全局量 LAB_000fa77a，根据条件分支处理。
// 名称：phydm_get_thermal_trim_offset_8710c
// 地址：0xfa718
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_thermal_trim_offset_8710c(int param_1)

{
  uint uVar1;
  char cVar2;
  byte local_11 [5];

  local_11[0] = 0;
  odm_efuse_one_byte_read(param_1,0x1ef,local_11);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) || (rtw_drv_log_level < 4)) {
    uVar1 = (uint)local_11[0];
    if (uVar1 == 0xff) {
      return;
    }
  }
  else {
    printk("%s%sRTW: [RF] [kfree] 8710c Efuse thermal:0x%x\n",&_LC1,&_LC1,local_11[0]);
    uVar1 = (uint)local_11[0];
    if (uVar1 == 0xff) goto LAB_000fa77a;
  }
  local_11[0] = (byte)(uVar1 & 0x1f);
  cVar2 = (char)((uVar1 & 0x1f) >> 1);
  if ((uVar1 & 1) == 0) {
    cVar2 = -cVar2;
  }
  *(char *)(param_1 + 0x6293) = cVar2;
  *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 2;
LAB_000fa77a:
  if (((((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [kfree] 8710c thermal trim flag:0x%02x\n",&_LC1,&_LC1,
              *(undefined1 *)(param_1 + 0x6220)), (*(byte *)(param_1 + 0x6220) & 2) != 0)) &&
     (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0 && (3 < rtw_drv_log_level)))) {
    printk("%s%sRTW: [RF] [kfree] 8710c thermal:%d\n",&_LC1,&_LC1,(int)*(char *)(param_1 + 0x6293));
  }
  return;
}
