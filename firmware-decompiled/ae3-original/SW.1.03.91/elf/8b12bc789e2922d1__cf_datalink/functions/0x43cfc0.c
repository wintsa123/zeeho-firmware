// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0043cfc0
// address: 0x43cfc0
// body: available
// range: 0x43cfc0-0x43d0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043cfc0(long *param_1,uint *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  
  uVar1 = param_1[1];
  uVar9 = (ulong)*param_2;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar9 / uVar1;
  }
  lVar8 = uVar9 - uVar2 * uVar1;
  plVar7 = *(long **)(*param_1 + lVar8 * 8);
  if (plVar7 != (long *)0x0) {
    uVar6 = *(uint *)((long *)*plVar7 + 1);
    plVar4 = (long *)*plVar7;
    do {
      plVar5 = plVar4;
      if (*param_2 == uVar6) {
        if (*plVar7 != 0) {
          return *plVar7 + 0x10;
        }
        break;
      }
      plVar4 = (long *)*plVar5;
      if (plVar4 == (long *)0x0) break;
      uVar6 = *(uint *)(plVar4 + 1);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar6 / uVar1;
      }
      plVar7 = plVar5;
    } while (lVar8 == (ulong)uVar6 - uVar2 * uVar1);
  }
  puVar3 = operator_new(0x38);
  uVar6 = *param_2;
  *puVar3 = 0;
  *(uint *)(puVar3 + 1) = uVar6;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[2] = puVar3 + 4;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  lVar8 = FUN_0043cea8(param_1,lVar8,uVar9,puVar3);
  return lVar8 + 0x10;
}

