// 功能：功能未能确认；函数体调用了 FUN_0012bc80。
// rea decompile_all
// name: FUN_00119808
// address: 0x119808
// body: available
// range: 0x119808-0x119a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119808(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 0x3008);
  if (lVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0012bc80(param_1,&DAT_00142777,0x74726163,*(int *)(lVar3 + 0x800) + 0x800);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3,4);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 4,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x44,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x84,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0xc4,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x104,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x144,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x184,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x1c4,10);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x1ce,8);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x1d6,10);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x1e0,8);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x1e8,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x228,0x40);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x268,0x40);
    FUN_0012bc80(param_1,"4",*(undefined4 *)(lVar3 + 0x2a8),4);
    lVar4 = lVar3 + 0x2ac;
    do {
      lVar1 = lVar4 + 8;
      FUN_0012bc80(param_1,&DAT_00145ca7,lVar4,4,*(undefined4 *)(lVar4 + 4));
      lVar4 = lVar1;
    } while (lVar1 != lVar3 + 0x2ec);
    FUN_0012bc80(param_1,&DAT_00146904,0x114);
    FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x400);
    if (*(int *)(lVar3 + 0x800) != 0) {
      FUN_0012bc80(param_1,&DAT_00147184,lVar3 + 0x804,(long)*(int *)(lVar3 + 0x800));
    }
    uVar2 = 0;
  }
  return uVar2;
}

