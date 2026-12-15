// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0013a38c
// address: 0x13a38c
// body: available
// range: 0x13a38c-0x13a487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013a38c(undefined8 param_1,int *param_2,long param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    lVar4 = (long)iVar5;
    if (param_2[5] < param_2[3]) {
      if (((long)param_2[2] <= *(long *)(param_2 + 8)) &&
         (iVar3 = FUN_00139fb8(param_1,param_2), iVar3 != 0)) {
        return lVar4;
      }
    }
    else if ((long)param_2[2] <= *(long *)(param_2 + 8)) {
      memset((void *)(param_3 + lVar4 * 2),0,
             -(ulong)((uint)(param_4 - iVar5) >> 0x1f) & 0xfffffffe00000000 |
             (ulong)(uint)(param_4 - iVar5) << 1);
      return lVar4;
    }
    uVar2 = *param_2 * (param_2[2] - (int)*(long *)(param_2 + 8));
    uVar1 = param_4 - iVar5;
    if ((int)uVar2 < param_4 - iVar5) {
      uVar1 = uVar2;
    }
    iVar5 = iVar5 + uVar1;
    memcpy((void *)(param_3 + lVar4 * 2),
           (void *)(*(long *)(param_2 + 10) + (long)*param_2 * *(long *)(param_2 + 8) * 2),
           -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
    iVar3 = 0;
    if (*param_2 != 0) {
      iVar3 = (int)uVar1 / *param_2;
    }
    *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + (long)iVar3;
  } while (iVar5 < param_4);
  return (long)iVar5;
}

