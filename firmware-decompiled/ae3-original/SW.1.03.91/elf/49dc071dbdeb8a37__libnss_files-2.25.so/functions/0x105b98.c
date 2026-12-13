// 功能：功能未能确认；可见对 strpbrk、strtoul 的调用。
// rea decompile_all
// name: _nss_files_parse_etherent
// address: 0x105b98
// body: available
// range: 0x105b98-0x105d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nss_files_parse_etherent(byte *param_1,undefined8 *param_2)

{
  ushort *puVar1;
  long lVar2;
  byte bVar3;
  byte *pbVar4;
  char *pcVar5;
  ulong uVar6;
  ushort **ppuVar7;
  ulong uVar8;
  ushort *puVar9;
  long lVar10;
  byte *local_8;
  
  pcVar5 = strpbrk((char *)param_1,"#\n");
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  lVar10 = 0;
  while( true ) {
    uVar6 = strtoul((char *)param_1,(char **)&local_8,0x10);
    uVar8 = uVar6;
    if (0xffffffff < uVar6) {
      uVar8 = 0xffffffff;
    }
    if (local_8 == param_1) {
      return 0;
    }
    if (*local_8 == 0x3a) {
      param_1 = local_8 + 1;
    }
    else {
      param_1 = local_8;
      if (*local_8 != 0) {
        return 0;
      }
    }
    lVar2 = lVar10 + 1;
    if (0xff < uVar6) break;
    *(char *)((long)param_2 + lVar10 + 8) = (char)uVar8;
    lVar10 = lVar2;
    if (lVar2 == 5) {
      uVar6 = strtoul((char *)param_1,(char **)&local_8,0x10);
      uVar8 = uVar6;
      if (0xffffffff < uVar6) {
        uVar8 = 0xffffffff;
      }
      if (local_8 != param_1) {
        ppuVar7 = __ctype_b_loc();
        puVar9 = *ppuVar7;
        if ((puVar9[*local_8] >> 0xd & 1) == 0) {
          if (*local_8 != 0) {
            return 0;
          }
        }
        else {
          do {
            local_8 = local_8 + 1;
          } while ((puVar9[*local_8] >> 0xd & 1) != 0);
        }
        if (uVar6 < 0x100) {
          *param_2 = local_8;
          *(char *)((long)param_2 + 0xd) = (char)uVar8;
          bVar3 = *local_8;
          uVar8 = (ulong)bVar3;
          do {
            pbVar4 = local_8;
            if (bVar3 == 0) {
              return 1;
            }
            puVar1 = puVar9 + uVar8;
            local_8 = pbVar4 + 1;
            bVar3 = *local_8;
            uVar8 = (ulong)bVar3;
          } while ((*puVar1 >> 0xd & 1) == 0);
          *pbVar4 = 0;
          while (((*ppuVar7)[uVar8] >> 0xd & 1) != 0) {
            local_8 = local_8 + 1;
            uVar8 = (ulong)*local_8;
          }
          return 1;
        }
      }
      return 0;
    }
  }
  return 0;
}

