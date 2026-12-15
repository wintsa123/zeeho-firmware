// 功能：功能未能确认；可见对 ABS、frexp 的调用。
// rea decompile_all
// name: FUN_001379e4
// address: 0x1379e4
// body: available
// range: 0x1379e4-0x137acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001379e4(double param_1,undefined8 *param_2)

{
  long lVar1;
  double dVar2;
  int local_4;
  
  *param_2 = 0;
  if (1e-30 <= ABS(param_1)) {
    if (param_1 < 0.0) {
      param_1 = -param_1;
      *(byte *)((long)param_2 + 7) = *(byte *)((long)param_2 + 7) | 0x80;
    }
    dVar2 = frexp(param_1,&local_4);
    *(byte *)((long)param_2 + 7) =
         (byte)(local_4 + 0x3feU >> 4) & 0x7f | *(byte *)((long)param_2 + 7);
    *(byte *)((long)param_2 + 6) = *(byte *)((long)param_2 + 6) | (char)(local_4 + 0x3feU) * '\x10';
    lVar1 = lrint((double)(long)(dVar2 * 536870912.0));
    *(char *)((long)param_2 + 3) = (char)lVar1;
    *(byte *)((long)param_2 + 6) = (byte)((ulong)lVar1 >> 0x18) & 0xf | *(byte *)((long)param_2 + 6)
    ;
    *(char *)((long)param_2 + 5) = (char)((ulong)lVar1 >> 0x10);
    *(char *)((long)param_2 + 4) = (char)((ulong)lVar1 >> 8);
    dVar2 = fmod(dVar2 * 536870912.0,1.0);
    lVar1 = lrint((double)(long)(dVar2 * 16777216.0));
    *(char *)param_2 = (char)lVar1;
    *(char *)((long)param_2 + 2) = (char)((ulong)lVar1 >> 0x10);
    *(char *)((long)param_2 + 1) = (char)((ulong)lVar1 >> 8);
  }
  return;
}

