// 功能：功能未能确认；可见对 QTransform::type、QTransform::map 的调用。
// rea decompile_all
// name: FUN_00108d24
// address: 0x108d24
// body: available
// range: 0x108d24-0x108eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108d24(long param_1,undefined4 *param_2,uint *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  double dVar9;
  double local_78;
  double local_70;
  undefined4 local_68 [4];
  double local_58;
  double dStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  double local_38;
  double dStack_30;
  double local_28;
  uint local_18;
  undefined4 local_c;
  long local_8;
  
  FUN_0010a71c(local_68);
  local_48 = 0;
  uStack_40 = 0;
  local_68[0] = *param_2;
  local_c = param_2[6];
  local_18 = param_2[5];
  iVar4 = param_2[1];
  *param_3 = *param_3 | local_18;
  local_38 = (double)(int)param_2[3];
  local_78 = (double)iVar4;
  local_70 = (double)(int)param_2[2];
  dStack_30 = local_38;
  FUN_0010a6f4(&local_48,&local_78);
  local_28 = (double)(int)param_2[4];
  dStack_50 = (double)(param_2[2] - *(int *)(param_1 + 0x68)) /
              (double)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68));
  dVar9 = (double)(param_2[1] - *(int *)(param_1 + 0x60)) /
          (double)(*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60));
  local_58 = dVar9;
  if ((*(ushort *)(param_1 + 0xd8) & 0x3e0) == 0) {
    uVar6 = *(byte *)(param_1 + 0xd8) & 0x1f;
  }
  else {
    uVar6 = QTransform::type();
  }
  if (uVar6 != 0) {
    local_58 = (double)QTransform::map((QPointF *)(param_1 + 0x90));
    dStack_50 = dVar9;
  }
  iVar4 = param_2[1];
  iVar3 = param_2[2];
  iVar2 = *(int *)(local_8 + 4);
  uVar8 = *(uint *)(local_8 + 8);
  cVar5 = FUN_0010a5b8();
  uVar6 = iVar2 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar5 == '\0') {
    if (uVar6 <= uVar8) goto LAB_00108e48;
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar8 < uVar6) << 3;
  }
  if (uVar8 < uVar6) {
    uVar6 = *(int *)(local_8 + 4) + 1;
  }
  else {
    uVar6 = *(uint *)(local_8 + 8) & 0x7fffffff;
  }
  FUN_0010b108(&local_8,*(int *)(local_8 + 4),uVar6,lVar7);
LAB_00108e48:
  iVar2 = *(int *)(local_8 + 4);
  lVar7 = *(long *)(local_8 + 0x10) + (long)iVar2 * 0x10;
  lVar1 = local_8 + lVar7;
  if (lVar1 != 0) {
    *(double *)(local_8 + lVar7) = (double)iVar4;
    *(double *)(lVar1 + 8) = (double)iVar3;
  }
  *(int *)(local_8 + 4) = iVar2 + 1;
  FUN_0010b384(param_1 + 0x10,local_68);
  FUN_0010ab98(&local_8);
  return;
}

