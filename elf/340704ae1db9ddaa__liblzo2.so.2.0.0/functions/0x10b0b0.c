// 功能：功能未能确认；可见将 2 写入 param_2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_0010b0b0
// address: 0x10b0b0
// body: available
// range: 0x10b0b0-0x10b40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b0b0(long param_1,long param_2,long param_3,long param_4)

{
  char *pcVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  undefined2 uVar14;
  ulong uVar15;
  long extraout_x8;
  long extraout_x9;
  long lVar16;
  long extraout_x10;
  long extraout_x10_00;
  char cVar17;
  
  if (param_4 == 0) {
    lVar5 = *(long *)(param_1 + 0x60) + param_3;
  }
  else {
    lVar5 = 0;
    if (param_3 != param_4) {
      lVar16 = 0x9f5f;
      do {
        if (*(long *)(param_2 + 0xa8) == 0) {
          FUN_0010b074(param_2,*(undefined8 *)(param_2 + 0x90));
          lVar16 = extraout_x10;
        }
        else {
          *(long *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + -1;
        }
        lVar10 = *(long *)(param_2 + 0x88);
        lVar5 = param_2 + lVar10;
        lVar5 = param_2 + (((ulong)*(byte *)(lVar5 + 0xba) ^
                           ((ulong)*(byte *)(lVar5 + 0xb9) ^ (ulong)*(byte *)(lVar5 + 0xb8) << 5) <<
                           5) * lVar16 >> 5 & 0x3fff) * 2;
        sVar3 = *(short *)(lVar5 + 0x1f0b4);
        if (sVar3 == 0) {
          uVar14 = 0xffff;
        }
        else {
          uVar14 = *(undefined2 *)(lVar5 + 0x50b8);
        }
        lVar16 = param_2 + lVar10 * 2;
        *(undefined2 *)(lVar16 + 0xd0b8) = uVar14;
        *(short *)(lVar5 + 0x50b8) = (short)lVar10;
        *(short *)(lVar16 + 0x160b6) = (short)*(undefined8 *)(param_2 + 8) + 1;
        *(short *)(lVar5 + 0x1f0b4) = sVar3 + 1;
        FUN_0010afbc(param_2);
        lVar5 = extraout_x8;
        lVar16 = extraout_x10_00;
      } while (extraout_x9 != 1);
    }
    lVar5 = *(long *)(param_1 + 0x60) + 1 + lVar5;
  }
  uVar8 = *(ulong *)(param_2 + 0x88);
  *(long *)(param_1 + 0x60) = lVar5;
  lVar5 = param_2 + uVar8;
  *(undefined8 *)(param_2 + 0x38) = 2;
  *(undefined8 *)(param_2 + 0x40) = 0;
  bVar2 = *(byte *)(lVar5 + 0xb8);
  lVar5 = param_2 + (((ulong)*(byte *)(lVar5 + 0xba) ^
                     ((ulong)*(byte *)(lVar5 + 0xb9) ^ (ulong)bVar2 << 5) << 5) * 0x9f5f >> 5 &
                    0x3fff) * 2;
  uVar4 = *(ushort *)(lVar5 + 0x1f0b4);
  uVar9 = (ulong)uVar4;
  if (uVar4 == 0) {
    uVar11 = 0xffff;
  }
  else {
    uVar11 = (ulong)*(ushort *)(lVar5 + 0x50b8);
  }
  lVar16 = param_2 + uVar8 * 2;
  *(short *)(lVar16 + 0xd0b8) = (short)uVar11;
  *(ushort *)(lVar5 + 0x1f0b4) = uVar4 + 1;
  uVar12 = *(ulong *)(param_2 + 0x18);
  if ((uVar12 < uVar9) && (uVar12 != 0)) {
    uVar9 = uVar12;
  }
  *(short *)(lVar5 + 0x50b8) = (short)uVar8;
  *(uint *)(param_2 + 0x50) = (uint)bVar2;
  uVar12 = *(ulong *)(param_2 + 0x48);
  if (uVar12 < 3) {
    if (uVar12 == 0) {
      *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
    }
    *(short *)(lVar16 + 0x160b6) = (short)*(undefined8 *)(param_2 + 8) + 1;
  }
  else {
    lVar5 = param_2 + 0xb8;
    pcVar1 = (char *)(lVar5 + uVar8);
    uVar15 = 2;
    cVar17 = pcVar1[1];
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      pcVar13 = (char *)(lVar5 + uVar11);
      if ((((pcVar13[uVar15 - 1] == cVar17) && (pcVar13[uVar15] == pcVar1[uVar15])) &&
          (*pcVar13 == *pcVar1)) && (pcVar13[1] == pcVar1[1])) {
        pcVar6 = pcVar1 + 2;
        pcVar13 = pcVar13 + 2;
        do {
          pcVar6 = pcVar6 + 1;
          if ((char *)(lVar5 + uVar8 + uVar12) <= pcVar6) break;
          pcVar13 = pcVar13 + 1;
        } while (*pcVar6 == *pcVar13);
        uVar7 = (long)pcVar6 - (long)pcVar1;
        if (uVar15 < uVar7) {
          *(ulong *)(param_2 + 0x38) = uVar7;
          *(ulong *)(param_2 + 0x60) = uVar11;
          if (((uVar12 == uVar7) || (*(ulong *)(param_2 + 0x20) <= uVar7)) ||
             (*(ushort *)(param_2 + (uVar11 + 0xb058) * 2 + 6) < uVar7)) break;
          cVar17 = pcVar1[uVar7 - 1];
          uVar15 = uVar7;
        }
      }
      uVar11 = (ulong)*(ushort *)(param_2 + 0xd0b8 + uVar11 * 2);
    }
    if (2 < *(ulong *)(param_2 + 0x38)) {
      if (uVar8 <= *(ulong *)(param_2 + 0x60)) {
        uVar8 = uVar8 + *(long *)(param_2 + 0x98);
      }
      *(ulong *)(param_2 + 0x40) = uVar8 - *(ulong *)(param_2 + 0x60);
    }
    *(short *)(lVar16 + 0x160b6) = (short)*(ulong *)(param_2 + 0x38);
  }
  if (*(long *)(param_2 + 0xa8) == 0) {
    FUN_0010b074(param_2,*(undefined8 *)(param_2 + 0x90));
  }
  else {
    *(long *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + -1;
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x40);
  FUN_0010afbc(param_2);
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

