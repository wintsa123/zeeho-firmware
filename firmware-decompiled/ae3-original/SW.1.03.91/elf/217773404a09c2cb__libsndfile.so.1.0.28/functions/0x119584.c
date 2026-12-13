// 功能：功能未能确认；可见将 0x11 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_00119584
// address: 0x119584
// body: available
// range: 0x119584-0x119807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119584(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (param_2 < 0x800) {
    FUN_0012b2d0(param_1,"cart : %u (should be >= %d)\n",param_2,0x800);
  }
  else {
    if (param_2 < 0x4804) {
      FUN_0012b2d0(param_1,"cart : %u\n",param_2);
      lVar2 = FUN_0013e094();
      *(long *)(param_1 + 0x3008) = lVar2;
      if (lVar2 == 0) {
        *(undefined4 *)(param_1 + 0x2f88) = 0x11;
        return 0x11;
      }
      FUN_0012c820(param_1,&DAT_00147184,lVar2,4);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 4,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x44,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x84,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0xc4,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x104,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x144,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x184,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x1c4,10);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x1ce,8);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x1d6,10);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x1e0,8);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x1e8,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x228,0x40);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x268,0x40);
      FUN_0012c820(param_1,&DAT_00145315,lVar2 + 0x2a8,4);
      lVar3 = lVar2 + 0x2ac;
      do {
        lVar1 = lVar3 + 8;
        FUN_0012c820(param_1,&DAT_00145ca7,lVar3,4,lVar3 + 4);
        lVar3 = lVar1;
      } while (lVar1 != lVar2 + 0x2ec);
      FUN_0012c820(param_1,&DAT_00147184,lVar1,0x114);
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x400);
      if (param_2 == 0x800) {
        return 0;
      }
      *(uint *)(lVar2 + 0x800) = param_2 - 0x800;
      FUN_0012c820(param_1,&DAT_00147184,lVar2 + 0x804);
      return 0;
    }
    FUN_0012b2d0(param_1,"cart : %u too big to be handled\n",param_2);
  }
  FUN_0012c820(param_1,&DAT_00142dbd,param_2);
  return 0;
}

