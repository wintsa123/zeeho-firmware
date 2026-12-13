// 功能：功能未能确认；可见将 0 写入 param_4 偏移 1 处的操作。
// rea decompile_all
// name: AdCedarBuildAACPacketHdr
// address: 0x1056a0
// body: available
// range: 0x1056a0-0x10576b inclusive
// range: 0x105770-0x105813 inclusive
// range: 0x105818-0x105837 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AdCedarBuildAACPacketHdr
          (byte *param_1,int param_2,ulong param_3,undefined4 *param_4,undefined4 *param_5,
          uint param_6,int param_7)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  long lVar8;
  byte bVar9;
  
  *param_5 = 0;
  if (param_1 == (byte *)0x0 || param_2 < 2) {
    param_6 = param_6 & 7;
    lVar8 = 0;
    do {
      piVar1 = &AacSampRateTbl + lVar8;
      iVar6 = (int)lVar8;
      lVar8 = lVar8 + 1;
      if (*piVar1 == param_7) {
        bVar9 = 0x40;
        bVar7 = (byte)(iVar6 << 2);
        goto LAB_001056ec;
      }
    } while (lVar8 != 0xd);
    bVar7 = 0x34;
    bVar9 = 0x40;
  }
  else {
    bVar7 = *param_1;
    if (bVar7 >> 3 == 1) {
      bVar3 = param_1[1];
      bVar9 = 0;
      uVar5 = (bVar7 & 7) << 1 | (uint)(bVar3 >> 7);
    }
    else {
      bVar3 = param_1[1];
      uVar5 = (bVar7 & 7) << 1 | (uint)(bVar3 >> 7);
      bVar9 = 0x80;
      if (bVar7 >> 3 != 3) {
        bVar9 = 0x40;
      }
    }
    if (uVar5 == 0xf) {
      bVar4 = param_1[4];
      lVar8 = 0;
      do {
        puVar2 = &AacSampRateTbl + lVar8;
        iVar6 = (int)lVar8;
        lVar8 = lVar8 + 1;
        if (((uint)param_1[3] << 1 | (uint)param_1[2] << 9 |
            (bVar3 & 0x7f) << 0x11 | (uint)(bVar4 >> 7)) == *puVar2) {
          param_6 = bVar4 >> 3 & 7;
          bVar7 = (byte)(iVar6 << 2);
          goto LAB_001056ec;
        }
      } while (lVar8 != 0xd);
      bVar7 = 0x34;
      param_6 = bVar4 >> 3 & 7;
    }
    else {
      param_6 = bVar3 >> 3 & 7;
      bVar7 = (byte)(uVar5 << 2);
    }
  }
LAB_001056ec:
  *param_4 = 0;
  *(undefined2 *)(param_4 + 1) = 0;
  *(undefined1 *)((long)param_4 + 6) = 0;
  *param_5 = 7;
  *(undefined1 *)param_4 = 0xff;
  *(byte *)((long)param_4 + 2) = *(byte *)((long)param_4 + 2) | (byte)(param_6 >> 2) | bVar9 | bVar7
  ;
  *(byte *)((long)param_4 + 1) = *(byte *)((long)param_4 + 1) | 0xf1;
  *(byte *)((long)param_4 + 3) =
       (byte)(param_3 >> 0xb) & 3 | *(byte *)((long)param_4 + 3) | (byte)(param_6 << 6);
  *(byte *)(param_4 + 1) = *(byte *)(param_4 + 1) | (byte)((int)param_3 >> 3);
  *(byte *)((long)param_4 + 5) = *(byte *)((long)param_4 + 5) | (byte)((int)param_3 << 5) | 0x1f;
  *(byte *)((long)param_4 + 6) = *(byte *)((long)param_4 + 6) | 0xfc;
  return 0;
}

