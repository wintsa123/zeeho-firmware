// 功能：功能未能确认；可见对 memcpy、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: FUN_00340b60
// address: 0x340b60
// body: available
// range: 0x340b60-0x340c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340b60(long *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_001f4c20();
  uVar5 = iVar1 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar5 <= uVar7) goto LAB_00340b9c;
    lVar6 = 8;
  }
  else {
    lVar6 = (ulong)(uVar7 < uVar5) << 3;
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (uVar7 < uVar5) {
    uVar5 = iVar1 + 1;
  }
  else {
    uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_003408cc(param_1,iVar1,uVar5,lVar6);
LAB_00340b9c:
  puVar4 = (undefined4 *)FUN_00334894(*param_1);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    memcpy(puVar4 + 2,param_2 + 2,0x58);
    puVar4[0x18] = param_2[0x18];
    QPainterPath::QPainterPath((QPainterPath *)(puVar4 + 0x1a),(QPainterPath *)(param_2 + 0x1a));
    *(undefined8 *)(puVar4 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined1 **)(param_2 + 0x1c) = QRegion::shared_empty;
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(puVar4 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(puVar4 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(puVar4 + 0x22) = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(puVar4 + 0x24) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(puVar4 + 0x26) = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(puVar4 + 0x28) = uVar2;
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

