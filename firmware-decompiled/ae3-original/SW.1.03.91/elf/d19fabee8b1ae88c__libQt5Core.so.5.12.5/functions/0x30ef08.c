// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_0030ef08
// address: 0x30ef08
// body: available
// range: 0x30ef08-0x30f09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0030ef08(uint *param_1,uint *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  long lVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint *local_10;
  uint *puStack_8;
  
  uVar10 = *param_2 >> 4 & 1;
  if ((*param_1 >> 4 & 1) == 0) {
    if (uVar10 == 0) {
      uVar7 = param_1[1];
      uVar12 = param_2[1];
      uVar10 = uVar7;
      if ((int)uVar12 < (int)uVar7) {
        uVar10 = uVar12;
      }
      lVar9 = 0;
      do {
        if (lVar9 == (ulong)uVar10 * 2) {
          bVar4 = SBORROW4(uVar7,uVar12);
          bVar5 = (int)(uVar7 - uVar12) < 0;
          goto LAB_0030efd4;
        }
        uVar2 = *(ushort *)((long)param_2 + lVar9 + 8);
        uVar3 = *(ushort *)((long)param_1 + lVar9 + 8);
        bVar5 = uVar3 <= uVar2;
        lVar9 = lVar9 + 2;
      } while (uVar2 == uVar3);
      goto LAB_0030efd8;
    }
    pbVar11 = (byte *)((long)param_2 + 6);
    if (*(char *)((long)param_2 + 6) != '\0') {
      uVar12 = param_1[1];
      param_1 = param_1 + 2;
      uVar7 = (uint)(ushort)param_2[1];
      uVar10 = uVar12;
      if ((int)uVar7 < (int)uVar12) {
        uVar10 = uVar7;
      }
      puVar8 = (uint *)((long)param_1 + (long)(int)uVar10 * 2);
      for (; param_1 < puVar8; param_1 = (uint *)((long)param_1 + 2)) {
        if ((ushort)*param_1 != (ushort)*pbVar11) goto LAB_0030f030;
        pbVar11 = pbVar11 + 1;
      }
      if (puVar8 != param_1) {
LAB_0030f030:
        bVar5 = (ushort)*param_1 < (ushort)*pbVar11;
        goto LAB_0030efd8;
      }
      goto LAB_0030efc0;
    }
  }
  else {
    puStack_8 = param_2 + 1;
    if (uVar10 != 0) {
      local_10 = param_1 + 1;
      auVar13 = FUN_0030fab0(&local_10);
      auVar14 = FUN_0030fab0(&puStack_8);
      bVar6 = FUN_0030e888(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,auVar14._0_8_ & 0xffffffff,
                           auVar14._8_8_);
      return bVar6 ^ 1;
    }
    puVar8 = param_2 + 2;
    if ((short)param_2[2] != 0) {
      uVar2 = (ushort)param_1[1];
      uVar12 = (uint)uVar2;
      pbVar11 = (byte *)((long)param_1 + 6);
      uVar7 = param_2[1];
      uVar10 = (uint)uVar2;
      if ((int)uVar7 < (int)(uint)uVar2) {
        uVar10 = uVar7;
      }
      pbVar1 = pbVar11 + (int)uVar10;
      for (; pbVar11 < pbVar1; pbVar11 = pbVar11 + 1) {
        if ((ushort)*pbVar11 != (ushort)*puVar8) goto LAB_0030efc8;
        puVar8 = (uint *)((long)puVar8 + 2);
      }
      if (pbVar1 == pbVar11) {
LAB_0030efc0:
        bVar4 = SBORROW4(uVar12,uVar7);
        bVar5 = (int)(uVar12 - uVar7) < 0;
      }
      else {
LAB_0030efc8:
        bVar4 = SBORROW4((uint)*pbVar11,(uint)(ushort)*puVar8);
        bVar5 = (int)((uint)*pbVar11 - (uint)(ushort)*puVar8) < 0;
      }
LAB_0030efd4:
      bVar5 = bVar5 != bVar4;
      goto LAB_0030efd8;
    }
  }
  bVar5 = false;
LAB_0030efd8:
  return bVar5 ^ 1;
}

