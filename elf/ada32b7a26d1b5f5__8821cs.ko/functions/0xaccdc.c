// 功能：实现 hal_mpt_CCKTxPowerAdjust：处理相关业务逻辑；调用 mpt_to_mgnt_rate、rtw_hal_write_bbreg、read_bbreg、write_bbreg、printk，使用字符串 "%s%sRTW: %s , cck_swing_table_ch14_88f[%d] "，并访问全局量 LAB_000ad1e4，根据条件分支处理。
// 名称：hal_mpt_CCKTxPowerAdjust
// 地址：0xaccdc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_CCKTxPowerAdjust(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;

  uVar6 = (uint)(byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x15);
  if ((uVar6 < 0x18) && ((0xfdf807U >> uVar6 & 1) != 0)) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x4558);
  cVar1 = *(char *)(iVar8 + 0x48);
  uVar6 = mpt_to_mgnt_rate(*(undefined4 *)(param_1 + 0x366c));
  if (cVar1 == '\x0e') {
    if ((uVar6 < 0x17) && ((0x400814U >> (uVar6 & 0xff) & 1) != 0)) {
      *(undefined1 *)(iVar8 + 0x10436) = 1;
      cVar5 = *(char *)(*(int *)(param_1 + 0x14) + 1);
      if (2 < (byte)(cVar5 - 0x18U)) {
        if (2 < (byte)(cVar5 - 0x20U)) goto LAB_000ad1e4;
        goto LAB_000ace10;
      }
    }
    else {
      *(undefined1 *)(iVar8 + 0x10436) = 0;
      cVar5 = *(char *)(*(int *)(param_1 + 0x14) + 1);
      if (2 < (byte)(cVar5 - 0x18U)) goto LAB_000acd34;
    }
    if ((uVar6 < 0x17) && ((0x400814U >> (uVar6 & 0xff) & 1) != 0)) {
      rtw_hal_write_bbreg(param_1,0xa24,0xffff0000);
      rtw_hal_write_bbreg(param_1,0xa28,0xffff,0);
      return;
    }
LAB_000acdec:
    rtw_hal_write_bbreg(param_1,*(undefined2 *)(iVar8 + 0x10438),0xffffffff,
                        *(undefined4 *)(iVar8 + 0x1043c));
    rtw_hal_write_bbreg(param_1,*(undefined2 *)(iVar8 + 0x10440),0xffffffff,
                        *(undefined4 *)(iVar8 + 0x10444));
    return;
  }
  *(undefined1 *)(iVar8 + 0x10436) = 0;
  cVar5 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if ((byte)(cVar5 - 0x18U) < 3) goto LAB_000acdec;
LAB_000acd34:
  if (2 < (byte)(cVar5 - 0x20U)) {
LAB_000ad1e4:
    if (4 < (byte)(cVar5 - 0x1bU)) {
      uVar6 = read_bbreg(param_1,0xa20,0xffff0000);
      if (*(char *)(iVar8 + 0x10436) == '\0') {
        uVar4 = 0;
        do {
          if (((uVar6 & 0xff) == (uint)(byte)cck_swing_table_ch1_ch13[uVar4 * 8]) &&
             ((uVar6 & 0xffff) >> 8 == (uint)(byte)cck_swing_table_ch1_ch13[uVar4 * 8 + 1])) {
            uVar4 = uVar4 & 0xff;
            goto LAB_000ad110;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x21);
        uVar4 = 0xc;
LAB_000ad110:
        iVar8 = uVar4 * 8;
        uVar2 = CONCAT11(cck_swing_table_ch1_ch13[iVar8 + 1],cck_swing_table_ch1_ch13[uVar4 * 8]);
        iVar9 = (uint)(byte)cck_swing_table_ch1_ch13[iVar8 + 4] * 0x10000 +
                (uint)(byte)cck_swing_table_ch1_ch13[iVar8 + 3] * 0x100 +
                (uint)(byte)cck_swing_table_ch1_ch13[iVar8 + 2] +
                (uint)(byte)cck_swing_table_ch1_ch13[iVar8 + 5] * 0x1000000;
        uVar3 = *(undefined2 *)(cck_swing_table_ch1_ch13 + iVar8 + 6);
      }
      else {
        uVar4 = 0;
        do {
          if (((uVar6 & 0xff) == (uint)(byte)cck_swing_table_ch14[uVar4 * 8]) &&
             ((uVar6 & 0xffff) >> 8 == (uint)(byte)cck_swing_table_ch14[uVar4 * 8 + 1])) {
            uVar4 = uVar4 & 0xff;
            goto LAB_000ad1a4;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x21);
        uVar4 = 0xc;
LAB_000ad1a4:
        iVar8 = uVar4 * 8;
        uVar2 = CONCAT11(cck_swing_table_ch14[iVar8 + 1],cck_swing_table_ch14[uVar4 * 8]);
        iVar9 = (uint)(byte)cck_swing_table_ch14[iVar8 + 4] * 0x10000 +
                (uint)(byte)cck_swing_table_ch14[iVar8 + 3] * 0x100 +
                (uint)(byte)cck_swing_table_ch14[iVar8 + 2] +
                (uint)(byte)cck_swing_table_ch14[iVar8 + 5] * 0x1000000;
        uVar3 = *(undefined2 *)(cck_swing_table_ch14 + iVar8 + 6);
      }
      write_bbreg(param_1,0xa20,0xffff0000,uVar2);
      write_bbreg(param_1,0xa24,0xffffffff,iVar9);
      write_bbreg(param_1,0xa28,0xffff,uVar3);
      return;
    }
    uVar6 = read_bbreg(param_1,0xa20,0xffff0000);
    if (*(char *)(iVar8 + 0x10436) != '\0') {
      pbVar7 = cck_swing_table_ch14_88f + 1;
      uVar4 = 0;
      while (((uVar6 & 0xff) != (uint)pbVar7[-1] || ((uVar6 & 0xffff) >> 8 != (uint)*pbVar7))) {
        uVar4 = uVar4 + 1;
        pbVar7 = pbVar7 + 0x10;
        if (uVar4 == 0x15) {
          uVar4 = 0x14;
LAB_000acfa8:
          iVar8 = uVar4 * 0x10;
          write_bbreg(param_1,0xa22,0xff,cck_swing_table_ch14_88f[iVar8]);
          write_bbreg(param_1,0xa23,0xff,cck_swing_table_ch14_88f[iVar8 + 1]);
          write_bbreg(param_1,0xa24,0xff,cck_swing_table_ch14_88f[iVar8 + 2]);
          write_bbreg(param_1,0xa25,0xff,cck_swing_table_ch14_88f[iVar8 + 3]);
          write_bbreg(param_1,0xa26,0xff,cck_swing_table_ch14_88f[iVar8 + 4]);
          write_bbreg(param_1,0xa27,0xff,cck_swing_table_ch14_88f[iVar8 + 5]);
          write_bbreg(param_1,0xa28,0xff,cck_swing_table_ch14_88f[iVar8 + 6]);
          write_bbreg(param_1,0xa29,0xff,cck_swing_table_ch14_88f[iVar8 + 7]);
          write_bbreg(param_1,0xa9a,0xff,cck_swing_table_ch14_88f[iVar8 + 8]);
          write_bbreg(param_1,0xa9b,0xff,cck_swing_table_ch14_88f[iVar8 + 9]);
          write_bbreg(param_1,0xa9c,0xff,cck_swing_table_ch14_88f[iVar8 + 10]);
          write_bbreg(param_1,0xa9d,0xff,cck_swing_table_ch14_88f[iVar8 + 0xb]);
          write_bbreg(param_1,0xaa0,0xff,cck_swing_table_ch14_88f[iVar8 + 0xc]);
          write_bbreg(param_1,0xaa1,0xff,cck_swing_table_ch14_88f[iVar8 + 0xd]);
          write_bbreg(param_1,0xaa2,0xff,cck_swing_table_ch14_88f[iVar8 + 0xe]);
          write_bbreg(param_1,0xaa3,0xff,cck_swing_table_ch14_88f[iVar8 + 0xf]);
          if (rtw_drv_log_level < 4) {
            return;
          }
          printk("%s%sRTW: %s , cck_swing_table_ch14_88f[%d]\n",&_LC0,&_LC0,
                 "hal_mpt_CCKTxPowerAdjust",uVar4);
          return;
        }
      }
      uVar4 = uVar4 & 0xff;
      goto LAB_000acfa8;
    }
    pbVar7 = cck_swing_table_ch1_ch13_88f + 1;
    uVar4 = 0;
    while (((uVar6 & 0xff) != (uint)pbVar7[-1] || ((uVar6 & 0xffff) >> 8 != (uint)*pbVar7))) {
      uVar4 = uVar4 + 1;
      pbVar7 = pbVar7 + 0x10;
      if (uVar4 == 0x15) {
        uVar4 = 0x14;
LAB_000ace62:
        iVar8 = uVar4 * 0x10;
        write_bbreg(param_1,0xa22,0xff,cck_swing_table_ch1_ch13_88f[iVar8]);
        write_bbreg(param_1,0xa23,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 1]);
        write_bbreg(param_1,0xa24,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 2]);
        write_bbreg(param_1,0xa25,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 3]);
        write_bbreg(param_1,0xa26,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 4]);
        write_bbreg(param_1,0xa27,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 5]);
        write_bbreg(param_1,0xa28,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 6]);
        write_bbreg(param_1,0xa29,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 7]);
        write_bbreg(param_1,0xa9a,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 8]);
        write_bbreg(param_1,0xa9b,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 9]);
        write_bbreg(param_1,0xa9c,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 10]);
        write_bbreg(param_1,0xa9d,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 0xb]);
        write_bbreg(param_1,0xaa0,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 0xc]);
        write_bbreg(param_1,0xaa1,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 0xd]);
        write_bbreg(param_1,0xaa2,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 0xe]);
        write_bbreg(param_1,0xaa3,0xff,cck_swing_table_ch1_ch13_88f[iVar8 + 0xf]);
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: %s , cck_swing_table_ch1_ch13_88f[%d]\n",&_LC0,&_LC0,
               "hal_mpt_CCKTxPowerAdjust",uVar4);
        return;
      }
    }
    uVar4 = uVar4 & 0xff;
    goto LAB_000ace62;
  }
  if (cVar1 != '\x0e') {
    puVar10 = (undefined2 *)(iVar8 + 0x10438);
    do {
      puVar11 = puVar10 + 4;
      rtw_hal_write_bbreg(param_1,*puVar10,0xffffffff,*(undefined4 *)(puVar10 + 2));
      puVar10 = puVar11;
    } while (puVar11 != (undefined2 *)(iVar8 + 0x10450));
    return;
  }
LAB_000ace10:
  rtw_hal_write_bbreg(param_1,0xa24,0xffffffff,0xb81c);
  rtw_hal_write_bbreg(param_1,0xa28,0xffffffff,0);
  rtw_hal_write_bbreg(param_1,0xaac,0xffffffff,0x3667);
  return;
}
