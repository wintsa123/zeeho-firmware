// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043b4ac
// address: 0x43b4ac
// body: available
// range: 0x43b4ac-0x43b5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43b4e4 to 0x43b350 FUN_0043b350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0043b4ac(long param_1,long param_2,void *param_3,ulong param_4,int param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_5 == 0) {
    uVar1 = FUN_0043b350();
    return uVar1;
  }
  if ((*(long *)(param_1 + 0x4d0) == 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x4d0) + 0x58), lVar2 == 0)) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + 8);
  }
  lVar2 = FUN_00416fcc(lVar2 + 200);
  if (lVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((*(long *)(param_1 + 0x4d0) != 0) && (*(long *)(*(long *)(param_1 + 0x4d0) + 0x58) != 0)) {
      FUN_0043746c();
    }
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004374e0(param_1,param_2);
    }
    uVar4 = FUN_004411b4(lVar2);
    FUN_00441500(lVar2,*(undefined1 *)(param_1 + 0x2b8),0);
    if (*(int *)(param_1 + 0x3f8) != 0) {
      FUN_00441de8(lVar2,*(undefined2 *)(param_1 + 0x3f4));
    }
    FUN_00441910(lVar2,param_1,uVar3);
    FUN_00441214(lVar2,uVar4);
    uVar1 = *(ulong *)(lVar2 + 8);
    if (param_4 < uVar1) {
      uVar1 = 0xffffffff;
    }
    else {
      memcpy(param_3,*(void **)(lVar2 + 0x10),uVar1);
    }
    FUN_0041711c(lVar2);
  }
  return uVar1 & 0xffffffff;
}

