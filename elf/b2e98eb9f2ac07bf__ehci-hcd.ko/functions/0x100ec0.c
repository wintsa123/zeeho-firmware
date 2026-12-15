// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: FUN_00100ec0
// address: 0x100ec0
// body: available
// range: 0x100ec0-0x100f1b inclusive
// range: 0x100f20-0x100f3b inclusive
// range: 0x100f40-0x100fbb inclusive
// range: 0x100fc0-0x100fdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00100ec0(long param_1)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  
  _mcount();
  plVar4 = *(long **)(param_1 + 0x20);
  if (plVar4 == (long *)0x0) {
    return 0;
  }
  if ((int)plVar4[1] == 0) {
    plVar8 = plVar4 + 2;
    bVar1 = false;
    uVar6 = 0;
    lVar7 = 0;
  }
  else {
    lVar7 = plVar4[2];
    bVar1 = false;
    if (lVar7 == 0) {
      lVar7 = __kmalloc((long)*(int *)(*plVar4 + 0x4b8) << 3,0x2088020);
      if (lVar7 == 0) {
        return -0xc;
      }
      bVar1 = true;
      plVar4[2] = lVar7;
    }
    uVar6 = *(int *)(param_1 + 0x28) - 1;
    plVar8 = (long *)(lVar7 + (ulong)uVar6 * 8);
  }
  if (*plVar8 != 0) {
    return *plVar8;
  }
  lVar5 = *(long *)(param_1 + 0x40);
  lVar2 = kmem_cache_alloc_trace(_DAT_0010d328,0x2088020,0x40);
  if (lVar2 != 0) {
    plVar3 = *(long **)(lVar5 + 0x578);
    *(long *)(lVar5 + 0x578) = lVar2 + 0x10;
    *(long *)(lVar2 + 0x10) = lVar5 + 0x570;
    *(long **)(lVar2 + 0x18) = plVar3;
    *plVar3 = lVar2 + 0x10;
    *(long *)(lVar2 + 0x20) = lVar2 + 0x20;
    *(long *)(lVar2 + 0x28) = lVar2 + 0x20;
    *(long **)(lVar2 + 0x30) = plVar4;
    *(uint *)(lVar2 + 0x38) = uVar6;
    *plVar8 = lVar2;
    return lVar2;
  }
  if (bVar1) {
    plVar4[2] = 0;
    kfree(lVar7);
  }
  return -0xc;
}

