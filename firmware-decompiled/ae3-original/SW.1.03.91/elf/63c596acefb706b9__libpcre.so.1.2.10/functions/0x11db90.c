// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0011db90
// address: 0x11db90
// body: available
// range: 0x11db90-0x11dd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0011db90(long param_1,byte *param_2,int param_3,long param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte local_8 [8];
  
  pbVar7 = param_2 + 1;
  bVar1 = *param_2;
  *(byte *)(param_1 + (ulong)(bVar1 >> 3)) =
       (byte)(1 << (ulong)(bVar1 & 7)) | *(byte *)(param_1 + (ulong)(bVar1 >> 3));
  if ((param_5 & 0x7f < bVar1) == 0) {
    if ((param_3 != 0) && ((*(byte *)(*(long *)(param_4 + 0x18) + (ulong)bVar1) >> 1 & 1) != 0)) {
      bVar1 = *(byte *)(*(long *)(param_4 + 8) + (ulong)bVar1);
      uVar4 = (ulong)(bVar1 >> 3);
      *(byte *)(param_1 + uVar4) = (byte)(1 << (ulong)(bVar1 & 7)) | *(byte *)(param_1 + uVar4);
    }
  }
  else {
    bVar1 = *param_2;
    uVar4 = (ulong)bVar1;
    if (0xbf < bVar1) {
      uVar3 = (uint)bVar1;
      if ((bVar1 >> 5 & 1) == 0) {
        pbVar7 = param_2 + 2;
        uVar4 = (ulong)(param_2[1] & 0x3f | (uVar3 & 0x1f) << 6);
      }
      else {
        uVar6 = (uint)param_2[1];
        uVar5 = (uint)param_2[2];
        if ((bVar1 >> 4 & 1) == 0) {
          uVar4 = (ulong)((uVar6 & 0x3f) << 6 | (uVar3 & 0xf) << 0xc | uVar5 & 0x3f);
          pbVar7 = param_2 + 3;
        }
        else {
          bVar2 = param_2[3];
          if ((bVar1 >> 3 & 1) == 0) {
            pbVar7 = param_2 + 4;
            uVar4 = (ulong)((uVar6 & 0x3f) << 0xc | (uVar5 & 0x3f) << 6 |
                           (uVar3 & 7) << 0x12 | bVar2 & 0x3f);
          }
          else if ((bVar1 >> 2 & 1) == 0) {
            pbVar7 = param_2 + 5;
            uVar4 = (ulong)((bVar2 & 0x3f) << 6 |
                           (uVar6 & 0x3f) << 0x12 | (uVar5 & 0x3f) << 0xc |
                           (uVar3 & 3) << 0x18 | param_2[4] & 0x3f);
          }
          else {
            pbVar7 = param_2 + 6;
            uVar4 = (ulong)((bVar2 & 0x3f) << 0xc | (param_2[4] & 0x3f) << 6 |
                           (uVar6 & 0x3f) << 0x18 | (uVar5 & 0x3f) << 0x12 |
                           (uVar3 & 1) << 0x1e | param_2[5] & 0x3f);
          }
        }
      }
    }
    if (param_3 != 0) {
      FUN_0011d404((uint)uVar4 +
                   *(int *)(&DAT_001323d8 +
                           (ulong)*(ushort *)
                                   (&DAT_00121ed4 +
                                   (long)(int)(((uint)uVar4 & 0x7f) +
                                              (uint)(byte)(&DAT_001301d4)[uVar4 >> 7] * 0x80) * 2) *
                           8),local_8);
      *(byte *)(param_1 + (ulong)(local_8[0] >> 3)) =
           (byte)(1 << (ulong)(local_8[0] & 7)) | *(byte *)(param_1 + (ulong)(local_8[0] >> 3));
    }
  }
  return pbVar7;
}

