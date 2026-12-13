// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001199cc
// address: 0x1199cc
// body: available
// range: 0x1199cc-0x119ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001199cc(uint *param_1,int param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar5 = param_2 - 1;
  while (uVar2 = param_1[2], uVar2 != 0) {
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar5 / uVar2;
    }
    uVar5 = uVar5 - uVar4 * uVar2;
    param_1 = *(uint **)(param_1 + (ulong)uVar4 * 2 + 4);
    if (param_1 == (uint *)0x0) {
      return;
    }
  }
  if (*param_1 < 0xf81) {
    *(byte *)((long)param_1 + (ulong)(uVar5 >> 3) + 0x10) =
         *(byte *)((long)param_1 + (ulong)(uVar5 >> 3) + 0x10) &
         ((byte)(1 << (ulong)(uVar5 & 7)) ^ 0xff);
    return;
  }
  memcpy(param_3,param_1 + 4,0x1f0);
  memset(param_1 + 4,0,0x1f0);
  lVar3 = 0;
  param_1[1] = 0;
  while ((iVar1 = *(int *)((long)param_3 + lVar3 * 4), iVar1 == 0 || (iVar1 == uVar5 + 1))) {
LAB_00119ad4:
    lVar3 = lVar3 + 1;
    if (lVar3 == 0x7c) {
      return;
    }
  }
  uVar2 = (iVar1 - 1U) % 0x7c;
  param_1[1] = param_1[1] + 1;
  do {
    uVar4 = uVar2;
    do {
      if (param_1[(ulong)uVar4 + 4] == 0) {
        param_1[(ulong)uVar4 + 4] = *(uint *)((long)param_3 + lVar3 * 4);
        goto LAB_00119ad4;
      }
      uVar4 = uVar4 + 1;
      uVar2 = 0;
    } while (uVar4 != 0x7c);
  } while( true );
}

