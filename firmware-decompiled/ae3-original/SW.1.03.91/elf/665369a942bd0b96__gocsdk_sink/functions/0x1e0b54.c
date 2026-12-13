// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_001e0b54
// address: 0x1e0b54
// body: available
// range: 0x1e0b54-0x1e0ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001e0b54(void)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = malloc(0x4388);
  lVar2 = FUN_001fa4cc(0x90,2);
  *(long *)((long)pvVar1 + 0x18) = lVar2;
  if (lVar2 == 0) {
    FUN_001e0af4(pvVar1);
    pvVar1 = (void *)0x0;
  }
  else {
    lVar2 = FUN_001fa4cc(0x90,2);
    *(long *)((long)pvVar1 + 0x20) = lVar2;
    if (lVar2 == 0) {
      FUN_001e0af4(pvVar1);
      pvVar1 = (void *)0x0;
    }
    else {
      lVar2 = FUN_001fa4cc(0x90,2);
      *(long *)((long)pvVar1 + 0x28) = lVar2;
      if (lVar2 == 0) {
        FUN_001e0af4(pvVar1);
        pvVar1 = (void *)0x0;
      }
      else {
        lVar2 = FUN_001fa4cc(0x90,2);
        *(long *)((long)pvVar1 + 0x30) = lVar2;
        if (lVar2 == 0) {
          FUN_001e0af4(pvVar1);
          pvVar1 = (void *)0x0;
        }
        else {
          lVar2 = FUN_001df7a0(0x41,100);
          *(long *)((long)pvVar1 + 0x240) = lVar2;
          if (lVar2 == 0) {
            FUN_001e0af4(pvVar1);
            pvVar1 = (void *)0x0;
          }
          else {
            lVar2 = FUN_001df9e4(lVar2,0);
            *(long *)((long)pvVar1 + 0x248) = lVar2;
            if (lVar2 == 0) {
              FUN_001e0af4(pvVar1);
              pvVar1 = (void *)0x0;
            }
            else {
              FUN_001dfca4(lVar2,0);
              lVar2 = FUN_001fac38(7);
              *(long *)((long)pvVar1 + 0x4380) = lVar2;
              if (lVar2 == 0) {
                FUN_001e0af4(pvVar1);
                pvVar1 = (void *)0x0;
              }
              else {
                *(ulong *)((long)pvVar1 + 0x3e98) = (long)pvVar1 + 0x3aabU & 0xffffffffffffffe0;
                *(ulong *)((long)pvVar1 + 0x3ea0) = (long)pvVar1 + 0x3bcbU & 0xffffffffffffffe0;
                *(ulong *)((long)pvVar1 + 0x3ea8) = (long)pvVar1 + 0x3cebU & 0xffffffffffffffe0;
                *(ulong *)((long)pvVar1 + 0x3eb0) = (long)pvVar1 + 0x3dfbU & 0xfffffffffffffff0;
                *(ulong *)((long)pvVar1 + 16000) = (long)pvVar1 + 0x3851U & 0xfffffffffffffff0;
                *(ulong *)((long)pvVar1 + 0x3e88) = (long)pvVar1 + 0x38e3U & 0xfffffffffffffff0;
                *(ulong *)((long)pvVar1 + 0x3e90) = (long)pvVar1 + 0x3987U & 0xffffffffffffffe0;
              }
            }
          }
        }
      }
    }
  }
  return pvVar1;
}

