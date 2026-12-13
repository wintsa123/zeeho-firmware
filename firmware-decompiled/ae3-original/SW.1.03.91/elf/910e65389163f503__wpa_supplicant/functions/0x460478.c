// 功能：功能未能确认；函数体调用了 FUN_0046de5c、FUN_004161dc。
// rea decompile_all
// name: FUN_00460478
// address: 0x460478
// body: available
// range: 0x460478-0x4605d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460478(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  uint uVar5;
  
  lVar2 = *(long *)(param_2 + 0x10);
  if ((*(long *)(lVar2 + 0x1b0) != 0) &&
     (lVar3 = lVar2 + (ulong)*(byte *)(lVar2 + 0x160) * 8,
     iVar1 = FUN_0046de5c(lVar2,param_2,1,&DAT_004c9610,*(byte *)(lVar2 + 0x160),1,0,0,
                          *(undefined8 *)(lVar3 + 0x168),*(undefined8 *)(lVar3 + 0x188)), iVar1 != 0
     )) {
    FUN_004161dc(4,"Could not set WEP encryption.");
  }
  if (*(long *)(*(long *)(param_2 + 0x10) + 0x1b0) == 0) {
    if ((*(long *)(param_2 + 0x930) != 0) &&
       (pcVar4 = *(code **)(*(long *)(param_2 + 0x930) + 0x2f0), pcVar4 != (code *)0x0)) {
      (*pcVar4)(*(undefined8 *)(param_2 + 0x938),*(undefined4 *)(*(long *)(param_2 + 0x10) + 0x250))
      ;
    }
    uVar5 = 0;
    do {
      lVar2 = *(long *)(param_2 + 0x10) + (long)(int)uVar5 * 8;
      lVar3 = *(long *)(lVar2 + 0x168);
      if ((lVar3 != 0) &&
         (iVar1 = FUN_0046de5c(param_1,param_2,1,0,uVar5,
                               *(byte *)(*(long *)(param_2 + 0x10) + 0x160) == uVar5,0,0,lVar3,
                               *(undefined8 *)(lVar2 + 0x188)), iVar1 != 0)) {
        FUN_004161dc(4,"Could not set WEP encryption.");
        return 0xffffffff;
      }
      if ((*(long *)(*(long *)(param_2 + 0x10) + (long)(int)uVar5 * 8 + 0x168) != 0) &&
         (*(byte *)(*(long *)(param_2 + 0x10) + 0x160) == uVar5)) {
        FUN_0046d984(param_2,1);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 4);
  }
  else {
    FUN_0046d984(param_2,1);
  }
  return 0;
}

