// 功能：功能未能确认；可见对 _mcount、kbase_mmu_insert_pages 的调用。
// rea decompile_all
// name: kbase_mem_umm_map
// address: 0x119f10
// body: available
// range: 0x119f10-0x119f63 inclusive
// range: 0x119f68-0x11a04b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_mem_umm_map(long param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_2 + 0x60);
  iVar2 = *(int *)(lVar5 + 0x70) + 1;
  *(int *)(lVar5 + 0x70) = iVar2;
  if (iVar2 != 1) {
    return 0;
  }
  iVar2 = FUN_001195b0(param_2);
  if (iVar2 == 0) {
    if (*(long *)(param_2 + 0x58) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(*(long *)(param_2 + 0x58) + 8);
    }
    iVar2 = kbase_mmu_insert_pages
                      (*(undefined8 *)(param_1 + 8),param_1 + 0x20,*(undefined8 *)(param_2 + 0x30),
                       *(undefined8 *)(*(long *)(param_2 + 0x60) + 0x10),uVar4,
                       *(undefined8 *)(param_2 + 0x48),*(undefined4 *)(param_1 + 0x1fccc),
                       *(undefined1 *)(lVar5 + 0x59));
    if (iVar2 == 0) {
      if (((uint)*(ulong *)(param_2 + 0x48) >> 0x15 & 1) == 0) {
        return 0;
      }
      uVar3 = *(ulong *)(lVar5 + 8);
      if (*(ulong *)(param_2 + 0x38) < uVar3) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11a04c);
        (*pcVar1)();
      }
      iVar2 = kbase_mmu_insert_single_page
                        (param_1,uVar3 + *(long *)(param_2 + 0x30),*(undefined8 *)(param_1 + 0xe0),
                         *(ulong *)(param_2 + 0x38) - uVar3,
                         *(ulong *)(param_2 + 0x48) & 0xffffffffffffdffb | 0x2000,0);
      if (iVar2 == 0) {
        return 0;
      }
      kbase_mmu_teardown_pages
                (*(undefined8 *)(param_1 + 8),param_1 + 0x20,*(undefined8 *)(param_2 + 0x30),
                 *(undefined8 *)(lVar5 + 8),*(undefined4 *)(param_1 + 0x1fccc));
    }
    FUN_00119558(lVar5);
  }
  *(int *)(lVar5 + 0x70) = *(int *)(lVar5 + 0x70) + -1;
  return iVar2;
}

