// 功能：功能未能确认；函数体调用了 FUN_0010b6b0。
// rea decompile_all
// name: FUN_0010b8bc
// address: 0x10b8bc
// body: available
// range: 0x10b8bc-0x10b97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b8bc(long *param_1,undefined8 *param_2)

{
  int iVar1;
  uint *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  puVar2 = (uint *)*param_1;
  uVar6 = puVar2[1] + 1;
  uVar5 = puVar2[2] & 0x7fffffff;
  if (*puVar2 < 2) {
    if (uVar6 <= uVar5) goto LAB_0010b8f4;
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar5 < uVar6) << 3;
  }
  if (uVar5 < uVar6) {
    uVar6 = puVar2[1] + 1;
  }
  else {
    uVar6 = puVar2[2] & 0x7fffffff;
  }
  FUN_0010b6b0(param_1,puVar2[1],uVar6,lVar7);
LAB_0010b8f4:
  lVar3 = *param_1;
  iVar1 = *(int *)(lVar3 + 4);
  lVar4 = *(long *)(lVar3 + 0x10) + (long)iVar1 * 0x18;
  lVar7 = lVar3 + lVar4;
  if (lVar7 != 0) {
    *(undefined8 *)(lVar3 + lVar4) = *param_2;
    *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(param_2 + 1);
    *(undefined8 *)(lVar7 + 0xc) = *(undefined8 *)((long)param_2 + 0xc);
    *(undefined2 *)(lVar7 + 0x14) = *(undefined2 *)((long)param_2 + 0x14);
  }
  *(int *)(lVar3 + 4) = iVar1 + 1;
  return;
}

