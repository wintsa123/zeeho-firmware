// 功能：功能未能确认；可见对 __rawmemchr、strpbrk 的调用。
// rea decompile_all
// name: _nss_files_parse_netent
// address: 0x104900
// body: available
// range: 0x104900-0x104c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_nss_files_parse_netent
          (byte *param_1,undefined8 *param_2,byte *param_3,long param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  in_addr_t iVar4;
  char *pcVar5;
  ushort **ppuVar6;
  size_t sVar7;
  char *pcVar8;
  byte *pbVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  int iVar20;
  char acStack_e0 [128];
  
  pbVar1 = param_3 + param_4;
  pbVar15 = param_3;
  if (param_1 < pbVar1 && param_3 <= param_1) {
    lVar18 = __rawmemchr(param_1,0);
    pbVar15 = (byte *)(lVar18 + 1);
  }
  pcVar5 = strpbrk((char *)param_1,"#\n");
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  *param_2 = param_1;
  bVar2 = *param_1;
  if (bVar2 != 0) {
    ppuVar6 = __ctype_b_loc();
    uVar10 = (ulong)bVar2;
LAB_00104978:
    pbVar13 = param_1 + 1;
    uVar12 = (ulong)*pbVar13;
    if (((*ppuVar6)[uVar10] >> 0xd & 1) == 0) goto LAB_00104970;
    *param_1 = 0;
    while( true ) {
      pbVar13 = param_1 + 1;
      uVar3 = (*ppuVar6)[uVar12];
      if ((uVar3 >> 0xd & 1) == 0) break;
      uVar12 = (ulong)param_1[2];
      param_1 = pbVar13;
    }
    pbVar9 = pbVar13;
    pbVar14 = pbVar13;
    if ((int)uVar12 == 0) goto LAB_00104b38;
    while( true ) {
      uVar10 = (ulong)pbVar9[1];
      pbVar14 = pbVar9 + 1;
      if ((uVar3 & 0x2000) != 0) break;
      if (pbVar9[1] == 0) goto LAB_00104b3c;
      uVar3 = (*ppuVar6)[uVar10];
      pbVar9 = pbVar14;
    }
    *pbVar9 = 0;
    while (pbVar14 = pbVar9 + 1, ((*ppuVar6)[uVar10] >> 0xd & 1) != 0) {
      uVar10 = (ulong)pbVar9[2];
      pbVar9 = pbVar14;
    }
    pcVar5 = strchr((char *)pbVar13,0x2e);
    goto joined_r0x00104a10;
  }
  pbVar14 = param_1;
LAB_00104b38:
  pbVar13 = pbVar14;
LAB_00104b3c:
  pcVar5 = strchr((char *)pbVar13,0x2e);
joined_r0x00104a10:
  if (pcVar5 == (char *)0x0) {
    lVar18 = 6;
    iVar20 = 1;
  }
  else {
    pcVar5 = strchr(pcVar5 + 1,0x2e);
    if (pcVar5 == (char *)0x0) {
      lVar18 = 4;
      iVar20 = 2;
    }
    else {
      lVar18 = 2;
      pcVar5 = strchr(pcVar5 + 1,0x2e);
      iVar20 = 3;
      if (pcVar5 != (char *)0x0) {
        iVar4 = inet_network((char *)pbVar13);
        *(undefined4 *)(param_2 + 2) = 2;
        *(in_addr_t *)((long)param_2 + 0x14) = iVar4;
        goto joined_r0x00104a88;
      }
    }
  }
  sVar7 = strlen((char *)pbVar13);
  lVar18 = -(sVar7 + lVar18 + 0x1f & 0xfffffffffffffff0);
  pcVar8 = __stpcpy(acStack_e0 + lVar18 + 0x80,(char *)pbVar13);
  pcVar5 = pcVar8;
  iVar11 = iVar20;
  do {
    *pcVar5 = '.';
    iVar11 = iVar11 + 1;
    pcVar5[1] = '0';
    pcVar5 = pcVar5 + 2;
  } while (iVar11 != 4);
  pcVar8[(ulong)(3 - iVar20) * 2 + 2] = '\0';
  iVar4 = inet_network(acStack_e0 + lVar18 + 0x80);
  *(undefined4 *)(param_2 + 2) = 2;
  *(in_addr_t *)((long)param_2 + 0x14) = iVar4;
joined_r0x00104a88:
  if ((pbVar15 == (byte *)0x0) && (pbVar15 = param_3, param_3 <= pbVar14 && pbVar14 < pbVar1)) {
    lVar18 = __rawmemchr(pbVar14,0);
    pbVar15 = (byte *)(lVar18 + 1);
  }
  puVar16 = (undefined8 *)((ulong)(pbVar15 + 7) & 0xfffffffffffffff8);
  pbVar15 = (byte *)(puVar16 + 2);
  puVar17 = puVar16;
  do {
    do {
      pbVar13 = pbVar14;
      if (pbVar1 < pbVar15) {
        *param_5 = 0x22;
        return 0xffffffff;
      }
      bVar2 = *pbVar13;
      if (bVar2 == 0) {
        *puVar17 = 0;
        if (puVar16 == (undefined8 *)0x0) {
          return 0xffffffff;
        }
        param_2[1] = puVar16;
        return 1;
      }
      ppuVar6 = __ctype_b_loc();
      while (((*ppuVar6)[bVar2] >> 0xd & 1) != 0) {
        pbVar13 = pbVar13 + 1;
        bVar2 = *pbVar13;
      }
      pbVar14 = pbVar13;
    } while (bVar2 == 0);
    pbVar9 = pbVar13;
    while( true ) {
      pbVar14 = pbVar9 + 1;
      if (pbVar9[1] == 0) break;
      if (((*ppuVar6)[pbVar9[1]] >> 0xd & 1) != 0) {
        puVar19 = puVar17;
        if (pbVar13 < pbVar14) goto LAB_00104bb4;
        goto LAB_00104bc4;
      }
      pbVar9 = pbVar14;
    }
    if (pbVar13 < pbVar14) {
LAB_00104bb4:
      *puVar17 = pbVar13;
      puVar19 = puVar17 + 1;
      if (pbVar9[1] == 0) {
        pbVar15 = (byte *)(puVar17 + 3);
        puVar17 = puVar17 + 1;
      }
      else {
LAB_00104bc4:
        *pbVar14 = 0;
        pbVar15 = (byte *)(puVar19 + 2);
        pbVar14 = pbVar9 + 2;
        puVar17 = puVar19;
      }
    }
  } while( true );
LAB_00104970:
  uVar10 = uVar12;
  pbVar14 = param_1 + 1;
  param_1 = param_1 + 1;
  if (*pbVar13 == 0) goto LAB_00104b38;
  goto LAB_00104978;
}

