// 功能：功能未能确认；检查条件 param_7 == 1。
// rea decompile_all
// name: FUN_001f8980
// address: 0x1f8980
// body: available
// range: 0x1f8980-0x1f8b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f8980(long param_1,ulong param_2,int param_3,long param_4,uint param_5,long param_6,
                int param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  uint extraout_w8;
  int extraout_w8_00;
  long lVar6;
  long extraout_x9;
  long lVar7;
  long extraout_x10;
  uint uVar8;
  undefined8 extraout_x11;
  undefined8 uVar9;
  undefined8 extraout_x11_00;
  byte *extraout_x12;
  byte *extraout_x12_00;
  byte *pbVar10;
  uint extraout_w13;
  undefined8 extraout_x14;
  long extraout_x15;
  long extraout_x18;
  long lVar11;
  long extraout_x18_00;
  uint uVar12;
  
  uVar12 = param_5 - 1;
  pbVar10 = (byte *)(param_1 + (param_2 & 0xffffffff) * 2);
  pbVar5 = (byte *)(param_1 + ((ulong)uVar12 + (long)param_3) * 2);
  if (param_7 == 1) {
    do {
      if (pbVar10 <= pbVar5) {
        return -1;
      }
      uVar4 = (ulong)*(byte *)(param_6 + (ulong)*pbVar5);
      if (*(byte *)(param_6 + (ulong)*pbVar5) == 0) {
        uVar4 = (ulong)uVar12;
        for (lVar6 = 0; uVar8 = (uint)lVar6, uVar8 < param_5; lVar6 = lVar6 + 1) {
          lVar11 = uVar4 * 2;
          uVar4 = (ulong)((int)uVar4 - 1);
          if (*(short *)(pbVar5 + lVar6 * -2) != *(short *)(param_4 + lVar11)) break;
        }
        if (uVar12 < uVar8) {
          return (int)((long)pbVar5 - param_1 >> 1) - uVar12;
        }
        uVar8 = param_5 - uVar8;
        if (param_5 != *(byte *)(param_6 + (ulong)pbVar5[lVar6 * -2])) {
          uVar8 = 1;
        }
        uVar4 = (ulong)uVar8;
      }
      if (pbVar10 + uVar4 * -2 < pbVar5) {
        return -1;
      }
      pbVar5 = pbVar5 + uVar4 * 2;
    } while( true );
  }
  do {
    if (pbVar10 <= pbVar5) {
      return -1;
    }
    uVar4 = FUN_001f8460(pbVar5,param_1);
    bVar1 = *(byte *)(param_6 + (uVar4 & 0xff));
    uVar4 = (ulong)bVar1;
    pbVar10 = extraout_x12;
    if (bVar1 == 0) {
      lVar6 = 0;
      uVar9 = extraout_x11;
      lVar11 = extraout_x18;
      while( true ) {
        uVar8 = (uint)uVar9;
        uVar12 = (uint)lVar6;
        lVar7 = lVar6;
        if (lVar11 == lVar6) break;
        iVar2 = FUN_001f8460(pbVar5 + lVar6 * -2,param_1);
        iVar3 = FUN_001f8460(extraout_x15 - extraout_x10,extraout_x14);
        uVar8 = (uint)extraout_x11_00;
        lVar6 = extraout_x9 + 1;
        lVar7 = extraout_x9;
        uVar12 = extraout_w8;
        if (iVar2 != iVar3) break;
        uVar9 = extraout_x11_00;
        lVar11 = extraout_x18_00;
      }
      if (uVar8 < uVar12) {
        return (int)((long)pbVar5 - param_1 >> 1) - uVar8;
      }
      uVar4 = FUN_001f8460(pbVar5 + lVar7 * -2,param_1);
      uVar12 = extraout_w13 - extraout_w8_00;
      if (extraout_w13 != *(byte *)(param_6 + (uVar4 & 0xff))) {
        uVar12 = 1;
      }
      uVar4 = (ulong)uVar12;
      pbVar10 = extraout_x12_00;
    }
    if (pbVar10 + uVar4 * -2 < pbVar5) {
      return -1;
    }
    pbVar5 = pbVar5 + uVar4 * 2;
  } while( true );
}

