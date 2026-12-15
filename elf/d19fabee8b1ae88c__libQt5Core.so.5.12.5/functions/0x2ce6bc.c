// 功能：功能未能确认；函数体调用了 FUN_001984d0、FUN_00198484。
// rea decompile_all
// name: FUN_002ce6bc
// address: 0x2ce6bc
// body: available
// range: 0x2ce6bc-0x2ce7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002ce6bc(long param_1,int param_2,undefined8 param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_10 [8];
  long local_8;
  
  lVar8 = ((long)param_2 + 1) * 4;
  iVar3 = *(int *)(*(long *)(param_1 + 0x10) + lVar8);
  if (iVar3 == param_4) {
    local_8 = *(long *)(param_1 + 8) + (long)*(int *)(*(long *)(param_1 + 0x10) + lVar8 + -4) * 0x18
    ;
    cVar5 = FUN_001984d0(&local_8,param_3);
    FUN_00198484(&local_8);
    if (cVar5 != '\0') {
      lVar9 = 0;
      iVar1 = *(int *)(*(long *)(param_1 + 0x10) + lVar8 + 4);
      do {
        if (iVar3 <= (int)lVar9) {
          return cVar5;
        }
        iVar2 = *param_5;
        uVar4 = *(undefined4 *)(*(long *)(param_1 + 0x10) + ((iVar1 + 1) + lVar9) * 4);
        if (iVar2 == 0) {
          FUN_002d310c(auStack_10,param_5);
                    /* try { // try from 002ce7a4 to 002ce7a7 has its CatchHandler @ 002ce7f0 */
          FUN_002cde14(&local_8,param_1,uVar4);
          cVar6 = FUN_001984d0(auStack_10,&local_8);
          FUN_00198484(&local_8);
          FUN_00198484(auStack_10);
          if (cVar6 == '\0') {
            return '\0';
          }
        }
        else {
          iVar7 = FUN_002cdf30(param_1,uVar4);
          if (iVar7 != iVar2) {
            return '\0';
          }
        }
        lVar9 = lVar9 + 1;
        param_5 = param_5 + 4;
      } while( true );
    }
  }
  return '\0';
}

