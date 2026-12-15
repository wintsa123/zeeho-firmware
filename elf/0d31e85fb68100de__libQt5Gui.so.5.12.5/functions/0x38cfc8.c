// 功能：功能未能确认；可见调用方 QShaderGraph::createStatements。
// rea decompile_all
// name: FUN_0038cfc8
// address: 0x38cfc8
// body: available
// range: 0x38cfc8-0x38d0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038cfc8(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_001f4c20();
  uVar5 = iVar2 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar5 <= uVar7) goto LAB_0038d004;
    lVar4 = 8;
  }
  else {
    lVar4 = (ulong)(uVar7 < uVar5) << 3;
  }
  iVar2 = *(int *)(*param_1 + 4);
  if (uVar7 < uVar5) {
    uVar5 = iVar2 + 1;
  }
  else {
    uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_0038a7f4(param_1,iVar2,uVar5,lVar4);
LAB_0038d004:
  lVar4 = *param_1;
  puVar1 = (undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x40);
  if (puVar1 != (undefined8 *)0x0) {
    uVar6 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar6;
    uVar6 = param_2[4];
    puVar1[2] = param_2[2];
    param_2[2] = &QListData::shared_null;
    puVar1[3] = param_2[3];
    param_2[3] = &QArrayData::shared_null;
    puVar1[4] = uVar6;
    param_2[4] = &QHashData::shared_null;
    puVar1[5] = param_2[5];
    param_2[5] = &QArrayData::shared_null;
    puVar1[6] = param_2[6];
    param_2[6] = &QArrayData::shared_null;
    puVar1[7] = param_2[7];
    param_2[7] = &QArrayData::shared_null;
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

