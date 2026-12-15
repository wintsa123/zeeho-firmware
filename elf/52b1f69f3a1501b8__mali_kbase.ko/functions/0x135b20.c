// 功能：功能未能确认；可见对 _mcount、LZCOUNT 的调用。
// rea decompile_all
// name: kbase_mmu_hw_do_operation
// address: 0x135b20
// body: available
// range: 0x135b20-0x135c53 inclusive
// range: 0x135c58-0x135c6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
kbase_mmu_hw_do_operation(long param_1,int *param_2,long param_3,uint param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  ulong uVar3;
  
  _mcount();
  if (param_5 == 3) {
    uVar2 = FUN_00135640(param_1,*param_2,3);
  }
  else {
    uVar3 = param_3 << 0xc;
    if (param_4 == 0) {
      uVar3 = uVar3 | 0xb;
    }
    else {
      bVar1 = -(char)LZCOUNT(param_4) + 0x2a;
      if (1L << ((ulong)(bVar1 - 0xb) & 0x3f) == (ulong)param_4) {
        uVar3 = bVar1 | uVar3;
      }
      else {
        uVar3 = (byte)(-(char)LZCOUNT(param_4) + 0x2b) | uVar3;
      }
    }
    kbase_reg_write(param_1,*param_2 * 0x40 + 0x2410,uVar3 & 0xffffffff);
    kbase_reg_write(param_1,*param_2 * 0x40 + 0x2414,uVar3 >> 0x20);
    FUN_00135640(param_1,*param_2,2);
    FUN_00135640(param_1,*param_2,param_5);
    uVar2 = FUN_00135580(param_1,*param_2);
    if ((*(ulong *)(param_1 + 0x29c0) >> 0x26 & 1) != 0) {
      FUN_00135640(param_1,*param_2,3);
      FUN_00135640(param_1,*param_2,3);
    }
  }
  return uVar2;
}

