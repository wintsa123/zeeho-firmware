// 功能：功能未能确认；可见调用方 _ULaarch64_apply_reg_state。
// rea decompile_all
// name: FUN_0010453c
// address: 0x10453c
// body: available
// range: 0x10453c-0x1046a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010453c(long param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  
  if (((((((*(byte *)(param_1 + 0x3b0) & 3) == 0) && (*(char *)((long)param_2 + 0x69) == '\x03')) &&
        ((param_2[0x6f] & 0xfffffffffffffffdU) == 0x1d)) &&
       (((uVar5 = param_2[0x70], -0x20000000 < (long)uVar5 && ((long)uVar5 < 0x20000000)) &&
        (*param_2 == 0x1e)))) &&
      (((bVar1 = *(byte *)((long)param_2 + 0x25), bVar1 < 2 ||
        (((bVar1 == 2 && (lVar4 = param_2[0x2b], -0x20000000 < lVar4)) &&
         ((lVar4 < 0x20000000 && (lVar4 != -1)))))) &&
       ((bVar2 = *(byte *)((long)param_2 + 0x26), bVar2 < 2 ||
        ((((bVar2 == 2 && (lVar4 = param_2[0x2c], -0x20000000 < lVar4)) && (lVar4 < 0x20000000)) &&
         (lVar4 != -1)))))))) &&
     ((bVar3 = *(byte *)((long)param_2 + 0x27), bVar3 < 2 ||
      (((bVar3 == 2 && (lVar4 = param_2[0x2d], -0x20000000 < lVar4)) &&
       ((lVar4 < 0x20000000 && (lVar4 != -1)))))))) {
    *(byte *)(param_1 + 0x3b0) =
         *(byte *)(param_1 + 0x3b0) & 0xf0 |
         *(byte *)(param_1 + 0x3b0) & 4 | 2 | (param_2[0x6f] == 0x1fU) << 3;
    *(ulong *)(param_1 + 0x3b0) =
         *(ulong *)(param_1 + 0x3b0) & 0xfffffffc00000000 |
         *(ulong *)(param_1 + 0x3b0) & 0xf | (uVar5 & 0x3fffffff) << 4;
    if (bVar1 == 2) {
      *(uint *)(param_1 + 0x3b4) = *(uint *)(param_1 + 0x3b4) & 3 | (int)param_2[0x2b] << 2;
    }
    if (bVar2 == 2) {
      *(uint *)(param_1 + 0x3b8) =
           *(uint *)(param_1 + 0x3b8) & 0xc0000000 | *(uint *)(param_2 + 0x2c) & 0x3fffffff;
    }
    if (bVar3 == 2) {
      *(ulong *)(param_1 + 0x3b8) =
           *(ulong *)(param_1 + 0x3b8) & 0xf000000000000000 |
           *(ulong *)(param_1 + 0x3b8) & 0x3fffffff | (param_2[0x2d] & 0x3fffffffU) << 0x1e;
    }
  }
  return;
}

