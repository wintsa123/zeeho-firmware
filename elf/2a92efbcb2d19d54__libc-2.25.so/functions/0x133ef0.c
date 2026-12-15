// 功能：功能未能确认；可见对 calloc、_dl_find_dso_for_object 的调用。
// rea decompile_all
// name: __cxa_thread_atexit_impl
// address: 0x133ef0
// body: available
// range: 0x133ef0-0x133fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __cxa_thread_atexit_impl(ulong param_1,ulong param_2,long param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  code *pcVar6;
  ulong *puVar7;
  long lVar8;
  
  lVar4 = tpidr_el0;
  param_1 = param_1 ^ ___pointer_chk_guard;
  puVar7 = calloc(1,0x20);
  puVar5 = PTR_00246d40;
  *puVar7 = param_1;
  puVar7[1] = param_2;
  pcVar6 = _DAT_0024df80;
  puVar7[3] = *(ulong *)(puVar5 + lVar4);
  *(ulong **)(puVar5 + lVar4) = puVar7;
  (*pcVar6)(&DAT_0024d988);
  if (param_3 == 0) {
    lVar8 = *(long *)(puVar5 + lVar4 + 8);
  }
  else {
    lVar8 = _dl_find_dso_for_object(param_3);
    if (lVar8 == 0) {
      lVar8 = __rtld_global;
    }
    *(long *)(puVar5 + lVar4 + 8) = lVar8;
  }
  plVar1 = (long *)(lVar8 + 0x448);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar3) {
      *plVar1 = *plVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  (*_DAT_0024df88)(&DAT_0024d988);
  puVar7[2] = *(ulong *)(puVar5 + lVar4 + 8);
  return 0;
}

