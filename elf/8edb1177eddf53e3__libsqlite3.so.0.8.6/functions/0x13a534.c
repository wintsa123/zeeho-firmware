// 功能：功能未能确认；函数体调用了 FUN_0013a0f4、FUN_0013a214。
// rea decompile_all
// name: FUN_0013a534
// address: 0x13a534
// body: available
// range: 0x13a534-0x13a673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013a534(undefined8 param_1,int param_2,long param_3)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined1 uStack0000000000000000;
  long *plVar6;
  int local_38;
  
  uVar4 = 0;
  local_38 = -0x28;
  plVar6 = (long *)register0x00000008;
  do {
    cVar2 = *(char *)(param_3 + uVar4);
    if (cVar2 == '\0') {
      FUN_0013a0f4(param_1,0x51,param_2,uVar4 & 0xffffffff);
      return;
    }
    if (cVar2 == 's') {
      iVar1 = local_38;
      if ((local_38 < 0) && (iVar1 = local_38 + 8, iVar1 < 1)) {
        plVar3 = (long *)(&uStack0000000000000000 + local_38);
        local_38 = iVar1;
      }
      else {
        local_38 = iVar1;
        plVar3 = plVar6;
        plVar6 = plVar6 + 1;
      }
      uVar5 = 0x49;
      if (*plVar3 != 0) {
        uVar5 = 0x6a;
      }
      FUN_0013a214(param_1,uVar5,0,param_2 + (int)uVar4,0,*plVar3,0);
    }
    else {
      if (cVar2 != 'i') {
        return;
      }
      iVar1 = local_38;
      if ((local_38 < 0) && (iVar1 = local_38 + 8, iVar1 < 1)) {
        plVar3 = (long *)(&uStack0000000000000000 + local_38);
        local_38 = iVar1;
      }
      else {
        local_38 = iVar1;
        plVar3 = plVar6;
        plVar6 = plVar6 + 1;
      }
      FUN_0013a0f4(param_1,0x46,(int)*plVar3,param_2 + (int)uVar4);
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

