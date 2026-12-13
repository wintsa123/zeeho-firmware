// 功能：功能未能确认；可见将 0x86 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0016da74
// address: 0x16da74
// body: available
// range: 0x16da74-0x16dcbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016da74(long param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  short sVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *extraout_x8;
  undefined8 *puVar13;
  long extraout_x9;
  long extraout_x10;
  ulong uVar14;
  long lVar15;
  long lVar16;
  
  uVar14 = *param_2;
  uVar1 = (uint)uVar14 & 0xffff;
  if (((uVar1 < *(ushort *)(param_1 + 0x94)) && (param_2[1] + 1 < *(long *)(param_1 + 0x2a8) + 1U))
     && (*(ushort *)(param_1 + 0x218) < *(ushort *)(param_1 + 0x54))) {
    lVar15 = *(long *)(param_1 + 0x238);
    lVar16 = *(long *)(param_1 + 0x248);
    if (param_2[1] == 0xffffffffffffffff) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(param_1 + 0x410))();
    }
    uVar8 = *(ulong *)(param_1 + 600);
    lVar4 = uVar7 - uVar8;
    lVar9 = -lVar4;
    if (-1 < lVar4) {
      lVar9 = lVar4;
    }
    if ((lVar9 < *(long *)(param_1 + 0x250)) && (bVar5 = -1 < (long)uVar7, uVar7 = -uVar8, bVar5)) {
      uVar7 = uVar8;
    }
    lVar4 = (uVar14 & 0xffff) * 0x10;
    lVar11 = *(long *)(param_1 + 0x58);
    lVar12 = *(long *)(param_1 + 0x98);
    lVar10 = (ulong)*(ushort *)(param_1 + 0x218) * 0x10;
    lVar9 = lVar11 + lVar10;
    puVar13 = (undefined8 *)(lVar12 + lVar4);
    if (*(short *)(param_1 + 0x26e) == 0) {
      iVar6 = FUN_0016d53c(uVar7 & 0xffffffff,(long)*(short *)(param_1 + 0x226));
      sVar3 = *(short *)(param_1 + 0x228);
      *(long *)(lVar12 + lVar4) = *(long *)(lVar11 + lVar10) + (long)iVar6;
      iVar6 = FUN_0016d53c(uVar7 & 0xffffffff,(long)sVar3);
      lVar9 = *(long *)(param_1 + 0xa0);
      extraout_x8[1] = extraout_x9 + iVar6;
      puVar13 = (undefined8 *)(lVar9 + lVar4);
      uVar2 = extraout_x8[1];
      *puVar13 = *extraout_x8;
      puVar13[1] = uVar2;
      puVar13 = extraout_x8;
      lVar9 = extraout_x10;
    }
    uVar8 = (**(code **)(param_1 + 1000))
                      (param_1,*(long *)(lVar12 + lVar4) - *(long *)(lVar11 + lVar10),
                       puVar13[1] - *(long *)(lVar9 + 8));
    lVar9 = (ulong)*(ushort *)(param_1 + 0x218) * 0x10;
    lVar9 = (**(code **)(param_1 + 0x3e0))
                      (param_1,*(long *)(*(long *)(param_1 + 0xa0) + lVar4) -
                               *(long *)(*(long *)(param_1 + 0x60) + lVar9),
                       *(long *)(*(long *)(param_1 + 0xa0) + lVar4 + 8) -
                       *(long *)(*(long *)(param_1 + 0x60) + lVar9 + 8));
    if ((*(char *)(param_1 + 0x244) != '\0') && ((long)(uVar7 ^ uVar8) < 0)) {
      uVar7 = -uVar7;
    }
    if ((*(byte *)(param_1 + 0x298) >> 2 & 1) == 0) {
      lVar16 = FUN_0016d750(param_1,uVar7,
                            *(undefined8 *)
                             (param_1 + ((ulong)*(byte *)(param_1 + 0x298) & 3) * 8 + 0x1f0));
    }
    else {
      if (*(short *)(param_1 + 0x26c) == *(short *)(param_1 + 0x26e)) {
        lVar10 = uVar7 - uVar8;
        lVar4 = -lVar10;
        if (-1 < lVar10) {
          lVar4 = lVar10;
        }
        if (lVar16 < lVar4) {
          uVar7 = uVar8;
        }
      }
      lVar16 = (**(code **)(param_1 + 0x3d8))(param_1,uVar7);
    }
    if ((*(byte *)(param_1 + 0x298) >> 3 & 1) != 0) {
      if ((long)uVar8 < 0) {
        if (-lVar15 < lVar16) {
          lVar16 = -lVar15;
        }
      }
      else if (lVar16 < lVar15) {
        lVar16 = lVar15;
      }
    }
    (**(code **)(param_1 + 0x3f8))(param_1,param_1 + 0x88,uVar1,lVar16 - lVar9);
  }
  else if (*(char *)(param_1 + 0x3c9) != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0x86;
  }
  *(undefined2 *)(param_1 + 0x21a) = *(undefined2 *)(param_1 + 0x218);
  if ((*(byte *)(param_1 + 0x298) >> 4 & 1) != 0) {
    *(short *)(param_1 + 0x218) = (short)uVar14;
  }
  *(short *)(param_1 + 0x21c) = (short)uVar14;
  return;
}

