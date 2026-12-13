// 功能：功能未能确认；可见将 0x3f800000 写入 puVar4 偏移 6 处的操作。
// rea decompile_all
// name: FUN_0043f348
// address: 0x43f348
// body: available
// range: 0x43f348-0x43f447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043f348(long *param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  uVar1 = param_1[1];
  uVar9 = (ulong)*param_2;
  uVar7 = 0;
  if (uVar1 != 0) {
    uVar7 = uVar9 / uVar1;
  }
  lVar10 = uVar9 - uVar7 * uVar1;
  plVar8 = *(long **)(*param_1 + lVar10 * 8);
  if (plVar8 != (long *)0x0) {
    uVar7 = (ulong)*(byte *)((long *)*plVar8 + 1);
    plVar5 = (long *)*plVar8;
    do {
      plVar6 = plVar5;
      if ((uint)*param_2 == (uint)uVar7) {
        if (*plVar8 != 0) {
          return *plVar8 + 0x10;
        }
        break;
      }
      plVar5 = (long *)*plVar6;
      if (plVar5 == (long *)0x0) break;
      uVar7 = (ulong)*(byte *)(plVar5 + 1);
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = uVar7 / uVar1;
      }
      plVar8 = plVar6;
    } while (lVar10 == uVar7 - uVar3 * uVar1);
  }
  puVar4 = operator_new(0x48);
  bVar2 = *param_2;
  *puVar4 = 0;
  *(byte *)(puVar4 + 1) = bVar2;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[2] = puVar4 + 8;
  puVar4[3] = 1;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  *(undefined4 *)(puVar4 + 6) = 0x3f800000;
  lVar10 = FUN_0043f228(param_1,lVar10,uVar9,puVar4);
  return lVar10 + 0x10;
}

