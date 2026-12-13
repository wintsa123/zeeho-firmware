// 功能：功能未能确认；可见对 _mcount、__mutex_init 的调用。
// rea decompile_all
// name: kbase_mmu_init
// address: 0x1074f0
// body: available
// range: 0x1074f0-0x10756b inclusive
// range: 0x107570-0x1075f3 inclusive
// range: 0x107610-0x107613 inclusive
// range: 0x10761c-0x107623 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_mmu_init(long param_1,long *param_2,long param_3,int param_4)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  
  _mcount();
  if (0xf < param_4) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x1075f4);
    (*pcVar2)();
  }
  if (param_4 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x107614);
    (*pcVar2)();
  }
  plVar1 = param_2 + 1;
  *(char *)(param_2 + 7) = (char)param_4;
  __mutex_init(plVar1,"&mmut->mmu_lock",&DAT_00156c80);
  param_2[8] = param_3;
  lVar4 = kmalloc_order_trace(0x4000,0x24000c0,2);
  *param_2 = lVar4;
  if (lVar4 != 0) {
    param_2[6] = 0;
    while (iVar3 = kbase_mem_pool_grow(param_1 + (ulong)*(byte *)(param_2 + 7) * 0x80 + 0x658,3),
          iVar3 == 0) {
      mutex_lock(plVar1);
      lVar4 = FUN_00106008(param_1,(char)param_2[7],param_2 + 8);
      param_2[6] = lVar4;
      mutex_unlock(plVar1);
      if (param_2[6] != 0) {
        return 0;
      }
    }
    kbase_mmu_term(param_1,param_2);
  }
  return 0xfffffff4;
}

