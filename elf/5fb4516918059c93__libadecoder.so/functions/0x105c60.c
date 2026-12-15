// 功能：功能未能确认；可见将 2 写入 puVar15 偏移 9 处的操作。
// rea decompile_all
// name: SetAudioBsHeader_PCM
// address: 0x105c60
// body: available
// range: 0x105c60-0x105e43 inclusive
// range: 0x105e48-0x105e9b inclusive
// range: 0x105ea0-0x105fa3 inclusive
// range: 0x105fa8-0x105fb3 inclusive
// range: 0x105fb8-0x105fc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SetAudioBsHeader_PCM(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  
  uVar12 = *(uint *)(param_1 + 4);
  puVar15 = *(undefined4 **)(param_2 + 0x38);
  uVar13 = uVar12 & 0xffff;
  if ((uVar13 == 2 || uVar13 == 0x11) || ((uVar12 & 0xf000) == 0xe000)) {
    iVar5 = *(int *)(param_1 + 8);
    *puVar15 = 0x46464952;
    puVar15[1] = 0x7fffffff;
    uVar13 = *(uint *)(param_1 + 0x10);
    puVar15[2] = 0x45564157;
    puVar15[3] = 0x20746d66;
    *(short *)(puVar15 + 5) = (short)uVar12;
    *(short *)((long)puVar15 + 0x16) = (short)iVar5;
    uVar12 = 0xac44;
    puVar15[4] = 0x14;
    puVar14 = &DAT_0010821c;
    while( true ) {
      if ((uVar12 - 500 <= uVar13) && (uVar13 <= uVar12 + 500)) goto LAB_00105ed0;
      if (puVar14 == (uint *)&UNK_0010824c) break;
      uVar12 = *puVar14;
      puVar14 = puVar14 + 1;
    }
    if (uVar13 == 0) {
      uVar13 = 0xac44;
    }
    uVar12 = uVar13;
LAB_00105ed0:
    uVar11 = *(uint *)(param_1 + 0x7c);
    iVar4 = *(int *)(param_1 + 0x14);
    uVar13 = uVar11 & 0xffff;
    *(undefined2 *)((long)puVar15 + 0x22) = 4;
    *(undefined2 *)(puVar15 + 9) = 2;
    *(short *)(puVar15 + 8) = (short)uVar11;
    puVar15[6] = uVar12;
    uVar11 = 0;
    if (iVar5 != 0) {
      uVar11 = (int)(uVar13 * 2 + iVar5 * -7) / iVar5;
    }
    *(short *)((long)puVar15 + 0x26) = (short)uVar11;
    if (iVar4 == 0) {
      uVar3 = 0;
      if ((uVar11 & 0xffff) != 0) {
        uVar3 = (uVar13 * uVar12) / (uVar11 & 0xffff);
      }
      puVar15[7] = uVar3;
    }
    else {
      puVar15[7] = iVar4 >> 3;
    }
    plVar9 = *(long **)(param_2 + 0x48);
    lVar17 = plVar9[2];
    iVar5 = *(int *)((long)plVar9 + 0x14);
    lVar16 = *plVar9;
    puVar15[10] = 0x61746164;
    puVar15[0xb] = 0x7fffffff;
    lVar8 = (ulong)*(uint *)((long)plVar9 + 0xc) * 0x20;
    uVar13 = *(uint *)((long)plVar9 + 0xc) + 1;
    lVar2 = lVar16 + lVar8;
    *(undefined4 *)(lVar2 + 8) = 0;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined4 **)(lVar16 + lVar8) = puVar15;
    *(undefined4 *)(lVar2 + 0x18) = 0x2c;
    *(undefined4 *)(lVar2 + 0x1c) = 0;
    *(uint *)((long)plVar9 + 0xc) = uVar13;
    *(int *)(plVar9 + 2) = (int)lVar17 + 1;
    if (iVar5 - 1U < uVar13) {
      *(undefined4 *)((long)plVar9 + 0xc) = 0;
    }
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x30;
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x30;
    *(undefined4 **)(param_2 + 0x38) = puVar15 + 0xc;
    *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + -0x30;
  }
  else {
    uVar3 = *(uint *)(param_1 + 8);
    uVar11 = *(uint *)(param_1 + 0x10);
    *puVar15 = 0x46464952;
    puVar15[1] = 0x7fffffff;
    puVar15[2] = 0x45564157;
    puVar15[3] = 0x20746d66;
    puVar15[4] = 0x10;
    *(short *)(puVar15 + 5) = (short)uVar12;
    *(short *)((long)puVar15 + 0x16) = (short)uVar3;
    uVar10 = 0xac44;
    puVar14 = &DAT_0010821c;
    while( true ) {
      if ((uVar10 - 500 <= uVar11) && (uVar11 <= uVar10 + 500)) goto LAB_00105d10;
      if (puVar14 == (uint *)&UNK_0010824c) break;
      uVar10 = *puVar14;
      puVar14 = puVar14 + 1;
    }
    if (uVar11 == 0) {
      uVar11 = 0xac44;
    }
    uVar10 = uVar11;
LAB_00105d10:
    iVar4 = *(int *)(param_1 + 0xc);
    iVar6 = uVar3 * iVar4;
    iVar5 = iVar6 + 7;
    if (-1 < iVar6) {
      iVar5 = iVar6;
    }
    uVar11 = iVar5 >> 3;
    *(short *)(puVar15 + 8) = (short)uVar11;
    uVar7 = (uVar11 & 0xffff) * uVar10;
    puVar15[6] = uVar10;
    puVar15[7] = uVar7;
    if (((uVar12 & 0xffff) - 6 & 0xffff) < 2) {
      *(undefined2 *)((long)puVar15 + 0x22) = 8;
    }
    else {
      *(short *)((long)puVar15 + 0x22) = (short)iVar4;
    }
    plVar9 = *(long **)(param_2 + 0x48);
    lVar17 = *plVar9;
    iVar5 = *(int *)((long)plVar9 + 0x14);
    puVar15[9] = 0x61746164;
    puVar15[10] = 0x7fffffff;
    lVar8 = (ulong)*(uint *)((long)plVar9 + 0xc) * 0x20;
    uVar1 = *(uint *)((long)plVar9 + 0xc) + 1;
    lVar2 = lVar17 + lVar8;
    *(undefined4 *)(lVar2 + 8) = 0;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined4 **)(lVar17 + lVar8) = puVar15;
    lVar8 = plVar9[2];
    *(undefined4 *)(lVar2 + 0x18) = 0x2c;
    *(undefined4 *)(lVar2 + 0x1c) = 0;
    *(uint *)((long)plVar9 + 0xc) = uVar1;
    *(int *)(plVar9 + 2) = (int)lVar8 + 1;
    if (iVar5 - 1U < uVar1) {
      *(undefined4 *)((long)plVar9 + 0xc) = 0;
    }
    *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + -0x2c;
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 0x2c;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x2c;
    *(undefined4 **)(param_2 + 0x38) = puVar15 + 0xb;
    if ((uVar12 >> 0x10 & 1) != 0) {
      *puVar15 = 0x58464952;
      puVar15[1] = 0xffffff7f;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      *(ushort *)(puVar15 + 5) = (ushort)(uVar13 >> 8) | (ushort)((uVar12 & 0xffff) << 8);
      *(ushort *)((long)puVar15 + 0x16) =
           (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
      *(ushort *)(puVar15 + 8) = (ushort)((uVar11 & 0xffff) >> 8) | (ushort)((uVar11 & 0xffff) << 8)
      ;
      *(ushort *)((long)puVar15 + 0x22) =
           *(ushort *)((long)puVar15 + 0x22) >> 8 | *(ushort *)((long)puVar15 + 0x22) << 8;
      puVar15[6] = uVar10 >> 0x10 | uVar10 << 0x10;
      puVar15[7] = uVar7 >> 0x10 | uVar7 << 0x10;
      puVar15[10] = 0xffffff7f;
      puVar15[4] = 0x10000000;
      return 0;
    }
  }
  return 0;
}

