// 功能：实现 halrf_tssi_get_efuse_8733b：查询、读取或获取所需数据；调用 printk、odm_efuse_logical_map_read，使用字符串 "%s%sRTW: [RF] [RF][TSSI]===>%s "，根据条件分支处理，包含循环遍历。
// 名称：halrf_tssi_get_efuse_8733b
// 地址：0x104c4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_get_efuse_8733b(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint local_24;
  uint local_20 [2];

  local_20[1] = 0xff;
  local_20[0] = 0;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI]===>%s\n",&_LC2,&_LC2,"halrf_tssi_get_efuse_8733b");
  }
  puVar6 = (undefined1 *)(param_1 + 0x2d68);
  do {
    odm_efuse_logical_map_read
              (param_1,1,(uint)(puVar6 + (0x10 - (param_1 + 0x2d68))) & 0xffff,local_20 + 1);
    puVar5 = puVar6 + 1;
    *puVar6 = (char)local_20[1];
    puVar6 = puVar5;
  } while (puVar5 != (undefined1 *)(param_1 + 0x2d73));
  pcVar8 = (char *)(param_1 + 0x2d72);
  pcVar7 = (char *)(param_1 + 0x2d80);
  iVar9 = 0x22 - (int)pcVar8;
  do {
    odm_efuse_logical_map_read(param_1,1,(uint)(pcVar8 + iVar9) & 0xffff,local_20 + 1);
    pcVar8 = pcVar8 + 1;
    *pcVar8 = (char)local_20[1];
  } while (pcVar8 != pcVar7);
  pcVar1 = (char *)(param_1 + 0x2d67);
  cVar2 = '\0';
  pcVar8 = pcVar1;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == -1) {
      cVar2 = cVar2 + '\x01';
    }
  } while (pcVar8 != pcVar7);
  if (cVar2 == '\x19') {
    do {
      pcVar1 = pcVar1 + 1;
      *pcVar1 = '\0';
    } while (pcVar1 != pcVar7);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI][s0] 8733B efuse tsside no PG\n",&_LC2,&_LC2);
    }
  }
  puVar6 = (undefined1 *)(param_1 + 0x2d81);
  do {
    odm_efuse_logical_map_read
              (param_1,1,(uint)(puVar6 + (0x3a - (param_1 + 0x2d81))) & 0xffff,local_20 + 1);
    puVar5 = puVar6 + 1;
    *puVar6 = (char)local_20[1];
    puVar6 = puVar5;
  } while (puVar5 != (undefined1 *)(param_1 + 0x2d8c));
  pcVar7 = (char *)(param_1 + 0x2d80);
  cVar2 = '\0';
  pcVar8 = pcVar7;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == -1) {
      cVar2 = cVar2 + '\x01';
    }
  } while ((char *)(param_1 + 0x2d8b) != pcVar8);
  if (cVar2 == '\v') {
    do {
      pcVar7 = pcVar7 + 1;
      *pcVar7 = '\0';
    } while ((char *)(param_1 + 0x2d8b) != pcVar7);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI][s1] 8733B efuse tsside no PG\n",&_LC2,&_LC2);
    }
  }
  odm_efuse_logical_map_read(param_1,1,0xba,&local_24);
  *(undefined1 *)(param_1 + 0x339b) = 0;
  uVar3 = (undefined1)local_24;
  if ((local_24 & 0xff) == 0xff) {
    uVar3 = 0x20;
  }
  *(undefined1 *)(param_1 + 0x2e04) = uVar3;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][Xtal] TSSI thermal_tmp = 0x%x\n",&_LC2,&_LC2,uVar3);
  }
  odm_efuse_logical_map_read(param_1,1,200,local_20);
  if ((local_20[0] & 0xff) >> 4 == 0xf) {
    bVar4 = 0;
  }
  else {
    bVar4 = (byte)(local_20[0] >> 4) & 0xf;
  }
  *(byte *)(param_1 + 0x3318) = bVar4;
  return;
}
