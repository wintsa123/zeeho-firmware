// 功能：功能未能确认；可见对 _mcount、kbase_reg_write 的调用。
// rea decompile_all
// name: kbase_mmu_hw_configure
// address: 0x135980
// body: available
// range: 0x135980-0x135a9b inclusive
// range: 0x135aa0-0x135acb inclusive
// range: 0x135ad0-0x135b13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_mmu_hw_configure(long param_1,int *param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  _mcount();
  if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) == 0) {
    if (*(int *)(param_1 + 0x2f5c) == 1) {
      uVar2 = 0;
      uVar1 = *(ulong *)(param_2 + 0x20) | 0x10;
      *(ulong *)(param_2 + 0x20) = uVar1;
    }
    else {
      uVar2 = 0;
      uVar1 = *(ulong *)(param_2 + 0x20);
    }
  }
  else {
    if (*(int *)(param_1 + 0x2f5c) == 1) {
      uVar2 = *(ulong *)(param_2 + 0x24) & 0xffffffffccffffff | 0x62000000;
    }
    else {
      uVar2 = *(ulong *)(param_2 + 0x24) & 0xfffffffffcffffff | 0x42000000;
    }
    kbase_reg_write(param_1,*param_2 * 0x40 + 0x2430,uVar2 & 0xffffffff);
    kbase_reg_write(param_1,*param_2 * 0x40 + 0x2434,uVar2 >> 0x20);
    uVar1 = *(ulong *)(param_2 + 0x20);
  }
  kbase_reg_write(param_1,*param_2 * 0x40 + 0x2400,uVar1);
  kbase_reg_write(param_1,*param_2 * 0x40 + 0x2404,param_2[0x21]);
  kbase_reg_write(param_1,*param_2 * 0x40 + 0x2408,param_2[0x22]);
  kbase_reg_write(param_1,*param_2 * 0x40 + 0x240c,param_2[0x23]);
  if (*(int *)(param_1 + 0x2ac8) < 0) {
    __kbase_tlstream_tl_attrib_as_config
              (*(long *)(param_1 + 0x2ad0) + 0x200a0,param_2,*(undefined8 *)(param_2 + 0x20),
               *(undefined8 *)(param_2 + 0x22),uVar2);
    FUN_00135640(param_1,*param_2,1);
    return;
  }
  FUN_00135640(param_1,*param_2,1);
  return;
}

