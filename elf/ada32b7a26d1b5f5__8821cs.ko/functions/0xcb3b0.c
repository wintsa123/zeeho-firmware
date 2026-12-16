// 功能：实现 phydm_rx_rate_distribution：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [RxRate Cnt] =============> "，并访问全局量 LAB_000cb3ee，根据条件分支处理。
// 名称：phydm_rx_rate_distribution
// 地址：0xcb3b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_rate_distribution(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (uint)*(byte *)(param_1 + 0x90);
  if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
    if (rtw_drv_log_level < 4) {
      if (**(byte **)(param_1 + 0xcc) < 0xf) goto LAB_000cb3ee;
    }
    else {
      printk("%s%sRTW: [PHYDM] [RxRate Cnt] =============>\n",&_LC0,&_LC0);
      if (**(byte **)(param_1 + 0xcc) < 0xf) {
        if (((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) || (rtw_drv_log_level < 4))
        goto LAB_000cb3ee;
        printk("%s%sRTW: [PHYDM] * CCK = {%d, %d, %d, %d}\n",&_LC0,&_LC0,
               *(undefined2 *)(param_1 + 0x5a2),*(undefined2 *)(param_1 + 0x5a4),
               *(undefined2 *)(param_1 + 0x5a6),*(undefined2 *)(param_1 + 0x5a8));
      }
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000cb3ee;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] * OFDM = {%d, %d, %d, %d, %d, %d, %d, %d}\n",&_LC0,&_LC0,
             *(undefined2 *)(param_1 + 0x5aa),*(undefined2 *)(param_1 + 0x5ac),
             *(undefined2 *)(param_1 + 0x5ae),*(undefined2 *)(param_1 + 0x5b0),
             *(undefined2 *)(param_1 + 0x5b2),*(undefined2 *)(param_1 + 0x5b4),
             *(undefined2 *)(param_1 + 0x5b6),*(undefined2 *)(param_1 + 0x5b8));
    }
  }
LAB_000cb3ee:
  if (*(char *)(param_1 + 0x5de) == '\0') {
    if (*(char *)(param_1 + 0x608) == '\0') {
      return;
    }
    if (uVar4 == 0) {
      return;
    }
  }
  else {
    if (uVar4 == 0) {
      return;
    }
    uVar5 = 0;
    do {
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        iVar3 = (uVar5 & 0x1f) * 8;
        iVar2 = param_1 + (uVar5 & 0x1f) * 0x10;
        printk("%s%sRTW: [PHYDM] * HT MCS[%d :%d ] = {%d, %d, %d, %d, %d, %d, %d, %d}\n",&_LC0,&_LC0
               ,iVar3,iVar3 + 7,*(undefined2 *)(iVar2 + 0x5ba),*(undefined2 *)(iVar2 + 0x5bc),
               *(undefined2 *)(iVar2 + 0x5be),*(undefined2 *)(iVar2 + 0x5c0),
               *(undefined2 *)(iVar2 + 0x5c2),*(undefined2 *)(iVar2 + 0x5c4),
               *(undefined2 *)(iVar2 + 0x5c6),*(undefined2 *)(iVar2 + 0x5c8));
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xff) < uVar4);
    if (*(char *)(param_1 + 0x5df) == '\0') {
      cVar1 = *(char *)(param_1 + 0x608);
    }
    else {
      uVar5 = 0;
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
          iVar3 = (uVar5 & 0x1f) * 8;
          iVar2 = param_1 + (uVar5 & 0x1f) * 0x10;
          printk("%s%sRTW: [PHYDM] * [Low BW 20M] HT MCS[%d :%d ] = {%d, %d, %d, %d, %d, %d, %d, %d}\n"
                 ,&_LC0,&_LC0,iVar3,iVar3 + 7,*(undefined2 *)(iVar2 + 0x5ca),
                 *(undefined2 *)(iVar2 + 0x5cc),*(undefined2 *)(iVar2 + 0x5ce),
                 *(undefined2 *)(iVar2 + 0x5d0),*(undefined2 *)(iVar2 + 0x5d2),
                 *(undefined2 *)(iVar2 + 0x5d4),*(undefined2 *)(iVar2 + 0x5d6),
                 *(undefined2 *)(iVar2 + 0x5d8));
        }
        uVar5 = uVar5 + 1;
      } while ((uVar5 & 0xff) < uVar4);
      cVar1 = *(char *)(param_1 + 0x608);
    }
    if (cVar1 == '\0') {
      return;
    }
  }
  uVar5 = 0;
  do {
    if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
      iVar2 = (uVar5 * 0x14 & 0x1fc) + param_1;
      printk("%s%sRTW: [PHYDM] * VHT-%d ss MCS[0:9] = {%d, %d, %d, %d, %d, %d, %d, %d, %d, %d}\n",
             &_LC0,&_LC0,uVar5 + 1,*(undefined2 *)(iVar2 + 0x5e0),*(undefined2 *)(iVar2 + 0x5e2),
             *(undefined2 *)(iVar2 + 0x5e4),*(undefined2 *)(iVar2 + 0x5e6),
             *(undefined2 *)(iVar2 + 0x5e8),*(undefined2 *)(iVar2 + 0x5ea),
             *(undefined2 *)(iVar2 + 0x5ec),*(undefined2 *)(iVar2 + 0x5ee),
             *(undefined2 *)(iVar2 + 0x5f0),*(undefined2 *)(iVar2 + 0x5f2));
    }
    uVar5 = uVar5 + 1;
  } while ((uVar5 & 0xff) < uVar4);
  if (*(char *)(param_1 + 0x5df) == '\0') {
    if (*(char *)(param_1 + 0x609) == '\0') {
      return;
    }
    if (uVar4 == 0) {
      return;
    }
  }
  else {
    uVar5 = 0;
    do {
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        iVar2 = (uVar5 * 0x14 & 0x1fc) + param_1;
        printk("%s%sRTW: [PHYDM] *[Low BW 20M] VHT-%d ss MCS[0:9] = {%d, %d, %d, %d, %d, %d, %d, %d, %d, %d}\n"
               ,&_LC0,&_LC0,uVar5 + 1,*(undefined2 *)(iVar2 + 0x5ca),*(undefined2 *)(iVar2 + 0x5cc),
               *(undefined2 *)(iVar2 + 0x5ce),*(undefined2 *)(iVar2 + 0x5d0),
               *(undefined2 *)(iVar2 + 0x5d2),*(undefined2 *)(iVar2 + 0x5d4),
               *(undefined2 *)(iVar2 + 0x5d6),*(undefined2 *)(iVar2 + 0x5d8),
               *(undefined2 *)(iVar2 + 0x5da),*(undefined2 *)(iVar2 + 0x5dc));
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xff) < uVar4);
    if (*(char *)(param_1 + 0x609) == '\0') {
      return;
    }
  }
  uVar5 = 0;
  do {
    if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
      iVar2 = (uVar5 * 0x14 & 0x1fc) + param_1;
      printk("%s%sRTW: [PHYDM] *[Low BW 40M] VHT-%d ss MCS[0:9] = {%d, %d, %d, %d, %d, %d, %d, %d, %d, %d}\n"
             ,&_LC0,&_LC0,uVar5 + 1,*(undefined2 *)(iVar2 + 0x5f4),*(undefined2 *)(iVar2 + 0x5f6),
             *(undefined2 *)(iVar2 + 0x5f8),*(undefined2 *)(iVar2 + 0x5fa),
             *(undefined2 *)(iVar2 + 0x5fc),*(undefined2 *)(iVar2 + 0x5fe),
             *(undefined2 *)(iVar2 + 0x600),*(undefined2 *)(iVar2 + 0x602),
             *(undefined2 *)(iVar2 + 0x604),*(undefined2 *)(iVar2 + 0x606));
    }
    uVar5 = uVar5 + 1;
  } while ((uVar5 & 0xff) < uVar4);
  return;
}
