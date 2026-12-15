// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x3b8 处的操作。
// rea decompile_all
// name: FUN_00205318
// address: 0x205318
// body: available
// range: 0x205318-0x20547b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x205434 to 0x11f1d0 free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00205318(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  pvVar1 = _DAT_0024d0b8;
  puVar2 = _DAT_0024da10;
  while (puVar2 != pvVar1) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  plVar5 = (long *)&_rtld_global;
  if (_DAT_0024d980 != 0) {
    uVar6 = 0;
    do {
      for (lVar4 = *plVar5; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
        pvVar1 = *(void **)(*(long *)(lVar4 + 0x38) + 8);
        *(undefined8 *)(*(long *)(lVar4 + 0x38) + 8) = 0;
        while (pvVar3 = pvVar1, pvVar1 != (void *)0x0) {
          while (pvVar1 = *(void **)((long)pvVar3 + 8), *(int *)((long)pvVar3 + 0x10) == 0) {
            free(pvVar3);
            pvVar3 = pvVar1;
            if (pvVar1 == (void *)0x0) goto LAB_002053c4;
          }
        }
LAB_002053c4:
        if ((*(byte *)(lVar4 + 0x316) & 1) != 0) {
          free(*(void **)(lVar4 + 0x3b8));
        }
        *(undefined8 *)(lVar4 + 0x3b8) = 0;
      }
      if ((plVar5[3] != 0) &&
         (puVar2 = (undefined8 *)plVar5[2], *(int *)(puVar2 + 1) == _DAT_0024d040)) {
        pvVar1 = (void *)*puVar2;
        *puVar2 = __dl_argv;
        plVar5[3] = 0;
        free(pvVar1);
      }
      uVar6 = uVar6 + 1;
      plVar5 = plVar5 + 0x13;
    } while (uVar6 < _DAT_0024d980);
  }
  if (_DAT_0024dfd0 == 0) {
    FUN_00205278(&DAT_0024dfa8);
  }
  else {
    FUN_00205278(_DAT_0024dfa8 + 8);
  }
  pvVar1 = _DAT_0024dff0;
  _DAT_0024dff0 = (void *)0x0;
  free(pvVar1);
  return;
}

