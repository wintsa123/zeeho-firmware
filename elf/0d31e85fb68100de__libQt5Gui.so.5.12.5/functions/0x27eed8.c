// 功能：功能未能确认；可见对 QString::compare、realloc 的调用。
// rea decompile_all
// name: FUN_0027eed8
// address: 0x27eed8
// body: available
// range: 0x27eed8-0x27f04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0027eed8(uint *param_1,undefined8 *param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  uVar7 = *param_1;
  uVar8 = (ulong)(uint)((int)uVar7 / 2);
  if (uVar7 == 0) {
    iVar1 = 1;
  }
  else {
    iVar10 = 0;
    while( true ) {
      uVar11 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
      iVar1 = QString::compare(*(long *)(*(long *)(param_1 + 2) + uVar11) + 8,param_2,0);
      if (iVar1 == 0) break;
      iVar6 = (int)uVar8;
      if (iVar10 == iVar6) goto LAB_0027ef60;
      if (iVar1 < 1) {
        uVar8 = (ulong)uVar7;
        iVar10 = iVar6;
      }
      uVar7 = (uint)uVar8;
      uVar8 = (ulong)(uint)((int)(iVar10 + uVar7) / 2);
    }
    pbVar3 = *(byte **)(*(long *)(param_1 + 2) + uVar11);
    if (pbVar3 != (byte *)0x0) goto LAB_0027f010;
  }
LAB_0027ef60:
  if ((param_3 & 1) == 0) {
    return (byte *)0x0;
  }
  iVar1 = (int)uVar8 - (iVar1 >> 0x1f);
  if ((*param_1 & 7) == 0) {
    uVar7 = *param_1 + 8;
    pvVar2 = realloc(*(void **)(param_1 + 2),
                     -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar7 & 0xfffffff8) << 3
                    );
    *(void **)(param_1 + 2) = pvVar2;
  }
  pbVar3 = operator_new(0x50);
  *pbVar3 = *pbVar3 & 0xfc;
  *(undefined8 *)(pbVar3 + 8) = *param_2;
  FUN_001f36c8();
  pbVar3[0x18] = 0;
  pbVar3[0x19] = 0;
  pbVar3[0x1a] = 0;
  pbVar3[0x1b] = 0;
  lVar5 = *(long *)(param_1 + 2);
  uVar7 = *param_1;
  *(undefined8 **)(pbVar3 + 0x10) = &QListData::shared_null;
  pbVar3[0x20] = 0;
  pbVar3[0x21] = 0;
  pbVar3[0x22] = 0;
  pbVar3[0x23] = 0;
  pbVar3[0x24] = 0;
  pbVar3[0x25] = 0;
  pbVar3[0x26] = 0;
  pbVar3[0x27] = 0;
  pbVar3[0x28] = 0;
  pbVar3[0x29] = 0;
  pbVar3[0x2a] = 0;
  pbVar3[0x2b] = 0;
  pbVar3[0x2c] = 0;
  pbVar3[0x2d] = 0;
  pbVar3[0x2e] = 0;
  pbVar3[0x2f] = 0;
  pbVar3[0x30] = 0;
  pbVar3[0x31] = 0;
  pbVar3[0x32] = 0;
  pbVar3[0x33] = 0;
  pbVar3[0x34] = 0;
  pbVar3[0x35] = 0;
  pbVar3[0x36] = 0;
  pbVar3[0x37] = 0;
  uVar7 = uVar7 - iVar1;
  lVar4 = ((long)iVar1 + 1) * 8;
  pbVar3[0x38] = 0;
  pbVar3[0x39] = 0;
  pbVar3[0x3a] = 0;
  pbVar3[0x3b] = 0;
  pbVar3[0x3c] = 0;
  pbVar3[0x3d] = 0;
  pbVar3[0x3e] = 0;
  pbVar3[0x3f] = 0;
  pbVar3[0x40] = 0;
  pbVar3[0x41] = 0;
  pbVar3[0x42] = 0;
  pbVar3[0x43] = 0;
  pbVar3[0x44] = 0;
  pbVar3[0x45] = 0;
  pbVar3[0x46] = 0;
  pbVar3[0x47] = 0;
  pbVar3[0x48] = 0;
  pbVar3[0x49] = 0;
  lVar9 = lVar4 + -8;
  memmove((void *)(lVar5 + lVar4),(void *)(lVar5 + lVar9),
          -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
  *(byte **)(*(long *)(param_1 + 2) + lVar9) = pbVar3;
  *param_1 = *param_1 + 1;
LAB_0027f010:
  if ((param_3 >> 1 & 1) != 0) {
    FUN_0027e900(pbVar3);
  }
  return pbVar3;
}

