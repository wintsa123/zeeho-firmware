// 功能：功能未能确认；可见对 __rawmemchr、strpbrk 的调用。
// rea decompile_all
// name: _nss_files_parse_servent
// address: 0x102c38
// body: available
// range: 0x102c38-0x102f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_nss_files_parse_servent
          (byte *param_1,undefined8 *param_2,byte *param_3,long param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  ushort **ppuVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  byte *local_8;
  
  pbVar1 = param_3 + param_4;
  pbVar13 = param_3;
  if (param_1 < pbVar1 && param_3 <= param_1) {
    lVar7 = __rawmemchr(param_1,0);
    pbVar13 = (byte *)(lVar7 + 1);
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
    pbVar11 = param_1;
LAB_00102cb0:
    param_1 = pbVar11 + 1;
    pbVar6 = pbVar11 + 1;
    uVar9 = (ulong)*pbVar6;
    if (((*ppuVar4)[uVar5] >> 0xd & 1) == 0) goto LAB_00102ca8;
    *pbVar11 = 0;
    while (param_1 = pbVar11 + 1, ((*ppuVar4)[uVar9] >> 0xd & 1) != 0) {
      uVar9 = (ulong)pbVar11[2];
      pbVar11 = param_1;
    }
  }
LAB_00102ce8:
  uVar5 = strtoul((char *)param_1,(char **)&local_8,0);
  if (0xffffffff < uVar5) {
    uVar5 = 0xffffffff;
  }
  *(uint *)(param_2 + 2) =
       (((uint)uVar5 & 0xff00ff00) >> 8 | ((uint)uVar5 & 0xff00ff) << 8) & 0xffff;
  if (local_8 == param_1) {
LAB_00102e70:
    uVar8 = 0;
  }
  else {
    if (*local_8 == 0x2f) {
      do {
        local_8 = local_8 + 1;
      } while (*local_8 == 0x2f);
    }
    else if (*local_8 != 0) goto LAB_00102e70;
    pbVar11 = local_8;
    param_2[3] = local_8;
    bVar2 = *local_8;
    if (bVar2 != 0) {
      ppuVar4 = __ctype_b_loc();
      uVar5 = (ulong)bVar2;
LAB_00102d4c:
      pbVar6 = pbVar11 + 1;
      uVar9 = (ulong)*pbVar6;
      if (((*ppuVar4)[uVar5] >> 0xd & 1) == 0) goto LAB_00102d44;
      *pbVar11 = 0;
      while( true ) {
        pbVar10 = pbVar11 + 1;
        if (((*ppuVar4)[uVar9] >> 0xd & 1) == 0) break;
        uVar9 = (ulong)pbVar11[2];
        pbVar11 = pbVar11 + 1;
      }
      goto LAB_00102d84;
    }
    pbVar10 = local_8;
LAB_00102d84:
    if ((pbVar13 == (byte *)0x0) && (pbVar13 = param_3, param_3 <= pbVar10 && pbVar10 < pbVar1)) {
      lVar7 = __rawmemchr(pbVar10,0);
      pbVar13 = (byte *)(lVar7 + 1);
    }
    puVar12 = (undefined8 *)((ulong)(pbVar13 + 7) & 0xfffffffffffffff8);
    pbVar13 = (byte *)(puVar12 + 2);
    puVar14 = puVar12;
    while( true ) {
      pbVar11 = pbVar10;
      if (pbVar1 < pbVar13) {
        *param_5 = 0x22;
        return 0xffffffff;
      }
      bVar2 = *pbVar11;
      if (bVar2 == 0) break;
      ppuVar4 = __ctype_b_loc();
      while (((*ppuVar4)[bVar2] >> 0xd & 1) != 0) {
        pbVar11 = pbVar11 + 1;
        bVar2 = *pbVar11;
      }
      pbVar10 = pbVar11;
      if (bVar2 != 0) {
        pbVar6 = pbVar11;
        while( true ) {
          pbVar10 = pbVar6 + 1;
          if (pbVar6[1] == 0) break;
          if (((*ppuVar4)[pbVar6[1]] >> 0xd & 1) != 0) {
            puVar15 = puVar14;
            if (pbVar11 < pbVar10) goto LAB_00102e50;
            goto LAB_00102e60;
          }
          pbVar6 = pbVar10;
        }
        if (pbVar11 < pbVar10) {
LAB_00102e50:
          *puVar14 = pbVar11;
          puVar15 = puVar14 + 1;
          if (pbVar6[1] == 0) {
            pbVar13 = (byte *)(puVar14 + 3);
            puVar14 = puVar14 + 1;
          }
          else {
LAB_00102e60:
            *pbVar10 = 0;
            pbVar13 = (byte *)(puVar15 + 2);
            pbVar10 = pbVar6 + 2;
            puVar14 = puVar15;
          }
        }
      }
    }
    *puVar14 = 0;
    if (puVar12 != (undefined8 *)0x0) {
      param_2[1] = puVar12;
      return 1;
    }
    uVar8 = 0xffffffff;
  }
  return uVar8;
LAB_00102ca8:
  uVar5 = uVar9;
  pbVar11 = param_1;
  if (*pbVar6 == 0) goto LAB_00102ce8;
  goto LAB_00102cb0;
LAB_00102d44:
  pbVar10 = pbVar11 + 1;
  uVar5 = uVar9;
  pbVar11 = pbVar11 + 1;
  if (*pbVar6 == 0) goto LAB_00102d84;
  goto LAB_00102d4c;
}

