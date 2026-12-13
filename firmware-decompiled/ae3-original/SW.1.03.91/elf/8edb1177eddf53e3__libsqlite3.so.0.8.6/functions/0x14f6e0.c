// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0014f6e0
// address: 0x14f6e0
// body: available
// range: 0x14f6e0-0x14f7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014f6e0(undefined8 param_1,int param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long local_18;
  long local_10;
  int local_8;
  
  iVar4 = FUN_0014f360(param_1,(ulong)(param_2 + 0x1000) - 0xfdf >> 0xc & 0xffffffff,&local_18);
  if (iVar4 == 0) {
    uVar3 = param_2 - local_8;
    if (uVar3 == 1) {
      memset((void *)(local_10 + 4),0,(long)(((int)local_18 + 0x4000) - (int)(void *)(local_10 + 4))
            );
    }
    uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
    if (*(int *)(local_10 + uVar6) != 0) {
      FUN_0014f650(param_1);
    }
    uVar5 = 0;
    uVar1 = param_3 * 0x17f;
    while( true ) {
      lVar2 = (ulong)(uVar1 & 0x1fff) * 2;
      if (*(short *)(local_18 + lVar2) == 0) break;
      if (uVar3 == uVar5) {
        iVar4 = FUN_00142210(0xe5fb);
        return iVar4;
      }
      uVar1 = (uVar1 & 0x1fff) + 1;
      uVar5 = uVar5 + 1;
    }
    *(int *)(local_10 + uVar6) = param_3;
    *(short *)(local_18 + lVar2) = (short)uVar3;
  }
  return iVar4;
}

