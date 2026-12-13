// 功能：功能未能确认；可见对 fchdir、close 的调用。
// rea decompile_all
// name: fts64_close
// address: 0x1c0698
// body: available
// range: 0x1c0698-0x1c07a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 fts64_close(undefined8 *param_1)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)*param_1;
  if (pvVar4 != (void *)0x0) {
    if (*(short *)((long)pvVar4 + 0x5c) < 0) {
      free(pvVar4);
    }
    else {
      do {
        while (pvVar5 = *(void **)((long)pvVar4 + 0x10), pvVar5 != (void *)0x0) {
          free(pvVar4);
          pvVar4 = pvVar5;
          if (*(short *)((long)pvVar5 + 0x5c) < 0) goto LAB_001c06ec;
        }
        pvVar5 = *(void **)((long)pvVar4 + 8);
        free(pvVar4);
        pvVar4 = pvVar5;
      } while (-1 < *(short *)((long)pvVar5 + 0x5c));
LAB_001c06ec:
      free(pvVar5);
    }
  }
  pvVar4 = (void *)param_1[1];
  while (pvVar4 != (void *)0x0) {
    pvVar5 = *(void **)((long)pvVar4 + 0x10);
    free(pvVar4);
    pvVar4 = pvVar5;
  }
  free((void *)param_1[2]);
  free((void *)param_1[4]);
  if ((*(uint *)(param_1 + 8) >> 2 & 1) == 0) {
    iVar3 = fchdir(*(int *)(param_1 + 5));
    if (iVar3 == 0) {
      close(*(int *)(param_1 + 5));
    }
    else {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      iVar3 = *(int *)(puVar2 + lVar1);
      close(*(int *)(param_1 + 5));
      if (iVar3 != 0) {
        free(param_1);
        *(int *)(puVar2 + lVar1) = iVar3;
        return 0xffffffff;
      }
    }
  }
  free(param_1);
  return 0;
}

