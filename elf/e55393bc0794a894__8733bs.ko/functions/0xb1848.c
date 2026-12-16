// 功能：实现 fill_default_txdesc：处理相关业务逻辑；调用 rtw_hal_get_port、rtl8733b_get_tx_desc_size、_rtw_memset、MRateToHwRate、printk，使用字符串 "%s%sRTW: %s: TXAGG_FRAMETAG "，并访问全局量 LAB_000b191c，根据条件分支处理。
// 名称：fill_default_txdesc
// 地址：0xb1848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void fill_default_txdesc(int param_1,uint *param_2)

{
  undefined2 uVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;

  iVar12 = *(int *)(param_1 + 0xd4);
  iVar13 = *(int *)(iVar12 + 0x44f0);
  bVar3 = *(byte *)(param_1 + 0x5d);
  uVar5 = rtw_hal_get_port(iVar12);
  uVar6 = rtl8733b_get_tx_desc_size(iVar12);
  _rtw_memset(param_2,0,uVar6);
  iVar9 = *(int *)(param_1 + 0xd0);
  if (iVar9 != 1) {
    if (iVar9 == 3) {
      uVar8 = param_2[1];
      uVar10 = *(byte *)(param_1 + 0x49) & 0x7f;
      param_2[1] = uVar8 & 0xffffff80 | uVar10;
      uVar11 = (*(byte *)(param_1 + 0x71) & 0x1f) << 8;
      param_2[1] = uVar11 | uVar8 & 0xffffe080 | uVar10;
      param_2[1] = uVar11 | uVar8 & 0xffe0e080 | uVar10 | (*(byte *)(param_1 + 0x66) & 0x1f) << 0x10
      ;
      param_2[9] = (*(ushort *)(param_1 + 0xe) & 0xfff) << 0xc | param_2[9] & 0xff000fff;
      param_2[3] = param_2[3] | 0x100;
      param_2[6] = (uint)(ushort)((ushort)*(byte *)(param_1 + 0x77) << 0xc) |
                   param_2[6] & 0xffff0fff;
      uVar8 = param_2[4];
      uVar10 = MRateToHwRate(*(undefined1 *)(param_1 + 0x74));
      param_2[4] = uVar10 & 0x7f | uVar8 & 0xffffff80 | 0x20000;
      uVar8 = uVar10 & 0x7f | uVar8 & 0xff03ff80;
      if (*(char *)(param_1 + 0x76) == '\x01') {
        uVar8 = uVar8 | 0x1a0000;
      }
      else {
        uVar8 = uVar8 | 0x320000;
      }
      param_2[4] = uVar8;
      if (*(char *)(param_1 + 0xe2) != '\0') {
        param_2[2] = param_2[2] | 0x80000;
        param_2[6] = param_2[6] & 0xfffff000 |
                     (uint)*(byte *)(*(int *)(*(int *)(iVar12 + 0x14) + 0xf8) + 0x11c4);
      }
    }
    else if (iVar9 == 8) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: TXAGG_FRAMETAG\n",&_LC0,&_LC0,"fill_default_txdesc");
      }
    }
    else if (iVar9 == 7) {
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: MP_FRAMETAG\n",&_LC0,&_LC0,"fill_default_txdesc");
      }
      fill_txdesc_for_mp(iVar12,param_2);
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: frame_tag=0x%x\n",&_LC0,&_LC0,"fill_default_txdesc",iVar9);
      }
      uVar8 = param_2[1];
      uVar10 = *(byte *)(param_1 + 0x49) & 0x7f;
      param_2[1] = uVar8 & 0xffffff80 | uVar10;
      uVar11 = (*(byte *)(param_1 + 0x66) & 0x1f) << 0x10;
      param_2[1] = uVar11 | uVar8 & 0xffe0ff80 | uVar10;
      param_2[1] = uVar11 | uVar8 & 0xffe0e080 | uVar10 | (*(byte *)(param_1 + 0x71) & 0x1f) << 8;
      param_2[9] = (*(ushort *)(param_1 + 0xe) & 0xfff) << 0xc | param_2[9] & 0xff000fff;
      param_2[3] = param_2[3] | 0x100;
      uVar8 = param_2[4];
      uVar10 = MRateToHwRate(*(undefined1 *)(iVar12 + 0xf1a));
      param_2[4] = uVar10 & 0x7f | uVar8 & 0xffffff80;
    }
    goto LAB_000b191c;
  }
  iVar9 = param_1 + 8;
  uVar8 = param_2[1];
  uVar10 = *(byte *)(param_1 + 0x49) & 0x7f;
  param_2[1] = uVar8 & 0xffffff80 | uVar10;
  uVar11 = (*(byte *)(param_1 + 0x66) & 0x1f) << 0x10;
  param_2[1] = uVar11 | uVar8 & 0xffe0ff80 | uVar10;
  param_2[1] = uVar11 | uVar8 & 0xffe0e080 | uVar10 | (*(byte *)(param_1 + 0x71) & 0x1f) << 8;
  param_2[9] = (*(ushort *)(param_1 + 0xe) & 0xfff) << 0xc | param_2[9] & 0xff000fff;
  rtl8733b_fill_txdesc_sectype(iVar9,param_2);
  rtl8733b_fill_txdesc_vcs(iVar12,iVar9,param_2);
  if ((bVar3 & 1) != 0) {
    rtl8733b_fill_txdesc_force_bmc_camid(iVar9,param_2);
  }
  bVar15 = false;
  if ((*(int *)(iVar12 + 0x437c) != 0) && (bVar15 = false, *(char *)(param_1 + 0xc3) == '\x01')) {
    bVar15 = *(char *)(iVar12 + 0x2e82) == '\x01';
  }
  sVar2 = *(short *)(param_1 + 0xc);
  if (sVar2 == -0x774c || (sVar2 == -0x7772 || sVar2 == 0x806)) {
LAB_000b19f4:
    param_2[2] = param_2[2] | 0x10000;
    param_2[3] = param_2[3] | 0x100;
    if (*(char *)(iVar12 + 0xac8) == '\x03') {
      param_2[5] = param_2[5] | 0x10;
    }
    uVar8 = param_2[4];
    uVar10 = MRateToHwRate(*(undefined1 *)(iVar12 + 0xf1a));
    param_2[4] = uVar10 & 0x7f | uVar8 & 0xffffff80;
    if (3 < rtw_drv_log_level) {
      uVar14 = *(undefined4 *)(iVar12 + 0x463c);
      uVar1 = *(undefined2 *)(param_1 + 0xc);
      uVar7 = MRateToHwRate(*(undefined1 *)(iVar12 + 0xf1a));
      printk("%s%sRTW: %s(%s): SP Packet(0x%04X) rate=0x%x SeqNum = %d\n",&_LC0,&_LC0,
             "fill_default_txdesc",uVar14,uVar1,uVar7,*(undefined2 *)(param_1 + 0xe));
    }
  }
  else {
    bVar15 = (bool)(bVar15 ^ 1);
    if (*(char *)(param_1 + 0xb) == '\x01') {
      bVar15 = false;
    }
    if (!bVar15) goto LAB_000b19f4;
    if (*(char *)(param_1 + 0x6a) == '\x01') {
      uVar8 = param_2[2];
      param_2[2] = uVar8 | 0x1000;
      param_2[3] = param_2[3] | 0x3e0000;
      param_2[2] = (*(byte *)(param_1 + 0x6b) & 7) << 0x14 | uVar8 & 0xff8fffff | 0x1000;
    }
    else {
      param_2[2] = param_2[2] | 0x10000;
    }
    rtl8733b_fill_txdesc_phy(iVar12,iVar9,param_2);
    if ((bVar3 & 1) == 0) {
      uVar8 = param_2[4] & 0xffffe0ff;
      if (0xe < *(byte *)(iVar12 + 0x6c8)) {
        uVar8 = uVar8 | 0x400;
      }
      param_2[4] = uVar8;
      if (*(char *)(iVar13 + 0x37) == '\0') {
        bVar4 = *(byte *)(iVar13 + (uint)*(byte *)(param_1 + 0x49) + 0x3e75);
        FUN_000b148c(iVar12,iVar9,bVar4 & 0x7f,bVar4 >> 7,1,param_2);
      }
    }
    else {
      if (*(char *)(iVar13 + 0x37) == '\0') {
        bVar4 = *(byte *)(iVar13 + (uint)*(byte *)(param_1 + 0x49) + 0x3e75);
        FUN_000b148c(iVar12,iVar9,bVar4 & 0x7f,bVar4 >> 7,1,param_2);
      }
      param_2[6] = param_2[6] & 0xfffff000 | 1;
      rtl8733b_fill_txdesc_bmc_tx_rate(iVar9,param_2);
    }
    bVar4 = *(byte *)(iVar12 + 0x47fb);
    if (bVar4 != 0xff) {
      FUN_000b148c(iVar12,iVar9,bVar4 & 0x7f,bVar4 >> 7,*(undefined1 *)(iVar12 + 0x47fd),param_2);
    }
    if (*(char *)(param_1 + 0x78) != '\0') {
      param_2[5] = param_2[5] | 0x80;
    }
    if (*(char *)(param_1 + 0x79) != '\0') {
      param_2[5] = param_2[5] & 0xfffffcff | 0x100;
    }
    if (*(char *)(param_1 + 0x7a) != '\0') {
      param_2[2] = param_2[2] | 0x200;
    }
  }
  param_2[7] = param_2[7] & 0xffffff | (uint)*(byte *)(param_1 + 0xe1) << 0x18;
LAB_000b191c:
  uVar1 = *(undefined2 *)(param_1 + 0x1c);
  param_2[1] = param_2[1] & 0xe0ffffff;
  uVar6 = (uVar6 & 0xff) << 0x10 | CONCAT22(*(undefined2 *)((int)param_2 + 2),uVar1) & 0xff00ffff;
  if ((bVar3 & 1) == 0) {
    *param_2 = uVar6;
  }
  else {
    *param_2 = uVar6 | 0x1000000;
  }
  if (*(char *)(param_1 + 100) == '\0') {
    param_2[8] = param_2[8] | 0x8000;
    param_2[3] = (uint)(byte)(*(char *)(param_1 + 0x10) << 6) | param_2[3] & 0xffffff3f;
  }
  param_2[5] = param_2[5] & 0xff1fffff | (uVar5 & 7) << 0x15;
  return;
}
