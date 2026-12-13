// 功能：功能未能确认。
// rea decompile_all
// name: uselocale
// address: 0x12a620
// body: available
// range: 0x12a620-0x12a683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246ea8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__locale_t uselocale(__locale_t __dataset)

{
  undefined **ppuVar1;
  int *piVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int *piVar8;
  __locale_t p_Var9;
  
  puVar4 = PTR_00246d90;
  lVar3 = tpidr_el0;
  p_Var9 = *(__locale_t *)(puVar4 + lVar3);
  if (__dataset != (__locale_t)0x0) {
    ppuVar1 = &PTR_PTR_002482b8;
    if (__dataset != (__locale_t)0xffffffffffffffff) {
      ppuVar1 = __dataset->__locales;
    }
    puVar5 = PTR_00246dc8;
    puVar7 = PTR_00246f08;
    puVar6 = PTR_00246ea8;
    *(undefined ***)(puVar4 + lVar3) = ppuVar1;
    piVar2 = ((__locale_t)ppuVar1)->__ctype_tolower;
    *(ushort **)(puVar5 + lVar3) = ((__locale_t)ppuVar1)->__ctype_b;
    piVar8 = ((__locale_t)ppuVar1)->__ctype_toupper;
    *(int **)(puVar7 + lVar3) = piVar2;
    *(int **)(puVar6 + lVar3) = piVar8;
  }
  if (p_Var9 == (__locale_t)&PTR_PTR_002482b8) {
    p_Var9 = (__locale_t)0xffffffffffffffff;
  }
  return p_Var9;
}

