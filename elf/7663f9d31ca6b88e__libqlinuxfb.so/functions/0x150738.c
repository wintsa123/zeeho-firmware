// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00150738
// address: 0x150738
// body: available
// range: 0x150738-0x1508b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00150738(undefined8 param_1,byte *param_2,byte *param_3,uint param_4,int param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint in_w12;
  int in_w13;
  int iVar13;
  
  iVar5 = *(int *)(param_6 + 8);
  uVar1 = param_4 & 7;
  uVar4 = 8 - uVar1;
  if ((int)in_w12 < (int)(8 - uVar1)) {
    uVar4 = in_w12;
  }
  uVar10 = 0;
  pbVar9 = (byte *)(*(long *)(param_6 + 0x10) + (long)(((int)param_4 >> 3) + iVar5 * param_5));
  uVar8 = 0;
  iVar13 = in_w13;
  do {
    if (uVar1 == 0) {
      pbVar12 = pbVar9;
      uVar11 = in_w12;
    }
    else {
      if (in_w13 == iVar13) {
        uVar8 = (uint)*param_2;
        param_2 = param_2 + 1;
        uVar10 = uVar1;
      }
      else if ((int)uVar10 < (int)uVar4) {
        if (param_2 < param_3) {
          bVar7 = *param_2;
          param_2 = param_2 + 1;
          uVar8 = bVar7 | uVar8;
        }
        uVar10 = uVar10 + (8 - uVar4);
      }
      else {
        uVar8 = uVar8 >> 8;
        uVar10 = uVar10 - uVar4;
      }
      iVar3 = (int)uVar8 >> (uVar10 & 0x1f);
      uVar8 = (uVar8 & 0xff) << 8;
      *pbVar9 = (byte)(~(0xff << (ulong)(uVar4 & 0x1f)) << (ulong)((8 - uVar4) - uVar1 & 0x1f)) &
                (byte)iVar3 | *pbVar9;
      pbVar12 = pbVar9 + 1;
      uVar11 = in_w12 - uVar4;
    }
    for (; 7 < (int)uVar11; uVar11 = uVar11 - 8) {
      uVar2 = *param_2 | uVar8;
      uVar8 = (uint)*param_2 << 8;
      *pbVar12 = (byte)((int)uVar2 >> (uVar10 & 0x1f)) | *pbVar12;
      param_2 = param_2 + 1;
      pbVar12 = pbVar12 + 1;
    }
    if (0 < (int)uVar11) {
      bVar7 = (byte)(0xff00 >> (ulong)(uVar11 & 0x1f));
      if ((int)uVar10 < (int)uVar11) {
        if (param_2 < param_3) {
          bVar6 = *param_2;
          param_2 = param_2 + 1;
          uVar8 = bVar6 | uVar8;
        }
        iVar3 = (int)uVar8 >> (uVar10 & 0x1f);
        uVar10 = uVar10 + (8 - uVar11);
        uVar8 = (uVar8 & 0xff) << 8;
        *pbVar12 = *pbVar12 | bVar7 & (byte)iVar3;
      }
      else {
        uVar2 = uVar10 & 0x1f;
        uVar10 = uVar10 - uVar11;
        *pbVar12 = *pbVar12 | bVar7 & (byte)((int)uVar8 >> uVar2);
      }
    }
    pbVar9 = pbVar9 + iVar5;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  return 0;
}

