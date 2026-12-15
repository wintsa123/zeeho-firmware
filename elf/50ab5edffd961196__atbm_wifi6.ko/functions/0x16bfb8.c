// 功能：功能未能确认；可见对 _mcount、strstr 的调用。
// rea decompile_all
// name: atbm_etf_PT_test_config
// address: 0x16bfb8
// body: available
// range: 0x16bfb8-0x16c19b inclusive
// range: 0x16c1a0-0x16cedb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atbm_etf_PT_test_config(char *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  size_t sVar21;
  void *pvVar22;
  void *pvVar23;
  void *pvVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  char *pcVar28;
  char cVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  _mcount();
  local_10 = 0;
  local_8 = 0;
  _etf_config = 0;
  _DAT_002d0d90 = 0;
  DAT_002d0d98 = 0;
  DAT_002d0d9c = 0;
  _DAT_002d0da0 = 0;
  _DAT_002d0da8 = 0;
  _DAT_002d0db0 = 0;
  _DAT_002d0db8 = 0;
  _DAT_002d0dc0 = 0;
  pcVar20 = strstr(param_1,"cfg:");
  if (pcVar20 == (char *)0x0) {
    CodeStart = 0;
    CodeEnd = '\x7f';
    _etf_config = 0x1000000001b58;
    _DAT_002d0d90 = 0x19000010000;
    DAT_002d0d98 = 400;
    _DAT_002d0db0 = 0x78ffffff9c;
  }
  else {
    pcVar20 = param_1 + 4;
    printk(&DAT_002c33b8,atbm_log);
    printk(&DAT_002c33d0,atbm_log,param_1);
    sVar21 = strlen(param_1);
    iVar26 = (int)sVar21;
    pcVar20[iVar26] = '\0';
    if (0 < iVar26) {
      pcVar28 = pcVar20;
      do {
        if (*pcVar28 == ',') {
          *pcVar28 = ' ';
        }
        pcVar28 = pcVar28 + 1;
      } while (pcVar28 != param_1 + (ulong)(iVar26 - 1) + 5);
    }
    iVar26 = iVar26 + 1;
    if (0 < iVar26 && pcVar20 != (char *)0x0) {
      pcVar28 = pcVar20;
      do {
        cVar4 = *pcVar28;
        if ((cVar4 != ' ' && cVar4 != '\n') && cVar4 != '\r') {
          if (((pcVar28 != (char *)0x0 && pcVar20 + iVar26 != pcVar28) &&
              (0 < (long)iVar26 - ((long)pcVar28 - (long)pcVar20))) &&
             (iVar26 = iVar26 - (int)((long)pcVar28 - (long)pcVar20), 0 < iVar26)) {
            sVar21 = (size_t)iVar26;
            pvVar22 = memchr(pcVar28,0,sVar21);
            iVar3 = (int)pcVar28;
            if (pvVar22 != (void *)0x0) {
              iVar26 = ((int)pvVar22 - iVar3) + 1;
              sVar21 = (size_t)iVar26;
            }
            pvVar22 = memchr(pcVar28,0x20,sVar21);
            if (pvVar22 == (void *)0x0) {
              pvVar22 = memchr(pcVar28,0,sVar21);
            }
            iVar8 = (int)pvVar22 - iVar3;
            if ((9 < iVar8 - 1U) || (uVar25 = (uint)(cVar4 == '-'), cVar4 == '-' && iVar8 == 1))
            goto LAB_0016ccec;
            iVar9 = 0;
            goto LAB_0016c278;
          }
          break;
        }
        pcVar28 = pcVar28 + 1;
      } while (pcVar20 + iVar26 != pcVar28);
    }
  }
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    iVar9 = ((byte)pcVar28[lVar1] - 0x30) + iVar9 * 10;
    if (9 < ((byte)pcVar28[lVar1] - 0x30 & 0xff)) break;
LAB_0016c278:
    if (iVar8 <= (int)uVar25) {
      pvVar24 = (void *)((long)pvVar22 + 1);
      iVar8 = (int)pvVar24;
      iVar26 = iVar26 - (iVar8 - iVar3);
      iVar3 = -iVar9;
      if (cVar4 != '-') {
        iVar3 = iVar9;
      }
      pvVar23 = memchr(pvVar24,0x20,(long)iVar26);
      if (pvVar23 == (void *)0x0) {
        pvVar23 = memchr(pvVar24,0,(long)iVar26);
      }
      iVar9 = (int)pvVar23 - iVar8;
      if (9 < iVar9 - 1U) goto LAB_0016cd0c;
      cVar4 = *(char *)((long)pvVar22 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar9 == 1) goto LAB_0016cd0c;
      iVar10 = 0;
      goto LAB_0016c31c;
    }
  }
LAB_0016ccec:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x2184);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar24 + lVar1) - 0x30;
    iVar10 = uVar27 + iVar10 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c31c:
    if (iVar9 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar23 + 1);
      iVar9 = (int)pvVar22;
      iVar26 = iVar26 - (iVar9 - iVar8);
      iVar8 = -iVar10;
      if (cVar4 != '-') {
        iVar8 = iVar10;
      }
      pvVar24 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar24 == (void *)0x0) {
        pvVar24 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar10 = (int)pvVar24 - iVar9;
      if (9 < iVar10 - 1U) goto LAB_0016cd44;
      cVar4 = *(char *)((long)pvVar23 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar10 == 1) goto LAB_0016cd44;
      iVar11 = 0;
      goto LAB_0016c3c0;
    }
  }
LAB_0016cd0c:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x2188);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar11 = uVar27 + iVar11 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c3c0:
    if (iVar10 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar24 + 1);
      iVar10 = (int)pvVar22;
      iVar26 = iVar26 - (iVar10 - iVar9);
      iVar9 = -iVar11;
      if (cVar4 != '-') {
        iVar9 = iVar11;
      }
      pvVar23 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar23 == (void *)0x0) {
        pvVar23 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar11 = (int)pvVar23 - iVar10;
      if (9 < iVar11 - 1U) goto LAB_0016cd64;
      cVar4 = *(char *)((long)pvVar24 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar11 == 1) goto LAB_0016cd64;
      local_14 = 0;
      goto LAB_0016c46c;
    }
  }
LAB_0016cd44:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x218c);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    local_14 = uVar27 + local_14 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c46c:
    if (iVar11 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar23 + 1);
      iVar11 = (int)pvVar22;
      iVar26 = iVar26 - (iVar11 - iVar10);
      iVar10 = -local_14;
      if (cVar4 != '-') {
        iVar10 = local_14;
      }
      pvVar24 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar24 == (void *)0x0) {
        pvVar24 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar12 = (int)pvVar24 - iVar11;
      if (9 < iVar12 - 1U) goto LAB_0016cd84;
      cVar4 = *(char *)((long)pvVar23 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar12 == 1) goto LAB_0016cd84;
      iVar13 = 0;
      goto LAB_0016c518;
    }
  }
LAB_0016cd64:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x2190);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar13 = uVar27 + iVar13 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c518:
    if (iVar12 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar24 + 1);
      iVar12 = (int)pvVar22;
      iVar26 = iVar26 - (iVar12 - iVar11);
      iVar11 = -iVar13;
      if (cVar4 != '-') {
        iVar11 = iVar13;
      }
      pvVar23 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar23 == (void *)0x0) {
        pvVar23 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar13 = (int)pvVar23 - iVar12;
      if (9 < iVar13 - 1U) goto LAB_0016cda4;
      cVar4 = *(char *)((long)pvVar24 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar13 == 1) goto LAB_0016cda4;
      iVar14 = 0;
      goto LAB_0016c5bc;
    }
  }
LAB_0016cd84:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x2194);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar14 = uVar27 + iVar14 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c5bc:
    if (iVar13 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar23 + 1);
      iVar13 = (int)pvVar22;
      iVar26 = iVar26 - (iVar13 - iVar12);
      iVar12 = -iVar14;
      if (cVar4 != '-') {
        iVar12 = iVar14;
      }
      pvVar24 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar24 == (void *)0x0) {
        pvVar24 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar14 = (int)pvVar24 - iVar13;
      if (9 < iVar14 - 1U) goto LAB_0016cdc4;
      cVar4 = *(char *)((long)pvVar23 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar14 == 1) goto LAB_0016cdc4;
      iVar15 = 0;
      goto LAB_0016c66c;
    }
  }
LAB_0016cda4:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x2198);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar15 = uVar27 + iVar15 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c66c:
    if (iVar14 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar24 + 1);
      iVar14 = (int)pvVar22;
      iVar26 = iVar26 - (iVar14 - iVar13);
      iVar13 = -iVar15;
      if (cVar4 != '-') {
        iVar13 = iVar15;
      }
      pvVar23 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar23 == (void *)0x0) {
        pvVar23 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar15 = (int)pvVar23 - iVar14;
      if (9 < iVar15 - 1U) goto LAB_0016cde4;
      cVar4 = *(char *)((long)pvVar24 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar15 == 1) goto LAB_0016cde4;
      iVar16 = 0;
      goto LAB_0016c71c;
    }
  }
LAB_0016cdc4:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x219c);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar16 = uVar27 + iVar16 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c71c:
    if (iVar15 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar23 + 1);
      iVar15 = (int)pvVar22;
      iVar26 = iVar26 - (iVar15 - iVar14);
      iVar14 = -iVar16;
      if (cVar4 != '-') {
        iVar14 = iVar16;
      }
      pvVar24 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar24 == (void *)0x0) {
        pvVar24 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar16 = (int)pvVar24 - iVar15;
      if (9 < iVar16 - 1U) goto LAB_0016ce04;
      cVar4 = *(char *)((long)pvVar23 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar16 == 1) goto LAB_0016ce04;
      iVar17 = 0;
      goto LAB_0016c7e0;
    }
  }
LAB_0016cde4:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x21a0);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar17 = uVar27 + iVar17 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c7e0:
    if (iVar16 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar24 + 1);
      iVar16 = (int)pvVar22;
      iVar26 = iVar26 - (iVar16 - iVar15);
      iVar15 = -iVar17;
      if (cVar4 != '-') {
        iVar15 = iVar17;
      }
      pvVar23 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar23 == (void *)0x0) {
        pvVar23 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar17 = (int)pvVar23 - iVar16;
      if (9 < iVar17 - 1U) goto LAB_0016ce24;
      cVar4 = *(char *)((long)pvVar24 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar17 == 1) goto LAB_0016ce24;
      iVar18 = 0;
      goto LAB_0016c8ac;
    }
  }
LAB_0016ce04:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x21a4);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar18 = uVar27 + iVar18 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c8ac:
    if (iVar17 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar23 + 1);
      iVar5 = (int)pvVar22;
      iVar17 = -iVar18;
      if (cVar4 != '-') {
        iVar17 = iVar18;
      }
      iVar26 = iVar26 - (iVar5 - iVar16);
      pvVar24 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar24 == (void *)0x0) {
        pvVar24 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar16 = (int)pvVar24 - iVar5;
      if (9 < iVar16 - 1U) goto LAB_0016ce44;
      cVar4 = *(char *)((long)pvVar23 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar16 == 1) goto LAB_0016ce44;
      iVar18 = 0;
      goto LAB_0016c968;
    }
  }
LAB_0016ce24:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x21a8);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar18 = uVar27 + iVar18 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016c968:
    if (iVar16 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar24 + 1);
      iVar19 = (int)pvVar22;
      iVar26 = iVar26 - (iVar19 - iVar5);
      iVar16 = -iVar18;
      if (cVar4 != '-') {
        iVar16 = iVar18;
      }
      pvVar23 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar23 == (void *)0x0) {
        pvVar23 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar18 = (int)pvVar23 - iVar19;
      if (9 < iVar18 - 1U) goto LAB_0016ce64;
      cVar4 = *(char *)((long)pvVar24 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar18 == 1) goto LAB_0016ce64;
      iVar5 = 0;
      goto LAB_0016ca3c;
    }
  }
LAB_0016ce44:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x21ac);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar27 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    iVar5 = uVar27 + iVar5 * 10;
    if (9 < (uVar27 & 0xff)) break;
LAB_0016ca3c:
    if (iVar18 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar23 + 1);
      iVar18 = -iVar5;
      if (cVar4 != '-') {
        iVar18 = iVar5;
      }
      iVar5 = (int)pvVar22;
      iVar26 = iVar26 - (iVar5 - iVar19);
      pvVar24 = memchr(pvVar22,0x20,(long)iVar26);
      if (pvVar24 == (void *)0x0) {
        pvVar24 = memchr(pvVar22,0,(long)iVar26);
      }
      iVar19 = (int)pvVar24 - iVar5;
      if (9 < iVar19 - 1U) goto LAB_0016ce84;
      cVar4 = *(char *)((long)pvVar23 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar19 == 1) goto LAB_0016ce84;
      cVar29 = '\0';
      goto LAB_0016cb08;
    }
  }
LAB_0016ce64:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x21b0);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    cVar29 = *(char *)((long)pvVar22 + lVar1) + -0x30 + cVar29 * '\n';
    if (9 < (byte)(*(char *)((long)pvVar22 + lVar1) - 0x30U)) break;
LAB_0016cb08:
    if (iVar19 <= (int)uVar25) {
      pvVar22 = (void *)((long)pvVar24 + 1);
      cVar2 = -cVar29;
      if (cVar4 != '-') {
        cVar2 = cVar29;
      }
      sVar21 = (size_t)(iVar26 - ((int)pvVar22 - iVar5));
      pvVar23 = memchr(pvVar22,0x20,sVar21);
      if (pvVar23 == (void *)0x0) {
        pvVar23 = memchr(pvVar22,0,sVar21);
      }
      iVar26 = (int)pvVar23 - (int)pvVar22;
      if (9 < iVar26 - 1U) goto LAB_0016cea4;
      cVar4 = *(char *)((long)pvVar24 + 1);
      uVar25 = (uint)(cVar4 == '-');
      if (cVar4 == '-' && iVar26 == 1) goto LAB_0016cea4;
      uVar27 = 0;
      goto LAB_0016cbd0;
    }
  }
LAB_0016ce84:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x21b4);
  goto LAB_0016c050;
  while( true ) {
    lVar1 = (long)(int)uVar25;
    uVar25 = uVar25 + 1;
    uVar6 = *(byte *)((long)pvVar22 + lVar1) - 0x30;
    uVar27 = uVar6 + uVar27 * 10;
    if (9 < (uVar6 & 0xff)) break;
LAB_0016cbd0:
    if (iVar26 <= (int)uVar25) {
      uVar25 = -uVar27;
      if (cVar4 != '-') {
        uVar25 = uVar27;
      }
      if (pvVar23 != (void *)0xffffffffffffffff) {
        local_10 = *(undefined8 *)((long)pvVar23 + 1);
        local_8 = *(undefined4 *)((long)pvVar23 + 9);
      }
      iVar26 = iVar16 << 2;
      _DAT_002d0da8 = CONCAT44(DAT_002d0dac,iVar15);
      if (iVar8 == 0) {
        iVar8 = 0x10000;
      }
      if (iVar9 == 0) {
        iVar9 = 0x10000;
      }
      _DAT_002d0db8 = CONCAT44(CONCAT31(_DAT_002d0dbd,cVar2),iVar18);
      if (iVar16 == 0) {
        iVar26 = 0x78;
      }
      CodeEnd = (char)((uVar25 & 0xffff) >> 8);
      _DAT_002d0da0 = CONCAT44(iVar14,iVar13);
      _etf_config = CONCAT44(iVar8,iVar3);
      _DAT_002d0d90 = CONCAT44(iVar10,iVar9);
      _DAT_002d0db0 = CONCAT44(iVar26,iVar17);
      _DAT_002d0db8 = CONCAT17((char)(uVar25 & 0xffff),CONCAT16(CodeEnd,_DAT_002d0db8));
      if ((uVar25 & 0xff) < 0x7f) {
        CodeStart = (undefined1)uVar25;
      }
      else {
        CodeStart = 0;
      }
      if (CodeEnd < '\x01') {
        CodeEnd = '\x7f';
      }
      DAT_002d0d98 = iVar11;
      DAT_002d0d9c = iVar12;
      sVar21 = strlen((char *)&local_10);
      if (sVar21 == 0xc) {
        _DAT_002d0dc0 = CONCAT71(_DAT_002d0dc1,1);
        atbm_mac2hex(&local_10,&DAT_002d0dc1);
      }
      goto LAB_0016c050;
    }
  }
LAB_0016cea4:
  printk(&DAT_002c34f8,atbm_log,"atbm_etf_PT_test_config",0x21b8);
LAB_0016c050:
  uVar7 = atbm_rand();
  _DAT_002d0da8 = CONCAT44(uVar7,DAT_002d0da8);
  printk(&DAT_002c33e0,atbm_log,uVar7);
  uVar25 = (uint)DAT_002d0dbc;
  uVar7 = DAT_002d0da0;
  uVar30 = DAT_002d0da4;
  uVar31 = DAT_002d0da8;
  uVar32 = DAT_002d0db0;
  uVar33 = DAT_002d0db4;
  uVar34 = DAT_002d0db8;
  printk(&DAT_002c33f8,atbm_log,etf_config,DAT_002d0d8c,DAT_002d0d90,DAT_002d0d94,DAT_002d0d98,
         DAT_002d0d9c,DAT_002d0da0,DAT_002d0da4,DAT_002d0da8,DAT_002d0db0,DAT_002d0db4,DAT_002d0db8,
         uVar25);
  printk(&DAT_002c34a8,atbm_log,DAT_002d0dbf,DAT_002d0dbe);
  sVar21 = strlen((char *)&local_10);
  if (sVar21 == 0xc) {
    printk(&DAT_002c34c8,atbm_log,DAT_002d0dc1,DAT_002d0dc2,DAT_002d0dc3,DAT_002d0dc4,DAT_002d0dc5,
           DAT_002d0dc6,uVar7,uVar30,uVar31,uVar32,uVar33,uVar34,uVar25);
  }
  printk(&DAT_002c34f0,atbm_log);
  return;
}

