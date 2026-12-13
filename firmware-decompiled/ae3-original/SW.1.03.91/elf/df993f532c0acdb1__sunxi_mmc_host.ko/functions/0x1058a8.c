// 功能：功能未能确认；可见对 _mcount、ktime_get 的调用。
// rea decompile_all
// name: sunxi_mmc_uperf_stat
// address: 0x1058a8
// body: available
// range: 0x1058a8-0x105933 inclusive
// range: 0x105938-0x1059c3 inclusive
// range: 0x1059c8-0x105a3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sunxi_mmc_uperf_stat(long param_1,long param_2,long param_3,char param_4)

{
  long lVar1;
  
  _mcount();
  if (param_4 == '\0') {
    if ((param_2 != 0 & *(byte *)(param_1 + 0x218)) != 0) {
      lVar1 = ktime_get();
      lVar1 = lVar1 - *(long *)(param_1 + 0x240);
      if ((*(uint *)(param_2 + 0x14) >> 9 & 1) == 0) {
        if ((*(uint *)(param_2 + 0x14) >> 8 & 1) != 0) {
          if (param_3 == 0) {
            *(ulong *)(param_1 + 0x250) =
                 *(long *)(param_1 + 0x250) + (ulong)*(uint *)(param_2 + 0x18);
            *(long *)(param_1 + 0x260) = *(long *)(param_1 + 0x260) + lVar1;
            FUN_001057c8(*(undefined4 *)(param_1 + 0x2b8),param_1 + 700,param_2 + 0xc,param_2 + 0x28
                         ,*(undefined4 *)(param_2 + 0x18),lVar1 / 1000);
          }
          *(ulong *)(param_1 + 0x268) =
               *(long *)(param_1 + 0x268) + (ulong)*(uint *)(param_2 + 0x18);
          *(long *)(param_1 + 0x270) = *(long *)(param_1 + 0x270) + lVar1;
        }
      }
      else {
        *(ulong *)(param_1 + 0x248) = *(long *)(param_1 + 0x248) + (ulong)*(uint *)(param_2 + 0x18);
        *(long *)(param_1 + 600) = *(long *)(param_1 + 600) + lVar1;
      }
    }
  }
  else if (((*(char *)(param_1 + 0x218) != '\0') && (*(long *)(param_3 + 0x10) != 0)) &&
          ((*(uint *)(*(long *)(param_3 + 0x10) + 0x14) >> 8 & 1) != 0)) {
    lVar1 = ktime_get();
    lVar1 = lVar1 - *(long *)(param_1 + 0x240);
    *(ulong *)(param_1 + 0x250) =
         *(long *)(param_1 + 0x250) + (ulong)*(uint *)(*(long *)(param_3 + 0x10) + 0x18);
    *(long *)(param_1 + 0x260) = *(long *)(param_1 + 0x260) + lVar1;
    FUN_001057c8(*(undefined4 *)(param_1 + 0x2b8),param_1 + 700,param_2 + 0xc,param_2 + 0x28,
                 *(undefined4 *)(param_2 + 0x18),lVar1 / 1000);
    return 0;
  }
  return 0;
}

