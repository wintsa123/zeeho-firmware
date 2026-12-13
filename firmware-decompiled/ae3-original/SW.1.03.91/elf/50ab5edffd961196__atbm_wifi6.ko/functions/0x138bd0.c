// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00138bd0
// address: 0x138bd0
// body: available
// range: 0x138bd0-0x138ccb inclusive
// range: 0x138cd0-0x138f83 inclusive
// range: 0x138f88-0x1390bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00138bd0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  char *pcVar13;
  void *pvVar14;
  ulong __n;
  uint uVar15;
  long lVar16;
  char *pcVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  size_t __n_00;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [36];
  undefined4 local_100;
  
  _mcount();
  lVar16 = *(long *)(param_1 + 0x9e0);
  lVar18 = *(long *)(lVar16 + 0x50);
  for (plVar12 = *(long **)(lVar16 + 0xdf8); plVar12 != (long *)(lVar16 + 0xdf8);
      plVar12 = (long *)*plVar12) {
    if (*(int *)(plVar12 + 0x18e) == 3) {
      printk(&DAT_002bb9b0,atbm_log);
      return -0x16;
    }
    lVar3 = (long)(plVar12 + 0x1bc);
    if (plVar12 == (long *)0xfffffffffffff390) {
      lVar3 = 0;
    }
    if (*(int *)(lVar3 + 0x240) == 4) {
      printk(&DAT_002bb9e0,atbm_log);
      return -0x16;
    }
  }
  if (ETF_bStartTx == '\0') {
    if (ETF_bStartRx != '\0') {
      printk(&DAT_002bba20,atbm_log);
      return 0;
    }
  }
  else {
    atbm_internal_stop_tx(lVar18);
    msleep(500);
  }
  pcVar13 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar13 == (char *)0x0) {
    return -0xc;
  }
  uVar20 = (ulong)(ushort)param_3[1];
  lVar16 = sp_el0;
  bVar8 = CARRY8(*param_3,uVar20);
  uVar1 = *param_3 + uVar20;
  uVar4 = 0;
  if (!bVar8 || uVar1 == 0) {
    uVar4 = *(ulong *)(lVar16 + 8);
  }
  if (bVar8) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar20;
  if (!CARRY8(uVar1,~uVar4) && !CARRY8(uVar1 + ~uVar4,(ulong)bVar8) || uVar1 == uVar4 + !bVar8) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar11 = 0;
    uVar9 = 0;
    pcVar13[(ushort)param_3[1]] = '\0';
    uVar15 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar13[iVar11] == ',') {
          pcVar13[iVar11] = ' ';
          iVar11 = iVar11 + 1;
          uVar15 = (uint)(ushort)param_3[1];
          uVar9 = uVar15;
          if ((int)uVar15 <= iVar11) goto LAB_00138d04;
        }
        iVar11 = iVar11 + 1;
        uVar9 = uVar15;
      } while (iVar11 < (int)uVar15);
    }
LAB_00138d04:
    pcVar17 = pcVar13;
    do {
      cVar5 = *pcVar17;
      if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
        if (pcVar13 + (int)(uVar9 + 1) != pcVar17) {
          iVar11 = -0x16;
          if (pcVar17 == (char *)0x0) goto LAB_00138fdc;
          pcVar17 = pcVar17 + 10;
          lVar16 = (long)(int)(uVar9 + 1) - ((long)pcVar17 - (long)pcVar13);
          if (0 < lVar16 && pcVar17 != (char *)0x0) {
            pcVar2 = pcVar17 + lVar16;
            goto LAB_00138d74;
          }
        }
        break;
      }
      pcVar17 = pcVar17 + 1;
    } while (pcVar13 + (int)(uVar9 + 1) != pcVar17);
  }
  else {
    memset(pcVar13 + (uVar20 - __n),0,__n);
  }
  goto LAB_00138fd8;
  while (uVar10 = (byte)pcVar17[(int)uVar15] - 0x30, (uVar10 & 0xff) < 10) {
LAB_00138e4c:
    uVar15 = uVar15 + 1;
    uVar19 = uVar10 + uVar19 * 10;
    if ((int)uVar9 <= (int)uVar15) {
      if (cVar5 == '-') {
        uVar19 = -uVar19;
      }
      iVar11 = -0x16;
      if (uVar19 < 0xa6) {
LAB_00138e78:
        printk(&DAT_002bba58,atbm_log);
        memset(auStack_128,0,0x124);
        atbm_ETF_PHY_TxRxParamInit(auStack_128);
        atbm_etf_tx_rx_param_config(auStack_124,uVar19,2,7,0,0,0);
        *(uint *)(lVar18 + 0x1308) = uVar19;
        *(undefined4 *)(lVar18 + 0x130c) = 0;
        local_100 = 0x400;
        if ((*(long *)(lVar18 + 0x530) == 0) && (*(long *)(lVar18 + 0x538) == 0)) {
          iVar11 = 0;
        }
        else {
          mutex_lock(lVar18 + 0x598);
          iVar11 = atbm_set_channel(lVar18,0xffffff80);
          if (iVar11 != 0) {
            printk(&DAT_002bba78,atbm_log,iVar11);
          }
          mutex_unlock(lVar18 + 0x598);
        }
        lVar16 = lVar18 + 0x598;
        mutex_lock(lVar16);
        ETF_bStartTx = '\x02';
        mutex_unlock(lVar16);
        atbm_ETF_PHY_Start_Tx_Step1(auStack_128);
        atbm_ETF_PHY_Start_Tx_Step2(auStack_128);
        if ((*(long *)(lVar18 + 0x530) != 0) || (*(long *)(lVar18 + 0x538) != 0)) {
          mutex_lock(lVar16);
          iVar11 = atbm_set_channel(lVar18,0);
          if (iVar11 != 0) {
            printk(&DAT_002bba78,atbm_log,iVar11);
          }
          mutex_unlock(lVar16);
        }
        atbm_ETF_PHY_Stop_Tx(0);
        atbm_ETF_SingleToneEnable();
      }
      goto LAB_00138fdc;
    }
  }
LAB_00139000:
  iVar11 = -0x16;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_send_singleTone",0x1537);
  goto LAB_00138fdc;
  while (pcVar17 = pcVar17 + 1, pcVar2 != pcVar17) {
LAB_00138d74:
    cVar5 = *pcVar17;
    if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
      if (pcVar2 != pcVar17) {
        iVar11 = -0x16;
        if (pcVar17 == (char *)0x0) goto LAB_00138fdc;
        iVar7 = (int)pcVar17;
        iVar6 = (uVar15 + 1) - (iVar7 - (int)pcVar13);
        if (iVar6 < 1) goto LAB_00138fdc;
        __n_00 = (size_t)iVar6;
        pvVar14 = memchr(pcVar17,0,__n_00);
        if (pvVar14 != (void *)0x0) {
          __n_00 = (size_t)(((int)pvVar14 - iVar7) + 1);
        }
        pvVar14 = memchr(pcVar17,0x20,__n_00);
        if (pvVar14 == (void *)0x0) {
          pvVar14 = memchr(pcVar17,0,__n_00);
        }
        uVar9 = (int)pvVar14 - iVar7;
        if (9 < uVar9 - 1) goto LAB_00139000;
        bVar8 = cVar5 == '-';
        uVar15 = (uint)bVar8;
        if (bVar8 && uVar9 == 1) goto LAB_00139000;
        if (uVar9 == bVar8 || (int)uVar9 < (int)(uint)bVar8) {
          uVar19 = 0;
          goto LAB_00138e78;
        }
        uVar10 = (byte)pcVar17[bVar8] - 0x30;
        if (9 < (uVar10 & 0xff)) goto LAB_00139000;
        uVar19 = 0;
        goto LAB_00138e4c;
      }
      break;
    }
  }
LAB_00138fd8:
  iVar11 = -0x16;
LAB_00138fdc:
  atbm_mem_free(pcVar13);
  return iVar11;
}

