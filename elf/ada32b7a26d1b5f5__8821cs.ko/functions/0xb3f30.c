// 功能：实现 rtl8821c_update_txdesc：设置、写入或发送数据；调用 rtw_hal_get_port、rtw_halmac_get_tx_desc_size、_rtw_memset、rtl8821c_fill_txdesc_sectype、fill_txdesc_force_bmc_camid，使用字符串 "%s%sRTW: %s(%s): SP Packet(0x%04X) rate=0x%x …"，并访问全局量 LAB_000b4058，根据条件分支处理。
// 名称：rtl8821c_update_txdesc
// 地址：0xb3f30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_update_txdesc(int param_1,uint *param_2)

{
  short sVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  undefined4 uVar12;
  int iVar13;
  uint local_24;

  iVar10 = *(int *)(param_1 + 0xd4);
  iVar13 = *(int *)(iVar10 + 0x4558);
  bVar2 = *(byte *)(param_1 + 0x5d);
  bVar11 = bVar2 & 1;
  local_24 = 0;
  uVar4 = rtw_hal_get_port(iVar10);
  rtw_halmac_get_tx_desc_size(*(undefined4 *)(iVar10 + 0x14),&local_24);
  _rtw_memset(param_2,0,local_24);
  uVar6 = CONCAT22(*(undefined2 *)((int)param_2 + 2),*(undefined2 *)(param_1 + 0x1c)) & 0xff00ffff |
          (local_24 & 0xff) << 0x10;
  if ((bVar2 & 1) == 0) {
    *param_2 = uVar6;
  }
  else {
    *param_2 = uVar6 | 0x1000000;
  }
  uVar6 = param_2[1];
  uVar7 = *(byte *)(param_1 + 0x49) & 0x7f;
  param_2[1] = uVar6 & 0xffffff80 | uVar7;
  uVar8 = (*(byte *)(param_1 + 0x66) & 0x1f) << 0x10;
  param_2[1] = uVar8 | uVar6 & 0xffe0ff80 | uVar7;
  param_2[1] = uVar8 | uVar6 & 0xffe0e080 | uVar7 | (*(byte *)(param_1 + 0x71) & 0x1f) << 8;
  if (*(char *)(param_1 + 100) == '\0') {
    *param_2 = *param_2 | 0x80000000;
    uVar6 = param_2[8];
    param_2[8] = uVar6 | 0x8000;
    param_2[3] = (uint)(byte)(*(char *)(param_1 + 0x10) << 6) | param_2[3] & 0xffffff3f;
    param_2[8] = uVar6 & 0xffffbfff | 0x8000;
  }
  else {
    param_2[9] = (*(ushort *)(param_1 + 0xe) & 0xfff) << 0xc | param_2[9] & 0xff000fff;
  }
  iVar9 = *(int *)(param_1 + 0xd0);
  if (iVar9 == 1) {
    iVar9 = param_1 + 8;
    rtl8821c_fill_txdesc_sectype(iVar9,param_2);
    if ((bVar2 & 1) != 0) {
      fill_txdesc_force_bmc_camid(iVar9,param_2);
    }
    if (1 < *(byte *)(param_1 + 0xe1)) {
      param_2[7] = param_2[7] & 0xffffff | (uint)*(byte *)(param_1 + 0xe1) << 0x18;
    }
    rtl8821c_fill_txdesc_vcs(iVar10,iVar9,param_2);
    sVar1 = *(short *)(param_1 + 0xc);
    if ((sVar1 == -0x774c || (sVar1 == -0x7772 || sVar1 == 0x806)) ||
       (*(char *)(param_1 + 0xb) == '\x01')) {
      param_2[2] = param_2[2] | 0x10000;
      param_2[3] = param_2[3] | 0x100;
      if (*(char *)(iVar10 + 0xb10) == '\x03') {
        param_2[5] = param_2[5] | 0x10;
      }
      uVar6 = param_2[4];
      uVar7 = MRateToHwRate(*(undefined1 *)(iVar10 + 0xf62));
      param_2[4] = uVar7 & 0x7f | uVar6 & 0xffffff80;
      if (3 < rtw_drv_log_level) {
        uVar12 = *(undefined4 *)(iVar10 + 0x46a4);
        uVar3 = *(undefined2 *)(param_1 + 0xc);
        uVar5 = MRateToHwRate(*(undefined1 *)(iVar10 + 0xf62));
        printk("%s%sRTW: %s(%s): SP Packet(0x%04X) rate=0x%x SeqNum = %d\n",&_LC0,&_LC0,
               "fill_default_txdesc",uVar12,uVar3,uVar5,*(undefined2 *)(param_1 + 0xe));
      }
    }
    else {
      if (*(char *)(param_1 + 0x6a) == '\x01') {
        uVar6 = param_2[2];
        param_2[2] = uVar6 | 0x1000;
        param_2[3] = param_2[3] | 0x3e0000;
        param_2[2] = (*(byte *)(param_1 + 0x6b) & 7) << 0x14 | uVar6 & 0xff8fffff | 0x1000;
      }
      else {
        param_2[2] = param_2[2] | 0x10000;
      }
      if (*(char *)(iVar10 + 0x4864) != -1) {
        *(char *)(param_1 + 0x67) = *(char *)(iVar10 + 0x4864);
      }
      rtl8821c_fill_txdesc_phy(iVar10,iVar9,param_2);
      uVar6 = param_2[4] & 0xffffe0ff;
      if (*(int *)(iVar13 + 0x44) == 1) {
        uVar6 = uVar6 | 0x400;
      }
      param_2[4] = uVar6;
      if ((bVar2 & 1) != 0) {
        fill_txdesc_bmc_tx_rate(iVar9,param_2);
      }
      if (*(char *)(iVar10 + 0x4863) != -1) {
        uVar6 = param_2[3];
        param_2[3] = uVar6 | 0x100;
        if (*(char *)(iVar10 + 0x4863) < '\0') {
          param_2[5] = param_2[5] | 0x10;
        }
        param_2[4] = param_2[4] & 0xffffff80 | *(byte *)(iVar10 + 0x4863) & 0x7f;
        bVar11 = 1;
        if (*(char *)(iVar10 + 0x4865) == '\0') {
          param_2[3] = uVar6 | 0x500;
          bVar11 = 1;
        }
      }
      if (*(char *)(param_1 + 0x78) != '\0') {
        param_2[5] = param_2[5] | 0x80;
      }
      if (*(char *)(param_1 + 0x79) != '\0') {
        param_2[5] = param_2[5] & 0xfffffcff | 0x100;
      }
      if (bVar11 == 0) goto LAB_000b4058;
    }
  }
  else if (iVar9 == 3) {
    param_2[6] = (uint)(ushort)((ushort)*(byte *)(param_1 + 0x77) << 0xc) | param_2[6] & 0xffff0fff;
    param_2[3] = param_2[3] | 0x100;
    uVar6 = param_2[4];
    uVar7 = MRateToHwRate(*(undefined1 *)(param_1 + 0x74));
    param_2[4] = uVar7 & 0x7f | uVar6 & 0xffffff80 | 0x20000;
    uVar6 = uVar7 & 0x7f | uVar6 & 0xff03ff80;
    if (*(char *)(param_1 + 0x76) == '\x01') {
      uVar6 = uVar6 | 0x1a0000;
    }
    else {
      uVar6 = uVar6 | 0x320000;
    }
    param_2[4] = uVar6;
    if (*(char *)(param_1 + 0xe2) != '\0') {
      param_2[2] = param_2[2] | 0x80000;
    }
  }
  else {
    if (iVar9 == 8) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: TXAGG_FRAMETAG\n",&_LC0,&_LC0,"fill_default_txdesc");
      }
      goto LAB_000b4058;
    }
    if (iVar9 == 7) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: MP_FRAMETAG\n",&_LC0,&_LC0,"fill_default_txdesc");
      }
      fill_txdesc_for_mp(iVar10,param_2);
      goto LAB_000b4058;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: frame_tag=0x%x\n",&_LC0,&_LC0,"fill_default_txdesc",iVar9);
    }
    param_2[3] = param_2[3] | 0x100;
    uVar6 = param_2[4];
    uVar7 = MRateToHwRate(*(undefined1 *)(iVar10 + 0xf62));
    param_2[4] = uVar7 & 0x7f | uVar6 & 0xffffff80;
  }
  param_2[6] = param_2[6] & 0xfffff000 | 1;
LAB_000b4058:
  if (*(byte *)(iVar10 + 0x4866) != 0) {
    param_2[5] = (*(byte *)(iVar10 + 0x4866) & 7) << 0x1c | param_2[5] & 0x8fffffff;
  }
  param_2[5] = param_2[5] & 0xff03ffff | (uVar4 & 7) << 0x15 | (uVar4 & 7) << 0x12;
  rtl8821c_cal_txdesc_chksum(*(undefined4 *)(param_1 + 0xd4),param_2);
  rtl8821c_dbg_dump_tx_desc(*(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xd0),param_2)
  ;
  return;
}
