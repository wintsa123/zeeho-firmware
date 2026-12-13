// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkReadHead 的调用。
// rea decompile_all
// name: CsrBtMblkReadHead8s
// address: 0x501b30
// body: available
// range: 0x501b30-0x501c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtMblkReadHead8s(undefined8 param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined1 uStack0000000000000000;
  int local_b8;
  
  uVar11 = (ulong)param_2;
  local_b8 = -0x30;
  puVar5 = (undefined1 *)CsrPmemAlloc(uVar11);
  uVar4 = CsrMblkReadHead(param_1,puVar5,uVar11);
  if (param_2 != (uVar4 & 0xffff)) {
    CsrPmemFree(puVar5);
    return 0;
  }
  puVar2 = puVar5 + uVar11;
  if (puVar5 != puVar2) {
    puVar6 = (undefined8 *)register0x00000008;
    puVar7 = puVar5;
LAB_00501c24:
    do {
      if (local_b8 < 0) {
        iVar1 = local_b8 + 8;
        if (0 < iVar1) {
          puVar10 = (undefined1 *)*puVar6;
          puVar8 = puVar7 + 1;
          puVar6 = puVar6 + 1;
          *puVar10 = *puVar7;
          puVar7 = puVar8;
          local_b8 = iVar1;
          if (puVar8 == puVar2) break;
          goto LAB_00501c24;
        }
        puVar3 = puVar6;
        puVar9 = (undefined8 *)(&uStack0000000000000000 + local_b8);
        local_b8 = iVar1;
      }
      else {
        puVar3 = puVar6 + 1;
        puVar9 = puVar6;
      }
      puVar6 = puVar3;
      puVar8 = puVar7 + 1;
      *(undefined1 *)*puVar9 = *puVar7;
      puVar7 = puVar8;
    } while (puVar8 != puVar2);
  }
  CsrPmemFree(puVar5);
  return 1;
}

