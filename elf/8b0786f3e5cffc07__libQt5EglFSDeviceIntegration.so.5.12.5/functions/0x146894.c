// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_00146894
// address: 0x146894
// body: available
// range: 0x146894-0x146aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00146894(long *param_1,byte *param_2,byte *param_3,long param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  byte local_20 [32];
  
  param_1[2] = 0;
  if (param_1[1] != 0) {
    puVar6 = (undefined8 *)*param_1;
    *puVar6 = &DAT_001b57c0;
    puVar6[1] = &DAT_001b57c0;
    puVar6[2] = &DAT_001b57c0;
    puVar6[3] = &DAT_001b57c0;
    puVar6[4] = &DAT_001b57c0;
  }
  if ((param_4 != 0) && (*param_3 != 0)) {
    if (*param_2 == 0) {
      return 6;
    }
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    local_20[8] = 0;
    local_20[9] = 0;
    local_20[10] = 0;
    local_20[0xb] = 0;
    local_20[0xc] = 0;
    local_20[0xd] = 0;
    local_20[0xe] = 0;
    local_20[0xf] = 0;
    local_20[0x10] = 0;
    local_20[0x11] = 0;
    local_20[0x12] = 0;
    local_20[0x13] = 0;
    local_20[0x14] = 0;
    local_20[0x15] = 0;
    local_20[0x16] = 0;
    local_20[0x17] = 0;
    local_20[0x18] = 0;
    local_20[0x19] = 0;
    local_20[0x1a] = 0;
    local_20[0x1b] = 0;
    local_20[0x1c] = 0;
    local_20[0x1d] = 0;
    local_20[0x1e] = 0;
    local_20[0x1f] = 0;
    bVar2 = false;
    do {
      bVar1 = *param_2;
      if (bVar1 == 0) break;
      if ((bVar1 == 0x2b) && (param_2[1] == 0)) {
        bVar2 = true;
      }
      else {
        local_20[bVar1 >> 3] = (byte)(1 << (ulong)(bVar1 & 7)) | local_20[bVar1 >> 3];
      }
      param_2 = param_2 + 1;
    } while (param_2 != (byte *)0x0);
    lVar10 = 0;
    pbVar7 = param_3;
    while ((pbVar7 < param_3 + param_4 && (*pbVar7 != 0))) {
      pbVar8 = pbVar7;
      while( true ) {
        bVar1 = *pbVar8;
        if ((bVar1 == 0) || (((int)(uint)local_20[bVar1 >> 3] >> (bVar1 & 7) & 1U) != 0)) break;
        pbVar8 = pbVar8 + 1;
      }
      if ((param_1[2] == param_1[1]) &&
         (uVar4 = FUN_001463ac(param_1,param_1[2] + 1), (int)uVar4 != 0)) {
        return uVar4;
      }
      if (pbVar8 <= pbVar7) {
        pbVar7 = &DAT_001b57c0;
      }
      lVar10 = param_1[2];
      param_1[2] = lVar10 + 1;
      *(byte **)(*param_1 + lVar10 * 8) = pbVar7;
      if (bVar2) {
        pbVar7 = pbVar8;
        while( true ) {
          bVar1 = *pbVar7;
          if ((bVar1 == 0) || (((int)(uint)local_20[bVar1 >> 3] >> (bVar1 & 7) & 1U) == 0)) break;
          *pbVar7 = 0;
          pbVar7 = pbVar7 + 1;
        }
LAB_00146a34:
        bVar3 = pbVar7 <= pbVar8;
        pbVar8 = pbVar7;
        if (bVar3) goto LAB_00146a68;
        uVar9 = (uint)(*pbVar7 == 0);
      }
      else {
        if (*pbVar8 != 0) {
          pbVar7 = pbVar8 + 1;
          *pbVar8 = 0;
          goto LAB_00146a34;
        }
LAB_00146a68:
        uVar9 = 0;
      }
      lVar10 = (long)(int)uVar9;
      pbVar7 = pbVar8;
    }
    if (((ulong)param_1[1] <= (ulong)(lVar10 + param_1[2])) &&
       (uVar4 = FUN_001463ac(param_1,lVar10 + param_1[2] + 1), (int)uVar4 != 0)) {
      return uVar4;
    }
    lVar5 = *param_1;
    if (lVar10 != 0) {
      lVar10 = param_1[2];
      param_1[2] = lVar10 + 1;
      *(undefined **)(lVar5 + lVar10 * 8) = &DAT_001b57c0;
    }
    *(undefined8 *)(lVar5 + param_1[2] * 8) = 0;
  }
  return 0;
}

