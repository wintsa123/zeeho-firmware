// 功能：实现 phydm_rx_rate_distribution：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [RxRate Cnt] =============> "，并访问全局量 LAB_000c7c60，根据条件分支处理。
// 名称：phydm_rx_rate_distribution
// 地址：0xc7c20
// 组件：8733bs.ko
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
      if (**(byte **)(param_1 + 0x111c) < 0xf) goto LAB_000c7c60;
    }
    else {
      printk("%s%sRTW: [PHYDM] [RxRate Cnt] =============>\n",&_LC0,&_LC0);
      if (**(byte **)(param_1 + 0x111c) < 0xf) {
        if (((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) || (rtw_drv_log_level < 4))
        goto LAB_000c7c60;
        printk("%s%sRTW: [PHYDM] * CCK = {%d, %d, %d, %d}\n",&_LC0,&_LC0,
               *(undefined2 *)(param_1 + 0x25f6),*(undefined2 *)(param_1 + 0x25f8),
               *(undefined2 *)(param_1 + 0x25fa),*(undefined2 *)(param_1 + 0x25fc));
      }
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c7c60;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] * OFDM = {%d, %d, %d, %d, %d, %d, %d, %d}\n",&_LC0,&_LC0,
             *(undefined2 *)(param_1 + 0x25fe),*(undefined2 *)(param_1 + 0x2600),
             *(undefined2 *)(param_1 + 0x2602),*(undefined2 *)(param_1 + 0x2604),
             *(undefined2 *)(param_1 + 0x2606),*(undefined2 *)(param_1 + 0x2608),
             *(undefined2 *)(param_1 + 0x260a),*(undefined2 *)(param_1 + 0x260c));
    }
  }
LAB_000c7c60:
  if (*(char *)(param_1 + 0x2632) == '\0') {
    if (*(char *)(param_1 + 0x265c) == '\0') {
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
               ,iVar3,iVar3 + 7,*(undefined2 *)(iVar2 + 0x260e),*(undefined2 *)(iVar2 + 0x2610),
               *(undefined2 *)(iVar2 + 0x2612),*(undefined2 *)(iVar2 + 0x2614),
               *(undefined2 *)(iVar2 + 0x2616),*(undefined2 *)(iVar2 + 0x2618),
               *(undefined2 *)(iVar2 + 0x261a),*(undefined2 *)(iVar2 + 0x261c));
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xff) < uVar4);
    if (*(char *)(param_1 + 0x2633) == '\0') {
      cVar1 = *(char *)(param_1 + 0x265c);
    }
    else {
      uVar5 = 0;
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
          iVar3 = (uVar5 & 0x1f) * 8;
          iVar2 = param_1 + (uVar5 & 0x1f) * 0x10;
          printk("%s%sRTW: [PHYDM] * [Low BW 20M] HT MCS[%d :%d ] = {%d, %d, %d, %d, %d, %d, %d, %d}\n"
                 ,&_LC0,&_LC0,iVar3,iVar3 + 7,*(undefined2 *)(iVar2 + 0x261e),
                 *(undefined2 *)(iVar2 + 0x2620),*(undefined2 *)(iVar2 + 0x2622),
                 *(undefined2 *)(iVar2 + 0x2624),*(undefined2 *)(iVar2 + 0x2626),
                 *(undefined2 *)(iVar2 + 0x2628),*(undefined2 *)(iVar2 + 0x262a),
                 *(undefined2 *)(iVar2 + 0x262c));
        }
        uVar5 = uVar5 + 1;
      } while ((uVar5 & 0xff) < uVar4);
      cVar1 = *(char *)(param_1 + 0x265c);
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
             &_LC0,&_LC0,uVar5 + 1,*(undefined2 *)(iVar2 + 0x2634),*(undefined2 *)(iVar2 + 0x2636),
             *(undefined2 *)(iVar2 + 0x2638),*(undefined2 *)(iVar2 + 0x263a),
             *(undefined2 *)(iVar2 + 0x263c),*(undefined2 *)(iVar2 + 0x263e),
             *(undefined2 *)(iVar2 + 0x2640),*(undefined2 *)(iVar2 + 0x2642),
             *(undefined2 *)(iVar2 + 0x2644),*(undefined2 *)(iVar2 + 0x2646));
    }
    uVar5 = uVar5 + 1;
  } while ((uVar5 & 0xff) < uVar4);
  if (*(char *)(param_1 + 0x2633) == '\0') {
    if (*(char *)(param_1 + 0x265d) == '\0') {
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
               ,&_LC0,&_LC0,uVar5 + 1,*(undefined2 *)(iVar2 + 0x261e),
               *(undefined2 *)(iVar2 + 0x2620),*(undefined2 *)(iVar2 + 0x2622),
               *(undefined2 *)(iVar2 + 0x2624),*(undefined2 *)(iVar2 + 0x2626),
               *(undefined2 *)(iVar2 + 0x2628),*(undefined2 *)(iVar2 + 0x262a),
               *(undefined2 *)(iVar2 + 0x262c),*(undefined2 *)(iVar2 + 0x262e),
               *(undefined2 *)(iVar2 + 0x2630));
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xff) < uVar4);
    if (*(char *)(param_1 + 0x265d) == '\0') {
      return;
    }
  }
  uVar5 = 0;
  do {
    if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
      iVar2 = (uVar5 * 0x14 & 0x1fc) + param_1;
      printk("%s%sRTW: [PHYDM] *[Low BW 40M] VHT-%d ss MCS[0:9] = {%d, %d, %d, %d, %d, %d, %d, %d, %d, %d}\n"
             ,&_LC0,&_LC0,uVar5 + 1,*(undefined2 *)(iVar2 + 0x2648),*(undefined2 *)(iVar2 + 0x264a),
             *(undefined2 *)(iVar2 + 0x264c),*(undefined2 *)(iVar2 + 0x264e),
             *(undefined2 *)(iVar2 + 0x2650),*(undefined2 *)(iVar2 + 0x2652),
             *(undefined2 *)(iVar2 + 0x2654),*(undefined2 *)(iVar2 + 0x2656),
             *(undefined2 *)(iVar2 + 0x2658),*(undefined2 *)(iVar2 + 0x265a));
    }
    uVar5 = uVar5 + 1;
  } while ((uVar5 & 0xff) < uVar4);
  return;
}
