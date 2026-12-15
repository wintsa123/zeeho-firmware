// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00124128
// address: 0x124128
// body: available
// range: 0x124128-0x124253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00124128(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  
  *(long *)(param_1 + 0x830) = param_2;
  if (param_3 == 0) {
    lVar6 = 0xe;
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) & 8) == 0) {
      lVar6 = 5;
    }
    iVar2 = FUN_00136410();
    iVar3 = FUN_0014bc18(param_1);
    lVar1 = (ulong)(iVar2 + 0x50) + lVar6;
    param_3 = lVar1 + 0x403;
    if (iVar3 == 0) {
      param_3 = lVar1 + 3;
    }
    if ((*(uint *)(param_1 + 0x5d4) >> 0xb & 1) == 0) {
      param_3 = param_3 + lVar6 + 0x53;
    }
  }
  plVar5 = (long *)(param_1 + 0x860);
  lVar6 = 0;
  do {
    if (lVar6 == param_2) {
      return 1;
    }
    if (((void *)*plVar5 != (void *)0x0) && (plVar5[2] != param_3)) {
      CRYPTO_free((void *)*plVar5);
      *plVar5 = 0;
    }
    if (*plVar5 == 0) {
      pvVar4 = CRYPTO_malloc((int)param_3,"ssl/record/ssl3_buffer.c",0x78);
      if (pvVar4 == (void *)0x0) {
        *(long *)(param_1 + 0x830) = lVar6;
        FUN_0014345c(param_1,0xffffffff,0x123,0x41,"ssl/record/ssl3_buffer.c",0x81);
        return 0;
      }
      plVar5[1] = 0;
      plVar5[2] = 0;
      *plVar5 = (long)pvVar4;
      plVar5[2] = param_3;
      plVar5[3] = 0;
      plVar5[4] = 0;
    }
    lVar6 = lVar6 + 1;
    plVar5 = plVar5 + 5;
  } while( true );
}

