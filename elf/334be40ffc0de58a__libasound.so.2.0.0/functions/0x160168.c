// 功能：功能未能确认；可见对 __ctype_b_loc、strncmp 的调用。
// rea decompile_all
// name: snd_pcm_chmap_parse_string
// address: 0x160168
// body: available
// range: 0x160168-0x160293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * snd_pcm_chmap_parse_string(byte *param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ushort **ppuVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  uint local_100 [64];
  
  lVar8 = 0;
  do {
    pbVar9 = param_1;
    while ((bVar2 = *pbVar9, bVar2 != 0 &&
           (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar2] >> 3 & 1) != 0))) {
      pbVar9 = pbVar9 + 1;
    }
    iVar4 = (int)((long)pbVar9 - (long)param_1);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    uVar3 = FUN_00157d08(param_1,(long)pbVar9 - (long)param_1 & 0xffffffff);
    if ((int)uVar3 < 0) {
      return (int *)0x0;
    }
    param_1 = param_1 + iVar4;
    if ((*param_1 == 0x5b) && (iVar4 = strncmp((char *)param_1,"[INV]",5), iVar4 == 0)) {
      uVar3 = uVar3 | 0x10000;
      param_1 = param_1 + 5;
    }
    local_100[lVar8] = uVar3;
    iVar4 = (int)lVar8 + 1;
    while( true ) {
      bVar2 = *param_1;
      if (bVar2 == 0) {
        piVar6 = malloc(((long)iVar4 + 1) * 4);
        if (piVar6 == (int *)0x0) {
          return (int *)0x0;
        }
        *piVar6 = iVar4;
        lVar7 = 0;
        do {
          lVar1 = lVar7 + 4;
          *(undefined4 *)((long)piVar6 + lVar7 + 4) = *(undefined4 *)((long)local_100 + lVar7);
          lVar7 = lVar1;
        } while ((lVar8 + 1) * 4 != lVar1);
        return piVar6;
      }
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[bVar2] >> 3 & 1) != 0) break;
      param_1 = param_1 + 1;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x40);
  return (int *)0x0;
}

