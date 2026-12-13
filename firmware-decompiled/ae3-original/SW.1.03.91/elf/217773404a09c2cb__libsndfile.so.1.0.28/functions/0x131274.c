// 功能：功能未能确认；可见对 lrint 的调用。
// rea decompile_all
// name: FUN_00131274
// address: 0x131274
// body: available
// range: 0x131274-0x13134f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00131274(long param_1,long param_2,ulong param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double __x;
  double dVar5;
  
  lVar4 = (long)((int)param_3 + -1);
  dVar5 = 16777216.0;
  if (param_4 != 0) {
    dVar5 = 2147483648.0;
  }
  lVar2 = lVar4 * -8;
  for (; -1 < (int)lVar4; lVar4 = lVar4 + -1) {
    lVar1 = lVar4 + 1;
    __x = dVar5 * *(double *)
                   (param_1 + (-(param_3 >> 0x1f & 1) & 0xfffffff800000000 |
                              (param_3 & 0xffffffff) << 3) + lVar2 + lVar4 * 8 + -8);
    if (__x < 2147483647.0) {
      if (-2147483648.0 < __x) {
        lVar3 = lrint(__x);
        *(char *)(param_2 + lVar1 + -1) = (char)((ulong)lVar3 >> 0x18) + -0x80;
      }
      else {
        *(undefined1 *)(param_2 + lVar1 + -1) = 0;
      }
    }
    else {
      *(undefined1 *)(param_2 + lVar1 + -1) = 0xff;
    }
  }
  return;
}

