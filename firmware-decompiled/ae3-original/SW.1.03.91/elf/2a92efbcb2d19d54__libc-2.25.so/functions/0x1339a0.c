// 功能：功能未能确认；可见对 __call_tls_dtors、_Exit 的调用。
// rea decompile_all
// name: FUN_001339a0
// address: 0x1339a0
// body: available
// range: 0x1339a0-0x133ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001339a0(int param_1,long *param_2,char param_3,char param_4)

{
  undefined **ppuVar1;
  long lVar2;
  long extraout_x0;
  long lVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined **unaff_x21;
  long *__ptr;
  
  if (param_4 != '\0') {
    __call_tls_dtors();
  }
  ppuVar5 = (undefined **)&__pointer_chk_guard;
  do {
    __ptr = (long *)*param_2;
    if (__ptr == (long *)0x0) goto LAB_00133a2c;
    unaff_x21 = (undefined **)&__pointer_chk_guard;
LAB_001339e8:
    lVar2 = __ptr[1];
    plVar4 = __ptr + lVar2 * 4;
    while (lVar2 != 0) {
      lVar2 = lVar2 + -1;
      __ptr[1] = lVar2;
      lVar3 = plVar4[-2];
      if (lVar3 == 3) goto LAB_00133a80;
      if (lVar3 == 4) {
        (*(code *)(__ptr[lVar2 * 4 + 3] ^ ___pointer_chk_guard))(__ptr[lVar2 * 4 + 4],param_1);
        goto LAB_001339e8;
      }
      if (lVar3 == 2) {
        (*(code *)(__ptr[lVar2 * 4 + 3] ^ (ulong)*unaff_x21))(param_1,__ptr[lVar2 * 4 + 4]);
        goto LAB_001339e8;
      }
      plVar4 = plVar4 + -4;
    }
    lVar2 = *__ptr;
    *param_2 = lVar2;
    if (lVar2 == 0) {
LAB_00133a2c:
      if (param_3 != '\0') {
        ppuVar5 = &PTR_FUN_00243d90;
        unaff_x21 = &PTR_FUN_00243d98;
        do {
          ppuVar1 = ppuVar5 + -1;
          ppuVar5 = ppuVar5 + 1;
          (*(code *)*ppuVar1)();
        } while (ppuVar5 != &PTR_FUN_00243d98);
      }
      _Exit(param_1);
      lVar2 = extraout_x0;
LAB_00133a80:
      (*(code *)(__ptr[lVar2 * 4 + 3] ^ (ulong)*ppuVar5))();
      goto LAB_001339e8;
    }
    free(__ptr);
  } while( true );
}

