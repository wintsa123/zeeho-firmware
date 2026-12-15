// 功能：功能未能确认；可见对 _mcount、kbase_add_va_region_rbtree 的调用。
// rea decompile_all
// name: kbase_add_va_region
// address: 0x105060
// body: available
// range: 0x105060-0x1050eb inclusive
// range: 0x1050f0-0x10514f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_add_va_region(long param_1,long param_2,long param_3,undefined8 param_4,ulong param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 8);
  iVar3 = 0x20;
  if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
    iVar3 = 0x27;
  }
  uVar1 = *(uint *)(lVar5 + 0x27a0);
  if (((*(ulong *)(param_2 + 0x48) & 8) == 0 && param_3 == 0) &&
     ((*(ulong *)(param_2 + 0x48) & 0x1800) != 0x1000 && (int)uVar1 < iVar3)) {
    uVar4 = (ulong)(1L << ((ulong)uVar1 & 0x3f)) >> 0xc;
    if (param_5 < uVar4) {
      param_5 = uVar4;
    }
  }
  while( true ) {
    iVar3 = kbase_add_va_region_rbtree(lVar5,param_2,param_3,param_4,param_5);
    if (iVar3 != -0xc) {
      return iVar3;
    }
    if ((*(ulong *)(param_2 + 0x48) & 0x1800) != 0x800) break;
    cVar2 = kbase_jit_evict(param_1);
    if (cVar2 == '\0') {
      return -0xc;
    }
  }
  return -0xc;
}

