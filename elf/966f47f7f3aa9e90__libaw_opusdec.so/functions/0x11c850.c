// 功能：功能未能确认；可见对 silk_log2lin 的调用。
// rea decompile_all
// name: silk_gains_dequant
// address: 0x11c850
// body: available
// range: 0x11c850-0x11c8a3 inclusive
// range: 0x11c8a8-0x11c95f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_gains_dequant(long param_1,char *param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  long lVar5;
  
  if (param_5 < 1) {
    return;
  }
  lVar5 = 0;
  do {
    if (param_4 == 0 && (int)lVar5 == 0) {
      iVar2 = *param_3 + -0x10;
      if (iVar2 < *param_2) {
        iVar2 = (int)*param_2;
      }
      cVar4 = (char)iVar2;
    }
    else {
      cVar1 = (char)(param_2[lVar5] + -4);
      cVar4 = *param_3 + cVar1;
      if (*param_3 + 8 < param_2[lVar5] + -4) {
        cVar4 = cVar1 * '\x02' + -8;
      }
    }
    if (cVar4 < '\0') {
      cVar4 = '\0';
    }
    if ('?' < cVar4) {
      cVar4 = '?';
    }
    *param_3 = cVar4;
    iVar2 = cVar4 * 0x1d + (cVar4 * 0x1c71 >> 0x10) + 0x82a;
    if (0xf7f < iVar2) {
      iVar2 = 0xf7f;
    }
    uVar3 = silk_log2lin(iVar2);
    *(undefined4 *)(param_1 + lVar5 * 4) = uVar3;
    lVar5 = lVar5 + 1;
  } while ((ulong)(param_5 - 1) + 1 != lVar5);
  return;
}

