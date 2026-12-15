// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001a9148
// address: 0x1a9148
// body: available
// range: 0x1a9148-0x1a9187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001a9148(ulong param_1,undefined8 param_2,int *param_3)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  
  if (param_1 < 0x2000000000000000) {
    pvVar2 = operator_new(param_1 << 3);
    pvVar2 = memset(pvVar2,0,param_1 << 3);
    return pvVar2;
  }
  auVar8 = std::__throw_bad_alloc();
  puVar7 = *(undefined8 **)(*auVar8._0_8_ + auVar8._8_8_ * 8);
  if (puVar7 != (undefined8 *)0x0) {
    iVar5 = *(int *)((undefined8 *)*puVar7 + 1);
    puVar3 = (undefined8 *)*puVar7;
    do {
      puVar4 = puVar3;
      if (*param_3 == iVar5) {
        return (void *)*puVar7;
      }
      puVar3 = (undefined8 *)*puVar4;
      if (puVar3 == (undefined8 *)0x0) {
        return (void *)0x0;
      }
      iVar5 = *(int *)(puVar3 + 1);
      uVar6 = auVar8._0_8_[1];
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = (ulong)(long)iVar5 / uVar6;
      }
      puVar7 = puVar4;
    } while (auVar8._8_8_ == (long)iVar5 - uVar1 * uVar6);
  }
  return (void *)0x0;
}

