// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_0013e3f8
// address: 0x13e3f8
// body: available
// range: 0x13e3f8-0x13e45b inclusive
// range: 0x13e460-0x13ee53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e3f8(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  void *pvVar15;
  void *pvVar16;
  ulong uVar17;
  void *pvVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  undefined8 uVar23;
  size_t sVar24;
  ulong uVar25;
  
  _mcount();
  if (0 < g_CertSRRCFlag) {
    return 0xffffffff;
  }
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar13 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar13 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar25 = (ulong)(ushort)param_3[1];
  lVar22 = sp_el0;
  bVar7 = CARRY8(*param_3,uVar25);
  uVar17 = *param_3 + uVar25;
  uVar2 = 0;
  if (!bVar7 || uVar17 == 0) {
    uVar2 = *(ulong *)(lVar22 + 8);
  }
  if (bVar7) {
    uVar17 = 0xffffffffffffffff;
  }
  sVar24 = uVar25;
  if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar7) || uVar17 == uVar2 + !bVar7) {
    sVar24 = __arch_copy_from_user();
  }
  if (sVar24 == 0) {
    iVar12 = 0;
    uVar20 = 0;
    pcVar13[(ushort)param_3[1]] = '\0';
    uVar19 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar13[iVar12] == ',') {
          pcVar13[iVar12] = ' ';
          iVar12 = iVar12 + 1;
          uVar19 = (uint)(ushort)param_3[1];
          uVar20 = uVar19;
          if ((int)uVar19 <= iVar12) goto LAB_0013e504;
        }
        iVar12 = iVar12 + 1;
        uVar20 = uVar19;
      } while (iVar12 < (int)uVar19);
    }
LAB_0013e504:
    pcVar14 = pcVar13;
    do {
      cVar5 = *pcVar14;
      if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
        if (pcVar13 + (int)(uVar20 + 1) != pcVar14) {
          uVar23 = 0xffffffea;
          if (pcVar14 == (char *)0x0) goto LAB_0013e768;
          pcVar14 = pcVar14 + 0xb;
          lVar22 = (long)(int)(uVar20 + 1) - ((long)pcVar14 - (long)pcVar13);
          pcVar1 = pcVar14 + lVar22;
          if (0 < lVar22 && pcVar14 != (char *)0x0) goto LAB_0013e574;
        }
        break;
      }
      pcVar14 = pcVar14 + 1;
    } while (pcVar13 + (int)(uVar20 + 1) != pcVar14);
  }
  else {
    memset(pcVar13 + (uVar25 - sVar24),0,sVar24);
  }
  goto LAB_0013e764;
  while (pcVar14 = pcVar14 + 1, pcVar1 != pcVar14) {
LAB_0013e574:
    cVar5 = *pcVar14;
    if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
      if (pcVar1 != pcVar14) {
        uVar23 = 0xffffffea;
        if (pcVar14 == (char *)0x0) goto LAB_0013e768;
        iVar9 = (int)pcVar14;
        iVar12 = (uVar19 + 1) - (iVar9 - (int)pcVar13);
        if (iVar12 < 1) goto LAB_0013e768;
        sVar24 = (size_t)iVar12;
        pvVar15 = memchr(pcVar14,0,sVar24);
        if (pvVar15 != (void *)0x0) {
          iVar12 = ((int)pvVar15 - iVar9) + 1;
          sVar24 = (size_t)iVar12;
        }
        printk(&DAT_002bacb8,atbm_log,pcVar14);
        pvVar15 = memchr(pcVar14,0x20,sVar24);
        if (pvVar15 == (void *)0x0) {
          pvVar15 = memchr(pcVar14,0,sVar24);
        }
        iVar8 = (int)pvVar15 - iVar9;
        if (9 < iVar8 - 1U) goto LAB_0013ebdc;
        cVar5 = *pcVar14;
        uVar20 = (uint)(cVar5 == '-');
        if (cVar5 == '-' && iVar8 == 1) goto LAB_0013ebdc;
        uVar19 = 0;
        goto LAB_0013e668;
      }
      break;
    }
  }
LAB_0013e764:
  uVar23 = 0xffffffea;
  goto LAB_0013e768;
  while( true ) {
    lVar22 = (long)(int)uVar20;
    uVar20 = uVar20 + 1;
    uVar19 = ((byte)pcVar14[lVar22] - 0x30) + uVar19 * 10;
    if (9 < ((byte)pcVar14[lVar22] - 0x30 & 0xff)) break;
LAB_0013e668:
    if (iVar8 <= (int)uVar20) {
      pvVar18 = (void *)((long)pvVar15 + 1);
      uVar20 = -uVar19;
      if (cVar5 != '-') {
        uVar20 = uVar19;
      }
      iVar8 = (int)pvVar18;
      iVar12 = iVar12 - (iVar8 - iVar9);
      if (2 < uVar20) {
        uVar23 = 0xffffffea;
        printk(&DAT_002bc6f8,atbm_log);
        goto LAB_0013e768;
      }
      if (uVar20 == 1) {
        pvVar16 = memchr(pvVar18,0x20,(long)iVar12);
        if (pvVar16 == (void *)0x0) {
          pvVar16 = memchr(pvVar18,0,(long)iVar12);
        }
        iVar9 = (int)pvVar16 - iVar8;
        if (9 < iVar9 - 1U) goto LAB_0013e8f0;
        cVar5 = *(char *)((long)pvVar15 + 1);
        uVar19 = (uint)(cVar5 == '-');
        if (cVar5 == '-' && iVar9 == 1) goto LAB_0013e8f0;
        uVar21 = 0;
        goto LAB_0013e8cc;
      }
      if (uVar20 != 2) {
        pvVar16 = memchr(pvVar18,0x20,(long)iVar12);
        if (pvVar16 == (void *)0x0) {
          pvVar16 = memchr(pvVar18,0,(long)iVar12);
        }
        iVar9 = (int)pvVar16 - iVar8;
        if (9 < iVar9 - 1U) goto LAB_0013e728;
        cVar5 = *(char *)((long)pvVar15 + 1);
        uVar19 = (uint)(cVar5 == '-');
        if (cVar5 == '-' && iVar9 == 1) goto LAB_0013e728;
        uVar21 = 0;
        goto LAB_0013e704;
      }
      pvVar16 = memchr(pvVar18,0x20,(long)iVar12);
      if (pvVar16 == (void *)0x0) {
        pvVar16 = memchr(pvVar18,0,(long)iVar12);
      }
      iVar9 = (int)pvVar16 - iVar8;
      if (9 < iVar9 - 1U) goto LAB_0013e844;
      cVar5 = *(char *)((long)pvVar15 + 1);
      uVar19 = (uint)(cVar5 == '-');
      if (cVar5 == '-' && iVar9 == 1) goto LAB_0013e844;
      iVar10 = 0;
      goto LAB_0013e820;
    }
  }
LAB_0013ebdc:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x2053);
  goto LAB_0013e768;
  while( true ) {
    lVar22 = (long)(int)uVar19;
    uVar19 = uVar19 + 1;
    uVar6 = *(byte *)((long)pvVar18 + lVar22) - 0x30;
    uVar21 = uVar6 + uVar21 * 10;
    if (9 < (uVar6 & 0xff)) break;
LAB_0013e8cc:
    if (iVar9 <= (int)uVar19) {
      pvVar15 = (void *)((long)pvVar16 + 1);
      uVar19 = -uVar21;
      if (cVar5 != '-') {
        uVar19 = uVar21;
      }
      sVar24 = (size_t)(iVar12 - ((int)pvVar15 - iVar8));
      pvVar18 = memchr(pvVar15,0x20,sVar24);
      if (pvVar18 == (void *)0x0) {
        pvVar18 = memchr(pvVar15,0,sVar24);
      }
      iVar12 = (int)pvVar18 - (int)pvVar15;
      if (9 < iVar12 - 1U) goto LAB_0013eba8;
      bVar7 = false;
      iVar9 = 0;
      uVar21 = (uint)(*(char *)((long)pvVar16 + 1) == '-');
      goto LAB_0013eb08;
    }
  }
LAB_0013e8f0:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x2074);
  goto LAB_0013e768;
LAB_0013eb08:
  if (iVar12 <= (int)uVar21) goto LAB_0013eb48;
  uVar6 = *(byte *)((long)pvVar15 + (long)(int)uVar21) - 0x30;
  if (*(byte *)((long)pvVar15 + (long)(int)uVar21) == 0x2e) {
    bVar7 = true;
  }
  else {
    iVar9 = uVar6 + iVar9 * 10;
    if (9 < (uVar6 & 0xff)) goto LAB_0013eba8;
  }
  uVar21 = uVar21 + 1;
  goto LAB_0013eb08;
LAB_0013eb48:
  if (!bVar7) {
    iVar9 = iVar9 * 10;
  }
  iVar11 = 0;
  iVar12 = -iVar9;
  if (*(char *)((long)pvVar16 + 1) != '-') {
    iVar12 = iVar9;
  }
  iVar9 = 0;
  goto LAB_0013eb64;
LAB_0013eba8:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x207e);
  goto LAB_0013e768;
  while( true ) {
    lVar22 = (long)(int)uVar19;
    uVar19 = uVar19 + 1;
    uVar21 = *(byte *)((long)pvVar18 + lVar22) - 0x30;
    iVar10 = uVar21 + iVar10 * 10;
    if (9 < (uVar21 & 0xff)) break;
LAB_0013e820:
    if (iVar9 <= (int)uVar19) {
      pvVar15 = (void *)((long)pvVar16 + 1);
      iVar11 = -iVar10;
      if (cVar5 != '-') {
        iVar11 = iVar10;
      }
      sVar24 = (size_t)(iVar12 - ((int)pvVar15 - iVar8));
      pvVar18 = memchr(pvVar15,0x20,sVar24);
      if (pvVar18 == (void *)0x0) {
        pvVar18 = memchr(pvVar15,0,sVar24);
      }
      iVar12 = (int)pvVar18 - (int)pvVar15;
      if (9 < iVar12 - 1U) goto LAB_0013ea24;
      bVar7 = false;
      iVar9 = 0;
      uVar19 = (uint)(*(char *)((long)pvVar16 + 1) == '-');
      goto LAB_0013e974;
    }
  }
LAB_0013e844:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x2084);
  goto LAB_0013e768;
LAB_0013e974:
  if (iVar12 <= (int)uVar19) goto LAB_0013e9ac;
  uVar21 = *(byte *)((long)pvVar15 + (long)(int)uVar19) - 0x30;
  if (*(byte *)((long)pvVar15 + (long)(int)uVar19) == 0x2e) {
    bVar7 = true;
  }
  else {
    iVar9 = uVar21 + iVar9 * 10;
    if (9 < (uVar21 & 0xff)) goto LAB_0013ea24;
  }
  uVar19 = uVar19 + 1;
  goto LAB_0013e974;
LAB_0013e9ac:
  if (!bVar7) {
    iVar9 = iVar9 * 10;
  }
  iVar12 = -iVar9;
  if (*(char *)((long)pvVar16 + 1) != '-') {
    iVar12 = iVar9;
  }
  iVar9 = 0;
  iVar12 = (iVar12 << 2) / 10;
  printk(&DAT_002bc718,atbm_log,iVar12,iVar12);
  uVar17 = 0;
  goto LAB_0013e9ec;
LAB_0013ea24:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x2089);
  goto LAB_0013e768;
  while( true ) {
    lVar22 = (long)(int)uVar19;
    uVar19 = uVar19 + 1;
    uVar6 = *(byte *)((long)pvVar18 + lVar22) - 0x30;
    uVar21 = uVar6 + uVar21 * 10;
    if (9 < (uVar6 & 0xff)) break;
LAB_0013e704:
    if (iVar9 <= (int)uVar19) {
      pvVar15 = (void *)((long)pvVar16 + 1);
      iVar9 = (int)pvVar15;
      iVar12 = iVar12 - (iVar9 - iVar8);
      uVar19 = -uVar21;
      if (cVar5 != '-') {
        uVar19 = uVar21;
      }
      pvVar18 = memchr(pvVar15,0x20,(long)iVar12);
      if (pvVar18 == (void *)0x0) {
        pvVar18 = memchr(pvVar15,0,(long)iVar12);
      }
      iVar8 = (int)pvVar18 - iVar9;
      if (9 < iVar8 - 1U) goto LAB_0013ec9c;
      cVar5 = *(char *)((long)pvVar16 + 1);
      uVar21 = (uint)(cVar5 == '-');
      if (cVar5 == '-' && iVar8 == 1) goto LAB_0013ec9c;
      iVar11 = 0;
      goto LAB_0013ec78;
    }
  }
LAB_0013e728:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x205f);
  goto LAB_0013e768;
  while( true ) {
    lVar22 = (long)(int)uVar21;
    uVar21 = uVar21 + 1;
    uVar6 = *(byte *)((long)pvVar15 + lVar22) - 0x30;
    iVar11 = uVar6 + iVar11 * 10;
    if (9 < (uVar6 & 0xff)) break;
LAB_0013ec78:
    if (iVar8 <= (int)uVar21) {
      pvVar15 = (void *)((long)pvVar18 + 1);
      iVar8 = (int)pvVar15;
      iVar12 = iVar12 - (iVar8 - iVar9);
      iVar9 = -iVar11;
      if (cVar5 != '-') {
        iVar9 = iVar11;
      }
      pvVar16 = memchr(pvVar15,0x20,(long)iVar12);
      if (pvVar16 == (void *)0x0) {
        pvVar16 = memchr(pvVar15,0,(long)iVar12);
      }
      iVar11 = (int)pvVar16 - iVar8;
      if (9 < iVar11 - 1U) goto LAB_0013ed5c;
      cVar5 = *(char *)((long)pvVar18 + 1);
      uVar21 = (uint)(cVar5 == '-');
      if (cVar5 == '-' && iVar11 == 1) goto LAB_0013ed5c;
      iVar10 = 0;
      goto LAB_0013ed38;
    }
  }
LAB_0013ec9c:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x2064);
  goto LAB_0013e768;
LAB_0013ede4:
  if (iVar12 <= (int)uVar21) goto LAB_0013ee1c;
  uVar6 = *(byte *)((long)pvVar15 + (long)(int)uVar21) - 0x30;
  if (*(byte *)((long)pvVar15 + (long)(int)uVar21) == 0x2e) {
    bVar7 = true;
  }
  else {
    iVar8 = uVar6 + iVar8 * 10;
    if (9 < (uVar6 & 0xff)) goto LAB_0013ee34;
  }
  uVar21 = uVar21 + 1;
  goto LAB_0013ede4;
LAB_0013ee1c:
  if (!bVar7) {
    iVar8 = iVar8 * 10;
  }
  iVar12 = -iVar8;
  if (*(char *)((long)pvVar16 + 1) != '-') {
    iVar12 = iVar8;
  }
LAB_0013eb64:
  iVar12 = (iVar12 << 2) / 10;
  printk(&DAT_002bc718,atbm_log,iVar12,iVar12);
  uVar17 = (ulong)uVar19;
  if (uVar19 < 5) {
LAB_0013e9ec:
    uVar3 = (&DAT_0017ff30)[uVar17];
    iVar8 = (&DAT_0017ff60)[uVar17];
    uVar4 = (&DAT_0017ff48)[uVar17];
    if ((iVar8 >= iVar9 && iVar9 < 0) == iVar8 < iVar9) {
      printk(&DAT_002bc718,atbm_log,iVar12,iVar12);
      memset(&rate_txpower_cfg,0,400);
      iVar10 = atbm_hw_priv_chip_id();
      uVar23 = 0;
      if (iVar10 == 0x5a) {
        atbm_cronus_set_tx_power(uVar20,uVar3,uVar4,iVar11 != 0,iVar9,iVar8,iVar12);
      }
      else {
        atbm_oceanus_set_tx_power();
      }
    }
    else {
      uVar23 = 0xffffffea;
      printk(&DAT_002bc730,atbm_log);
    }
  }
  else {
    uVar23 = 0xffffffea;
    printk(&DAT_002bc748,atbm_log);
  }
  goto LAB_0013e768;
LAB_0013ee34:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x206e);
  goto LAB_0013e768;
  while( true ) {
    lVar22 = (long)(int)uVar21;
    uVar21 = uVar21 + 1;
    uVar6 = *(byte *)((long)pvVar15 + lVar22) - 0x30;
    iVar10 = uVar6 + iVar10 * 10;
    if (9 < (uVar6 & 0xff)) break;
LAB_0013ed38:
    if (iVar11 <= (int)uVar21) {
      pvVar15 = (void *)((long)pvVar16 + 1);
      iVar11 = -iVar10;
      if (cVar5 != '-') {
        iVar11 = iVar10;
      }
      sVar24 = (size_t)(iVar12 - ((int)pvVar15 - iVar8));
      pvVar18 = memchr(pvVar15,0x20,sVar24);
      if (pvVar18 == (void *)0x0) {
        pvVar18 = memchr(pvVar15,0,sVar24);
      }
      iVar12 = (int)pvVar18 - (int)pvVar15;
      if (9 < iVar12 - 1U) goto LAB_0013ee34;
      bVar7 = false;
      iVar8 = 0;
      uVar21 = (uint)(*(char *)((long)pvVar16 + 1) == '-');
      goto LAB_0013ede4;
    }
  }
LAB_0013ed5c:
  uVar23 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_set_txpower",0x2069);
LAB_0013e768:
  atbm_mem_free(pcVar13);
  return uVar23;
}

