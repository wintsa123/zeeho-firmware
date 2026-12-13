// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00115cac
// address: 0x115cac
// body: available
// range: 0x115cac-0x11606b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115cac(long param_1,long param_2,long param_3,long param_4)

{
  char *pcVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined2 uVar13;
  ulong uVar14;
  ulong uVar15;
  char *pcVar16;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x9;
  long extraout_x10;
  long lVar17;
  long extraout_x11;
  long extraout_x11_00;
  char cVar18;
  long lVar19;
  long extraout_x12;
  long extraout_x12_00;
  
  lVar5 = param_2 + 0xb8;
  if (param_4 == 0) {
    lVar10 = *(long *)(param_1 + 0x60) + param_3;
  }
  else {
    lVar10 = 0;
    if (param_3 != param_4) {
      lVar19 = 0x9f5f;
      lVar17 = 0xe858;
      do {
        if (*(long *)(param_2 + 0xa8) == 0) {
          FUN_00115c4c(param_2,*(undefined8 *)(param_2 + 0x90));
          lVar5 = extraout_x8;
          lVar17 = extraout_x11;
          lVar19 = extraout_x12;
        }
        else {
          *(long *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + -1;
        }
        lVar8 = *(long *)(param_2 + 0x88);
        lVar10 = param_2 + lVar8;
        lVar10 = param_2 + (((ulong)*(byte *)(lVar10 + 0xba) ^
                            ((ulong)*(byte *)(lVar10 + 0xb9) ^ (ulong)*(byte *)(lVar10 + 0xb8) << 5)
                            << 5) * lVar19 >> 5 & 0x3fff) * 2;
        sVar3 = *(short *)(lVar10 + 0x150b4);
        if (sVar3 == 0) {
          uVar13 = 0xffff;
        }
        else {
          uVar13 = *(undefined2 *)(lVar10 + 0x30b8);
        }
        lVar19 = param_2 + lVar8 * 2;
        *(undefined2 *)(lVar19 + 0xb0b8) = uVar13;
        *(short *)(lVar10 + 0x30b8) = (short)lVar8;
        *(short *)(lVar19 + 0x100b6) = (short)*(undefined8 *)(param_2 + 8) + 1;
        *(short *)(lVar10 + 0x150b4) = sVar3 + 1;
        *(short *)(param_2 + (lVar17 + (ulong)*(ushort *)(lVar5 + lVar8)) * 2 + 4) = (short)lVar8;
        FUN_00115b94(param_2);
        lVar5 = extraout_x8_00;
        lVar10 = extraout_x9;
        lVar17 = extraout_x11_00;
        lVar19 = extraout_x12_00;
      } while (extraout_x10 != 1);
    }
    lVar10 = *(long *)(param_1 + 0x60) + 1 + lVar10;
  }
  uVar9 = *(ulong *)(param_2 + 0x88);
  *(long *)(param_1 + 0x60) = lVar10;
  lVar10 = param_2 + uVar9;
  *(undefined8 *)(param_2 + 0x38) = 1;
  *(undefined8 *)(param_2 + 0x40) = 0;
  bVar2 = *(byte *)(lVar10 + 0xb8);
  lVar10 = param_2 + (((ulong)*(byte *)(lVar10 + 0xba) ^
                      ((ulong)*(byte *)(lVar10 + 0xb9) ^ (ulong)bVar2 << 5) << 5) * 0x9f5f >> 5 &
                     0x3fff) * 2;
  uVar4 = *(ushort *)(lVar10 + 0x150b4);
  uVar11 = (ulong)uVar4;
  if (uVar4 == 0) {
    uVar12 = 0xffff;
  }
  else {
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x30b8);
  }
  lVar17 = param_2 + uVar9 * 2;
  *(short *)(lVar17 + 0xb0b8) = (short)uVar12;
  *(ushort *)(lVar10 + 0x150b4) = uVar4 + 1;
  uVar14 = *(ulong *)(param_2 + 0x18);
  if ((uVar14 < uVar11) && (uVar14 != 0)) {
    uVar11 = uVar14;
  }
  *(short *)(lVar10 + 0x30b8) = (short)uVar9;
  *(uint *)(param_2 + 0x50) = (uint)bVar2;
  uVar14 = *(ulong *)(param_2 + 0x48);
  if (uVar14 < 2) {
    if (uVar14 == 0) {
      *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
    }
    *(short *)(lVar17 + 0x100b6) = (short)*(undefined8 *)(param_2 + 8) + 1;
  }
  else {
    pcVar1 = (char *)(lVar5 + uVar9);
    uVar6 = (ulong)*(ushort *)(param_2 + ((ulong)*(ushort *)(lVar5 + uVar9) + 0xe858) * 2 + 4);
    if (uVar6 != 0xffff) {
      uVar15 = 2;
      *(undefined8 *)(param_2 + 0x38) = 2;
      *(ulong *)(param_2 + 0x60) = uVar6;
      if (uVar14 != 2) {
        cVar18 = pcVar1[1];
        for (; uVar11 != 0; uVar11 = uVar11 - 1) {
          pcVar16 = (char *)(lVar5 + uVar12);
          if ((((pcVar16[uVar15 - 1] == cVar18) && (pcVar16[uVar15] == pcVar1[uVar15])) &&
              (*pcVar16 == *pcVar1)) && (pcVar16[1] == pcVar1[1])) {
            pcVar7 = pcVar1 + 2;
            pcVar16 = pcVar16 + 2;
            do {
              pcVar7 = pcVar7 + 1;
              if ((char *)(lVar5 + uVar9 + uVar14) <= pcVar7) break;
              pcVar16 = pcVar16 + 1;
            } while (*pcVar7 == *pcVar16);
            uVar6 = (long)pcVar7 - (long)pcVar1;
            if (uVar15 < uVar6) {
              *(ulong *)(param_2 + 0x38) = uVar6;
              *(ulong *)(param_2 + 0x60) = uVar12;
              if (((uVar14 == uVar6) || (*(ulong *)(param_2 + 0x20) <= uVar6)) ||
                 (*(ushort *)(param_2 + (uVar12 + 0x8058) * 2 + 6) < uVar6)) break;
              cVar18 = pcVar1[uVar6 - 1];
              uVar15 = uVar6;
            }
          }
          uVar12 = (ulong)*(ushort *)(param_2 + 0xb0b8 + uVar12 * 2);
        }
      }
    }
    if (1 < *(ulong *)(param_2 + 0x38)) {
      if (uVar9 <= *(ulong *)(param_2 + 0x60)) {
        uVar9 = uVar9 + *(long *)(param_2 + 0x98);
      }
      *(ulong *)(param_2 + 0x40) = uVar9 - *(ulong *)(param_2 + 0x60);
    }
    *(short *)(lVar17 + 0x100b6) = (short)*(ulong *)(param_2 + 0x38);
  }
  if (*(long *)(param_2 + 0xa8) == 0) {
    FUN_00115c4c(param_2,*(undefined8 *)(param_2 + 0x90));
    lVar5 = extraout_x8_01;
  }
  else {
    *(long *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + -1;
  }
  *(short *)(param_2 + ((ulong)*(ushort *)(lVar5 + *(long *)(param_2 + 0x88)) + 0xe858) * 2 + 4) =
       (short)*(long *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x40);
  FUN_00115b94(param_2);
  if (*(int *)(param_2 + 0x50) < 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  else {
    *(long *)(param_1 + 8) = *(long *)(param_2 + 0x48) + 1;
  }
  *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x58);
  if (((lVar5 != 0) && (*(code **)(lVar5 + 0x10) != (code *)0x0)) &&
     (*(ulong *)(param_1 + 0x70) < *(ulong *)(param_1 + 0x60))) {
    (**(code **)(lVar5 + 0x10))(lVar5,*(ulong *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),0);
    *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + 0x400;
  }
  return 0;
}

