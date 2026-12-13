// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_004717d0
// address: 0x4717d0
// body: available
// range: 0x4717d0-0x471967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004717d0(byte *param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  
  pbVar5 = (byte *)FUN_00470e2c();
  lVar3 = DAT_004be038;
  uVar8 = *(int *)(DAT_004be038 + 0x3c) - 1;
  if (pbVar5 < *(byte **)(DAT_004be038 + 0x68)) {
    uVar4 = FUN_00471118();
  }
  else {
    pbVar6 = (byte *)FUN_00471314();
    if (pbVar5 <= pbVar6) goto LAB_00471838;
    uVar4 = FUN_00471118(pbVar6,pbVar5);
    if (uVar4 <= uVar8 >> 1) {
      for (iVar9 = 0; iVar9 < (int)(uVar4 - 1); iVar9 = iVar9 + 1) {
        uVar7 = FUN_00470fa8(*(undefined8 *)(lVar3 + 0x68));
        *(undefined8 *)(lVar3 + 0x68) = uVar7;
      }
      goto LAB_00471838;
    }
  }
  *(byte **)(lVar3 + 0x68) = pbVar5;
  if (uVar8 >> 1 < uVar4) {
    for (uVar4 = 0; uVar8 >> 1 != uVar4; uVar4 = uVar4 + 1) {
      uVar7 = FUN_00470e70(*(undefined8 *)(lVar3 + 0x68));
      *(undefined8 *)(lVar3 + 0x68) = uVar7;
    }
  }
LAB_00471838:
  pbVar6 = *(byte **)(lVar3 + 0x68);
  uVar4 = 0;
  while ((uVar4 < uVar8 && (pbVar6 != pbVar5))) {
    pbVar6 = (byte *)FUN_00470fa8();
    uVar4 = uVar4 + 1;
  }
  uVar8 = 0;
  for (; (pbVar6 < param_1 && (bVar1 = *pbVar6, bVar1 != 10)); pbVar6 = pbVar6 + 1) {
    if (bVar1 == 9) {
      iVar9 = *(int *)(lVar3 + 0x7c);
      iVar2 = 0;
      if (iVar9 != 0) {
        iVar2 = (int)uVar8 / iVar9;
      }
      uVar8 = iVar9 + -1 + iVar2 * iVar9;
    }
    else if ((bVar1 == 0x7f || bVar1 < 0x1f) || bVar1 == 0x1f) {
      uVar8 = uVar8 + 1;
    }
    uVar8 = uVar8 + 1;
  }
  if ((int)uVar8 < *(int *)(lVar3 + 0x50)) {
    *(uint *)(lVar3 + 0x50) = uVar8;
  }
  if ((uint)(*(int *)(lVar3 + 0x40) + *(int *)(lVar3 + 0x50)) <= uVar8) {
    *(uint *)(lVar3 + 0x50) = (uVar8 - *(int *)(lVar3 + 0x40)) + 1;
  }
  if ((param_1 == pbVar5) && (*param_1 == 9)) {
    *(undefined4 *)(lVar3 + 0x50) = 0;
  }
  iVar9 = *(int *)(lVar3 + 0x50);
  *param_2 = uVar4;
  *param_3 = uVar8 - iVar9;
  return;
}

