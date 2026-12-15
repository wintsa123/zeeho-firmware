// 功能：功能未能确认；可见对 QBezier::fromPoints、QBezier::toPolygon 的调用。
// rea decompile_all
// name: FUN_00366d64
// address: 0x366d64
// body: available
// range: 0x366d64-0x366ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366d64(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  QPointF *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  iVar5 = (int)param_2[3];
  if (iVar5 < 0) {
    lVar4 = *(long *)(*param_2 + 8);
    lVar6 = (long)(int)param_2[1] * 0x18;
    puVar1 = (undefined8 *)(lVar4 + lVar6);
    local_58 = (QPointF *)*puVar1;
    local_50 = puVar1[1];
    local_48 = puVar1[2];
    iVar5 = *(int *)(lVar4 + lVar6);
    local_88 = puVar1[1];
    uStack_80 = puVar1[2];
    if (iVar5 == 2) {
      lVar2 = lVar4 + lVar6 + -0x18;
      local_98 = *(undefined8 *)(lVar2 + 8);
      uStack_90 = *(undefined8 *)(lVar2 + 0x10);
      lVar2 = lVar4 + lVar6 + 0x18;
      lVar4 = lVar4 + lVar6 + 0x30;
      local_78 = *(undefined8 *)(lVar2 + 8);
      uStack_70 = *(undefined8 *)(lVar2 + 0x10);
      local_68 = *(undefined8 *)(lVar4 + 8);
      uStack_60 = *(undefined8 *)(lVar4 + 0x10);
      QBezier::fromPoints((QBezier *)&local_98,(QPointF *)&local_88,(QPointF *)&local_78,
                          (QPointF *)&local_68,local_58);
      QBezier::toPolygon((double)param_2[4]);
      lVar4 = param_2[2];
      param_2[2] = local_a0;
      local_a0 = lVar4;
      FUN_001fa600(&local_a0);
      lVar4 = param_2[2];
      iVar5 = 1;
      local_88 = *(undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10));
      uStack_80 = *(undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10) + 8);
      *(int *)(param_2 + 1) = (int)param_2[1] + 2;
      *(undefined4 *)(param_2 + 3) = 1;
    }
    local_58 = (QPointF *)CONCAT44(local_58._4_4_,iVar5);
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    *param_1 = local_58;
    param_1[1] = local_88;
    param_1[2] = uStack_80;
  }
  else {
    lVar6 = param_2[2];
    lVar4 = *(long *)(lVar6 + 0x10) + (long)iVar5 * 0x10;
    uVar8 = *(undefined8 *)(lVar6 + lVar4);
    uVar7 = *(undefined8 *)(lVar6 + lVar4 + 8);
    iVar3 = *(int *)(lVar6 + 4);
    *(int *)(param_2 + 3) = iVar5 + 1;
    if (iVar3 <= iVar5 + 1) {
      *(undefined4 *)(param_2 + 3) = 0xffffffff;
    }
    *param_1 = 1;
    param_1[1] = uVar8;
    param_1[2] = uVar7;
  }
  return;
}

