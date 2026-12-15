// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_mem_pool_free_pages
// address: 0x125950
// body: available
// range: 0x125950-0x125a0b inclusive
// range: 0x125a10-0x125a83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_mem_pool_free_pages
               (long param_1,ulong param_2,long param_3,undefined1 param_4,char param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  _mcount();
  uVar3 = 0;
  local_10 = &local_10;
  lVar4 = *(long *)(param_1 + 0x70);
  ppppuStack_8 = local_10;
  if (param_5 == '\0') {
    uVar3 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
    if ((long)uVar3 < 0) {
      uVar3 = 0;
    }
    if (param_2 < uVar3) {
      uVar3 = param_2;
    }
    FUN_00124b78(param_1,uVar3,param_3,0,param_4);
    if (param_2 != uVar3 && lVar4 != 0) {
      uVar2 = *(long *)(lVar4 + 0x10) - *(long *)(lVar4 + 8);
      if ((long)uVar2 < 0) {
        uVar2 = 0;
      }
      if (param_2 - uVar3 < uVar2) {
        uVar2 = param_2 - uVar3;
      }
      lVar1 = uVar3 * 8;
      uVar3 = uVar3 + uVar2;
      FUN_00124b78(lVar4,uVar2,param_3 + lVar1,1,param_4);
    }
  }
  if (uVar3 < param_2) {
    do {
      uVar2 = *(ulong *)(param_3 + uVar3 * 8);
      if ((uVar2 & 0xfffffffffffff000) != 0) {
        if (((uVar2 & 1) == 0) || ((uVar2 & 3) == 3)) {
          FUN_00124838(param_1,((uVar2 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 + -0x4100000000);
        }
        *(undefined8 *)(param_3 + uVar3 * 8) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (param_2 != uVar3);
  }
  return;
}

