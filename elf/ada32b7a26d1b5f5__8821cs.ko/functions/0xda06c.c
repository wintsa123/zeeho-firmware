// 功能：实现 phydm_rssi_lv_dec：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] curr RA level=(%d), Table_or…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_rssi_lv_dec
// 地址：0xda06c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_rssi_lv_dec(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  byte bStack_20;
  uint local_1f;
  undefined2 local_1b;
  undefined1 local_19;

  local_1f = 0x2a262214;
  local_1b = 0x322e;
  local_19 = 100;
  if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] curr RA level=(%d), Table_ori=[%d, %d, %d, %d, %d, %d]\n",&_LC8,&_LC8,
           param_3,0x14,0x22,0x26,0x2a,0x2e,0x32);
  }
  puVar3 = &local_1f;
  uVar2 = 0;
  do {
    if (param_3 <= (uVar2 & 0xff)) {
      *(char *)puVar3 = (char)*puVar3 + '\x03';
    }
    uVar2 = uVar2 + 1;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while (uVar2 != 7);
  if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] RSSI=(%d), Table_mod=[%d, %d, %d, %d, %d, %d]\n",&_LC8,&_LC8,param_2,
           local_1f & 0xff,local_1f >> 8 & 0xff,local_1f >> 0x10 & 0xff,local_1f >> 0x18,
           (undefined1)local_1b,local_1b._1_1_);
  }
  pbVar1 = &bStack_20;
  uVar2 = 0;
  do {
    pbVar1 = pbVar1 + 1;
    if (param_2 < *pbVar1) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 7);
  return 0;
}
