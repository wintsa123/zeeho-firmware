// 功能：功能未能确认；可见对 __rawmemchr、strpbrk 的调用。
// rea decompile_all
// name: _nss_files_parse_protoent
// address: 0x1024b8
// body: available
// range: 0x1024b8-0x10272f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_nss_files_parse_protoent
          (byte *param_1,undefined8 *param_2,byte *param_3,long param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  ushort **ppuVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  ushort *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *local_8;
  
  pbVar1 = param_3 + param_4;
  pbVar15 = param_3;
  if (param_1 < pbVar1 && param_3 <= param_1) {
    lVar8 = __rawmemchr(param_1,0);
    pbVar15 = (byte *)(lVar8 + 1);
  }
  pcVar3 = strpbrk((char *)param_1,"#\n");
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
  }
  *param_2 = param_1;
  bVar2 = *param_1;
  if (bVar2 != 0) {
    ppuVar4 = __ctype_b_loc();
    uVar5 = (ulong)bVar2;
    pbVar6 = param_1;
LAB_0010252c:
    param_1 = pbVar6 + 1;
    pbVar14 = pbVar6 + 1;
    uVar13 = (ulong)*pbVar14;
    if (((*ppuVar4)[uVar5] >> 0xd & 1) == 0) goto LAB_00102524;
    *pbVar6 = 0;
    while (param_1 = pbVar6 + 1, ((*ppuVar4)[uVar13] >> 0xd & 1) != 0) {
      uVar13 = (ulong)pbVar6[2];
      pbVar6 = param_1;
    }
  }
LAB_00102564:
  uVar5 = strtoul((char *)param_1,(char **)&local_8,10);
  pbVar6 = local_8;
  if (0xffffffff < uVar5) {
    uVar5 = 0xffffffff;
  }
  *(int *)(param_2 + 2) = (int)uVar5;
  if (local_8 == param_1) {
    return 0;
  }
  ppuVar4 = __ctype_b_loc();
  if (((*ppuVar4)[*pbVar6] >> 0xd & 1) == 0) {
    if (*pbVar6 != 0) {
      return 0;
    }
  }
  else {
    do {
      pbVar6 = pbVar6 + 1;
      local_8 = pbVar6;
    } while (((*ppuVar4)[*pbVar6] >> 0xd & 1) != 0);
  }
  if ((pbVar15 == (byte *)0x0) && (pbVar15 = param_3, param_3 <= pbVar6 && pbVar6 < pbVar1)) {
    lVar8 = __rawmemchr(pbVar6,0);
    pbVar15 = (byte *)(lVar8 + 1);
  }
  puVar12 = (undefined8 *)((ulong)(pbVar15 + 7) & 0xfffffffffffffff8);
  pbVar15 = (byte *)(puVar12 + 2);
  puVar10 = puVar12;
joined_r0x001025e0:
  pbVar14 = pbVar6;
  if (pbVar1 < pbVar15) {
    *param_5 = 0x22;
    return 0xffffffff;
  }
  if (*pbVar14 == 0) {
    *puVar10 = 0;
    if (puVar12 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
    param_2[1] = puVar12;
    return 1;
  }
  puVar9 = *ppuVar4;
  if ((puVar9[*pbVar14] >> 0xd & 1) != 0) goto LAB_00102600;
  goto LAB_00102614;
LAB_00102524:
  uVar5 = uVar13;
  pbVar6 = param_1;
  if (*pbVar14 == 0) goto LAB_00102564;
  goto LAB_0010252c;
LAB_00102600:
  do {
    pbVar14 = pbVar14 + 1;
  } while ((puVar9[*pbVar14] >> 0xd & 1) != 0);
  pbVar6 = pbVar14;
  if (*pbVar14 != 0) {
LAB_00102614:
    pbVar7 = pbVar14;
    while( true ) {
      pbVar6 = pbVar7 + 1;
      if (pbVar7[1] == 0) break;
      if ((puVar9[pbVar7[1]] >> 0xd & 1) != 0) {
        puVar11 = puVar10;
        if (pbVar14 < pbVar6) goto LAB_00102698;
        goto LAB_001026a8;
      }
      pbVar7 = pbVar6;
    }
    if (pbVar14 < pbVar6) {
LAB_00102698:
      *puVar10 = pbVar14;
      puVar11 = puVar10 + 1;
      if (pbVar7[1] == 0) {
        pbVar15 = (byte *)(puVar10 + 3);
        puVar10 = puVar10 + 1;
      }
      else {
LAB_001026a8:
        *pbVar6 = 0;
        pbVar15 = (byte *)(puVar11 + 2);
        pbVar6 = pbVar7 + 2;
        puVar10 = puVar11;
      }
    }
  }
  goto joined_r0x001025e0;
}

