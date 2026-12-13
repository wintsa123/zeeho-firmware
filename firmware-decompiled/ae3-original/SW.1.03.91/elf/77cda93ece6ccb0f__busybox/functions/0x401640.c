// 功能：功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00401640
// address: 0x401640
// body: available
// range: 0x401640-0x401743 inclusive
// range: 0x401780-0x4018d7 inclusive
// range: 0x401900-0x40195f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401640(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (param_1 < param_2) {
    if (param_1 <= param_2 + -2) goto FUN_00401d00;
    if (0x3f < (long)param_3) {
      uVar7 = -(long)param_2;
      uVar6 = uVar7 & 0xf;
      uVar5 = param_3;
      if (uVar6 != 0) {
        param_3 = param_3 - uVar6;
        uVar4 = (uint)uVar6;
        puVar2 = param_2;
        puVar9 = param_1;
        if (uVar4 >> 3 != 0) {
          puVar2 = param_2 + 1;
          puVar9 = param_1 + 1;
          *param_1 = *param_2;
        }
        puVar3 = puVar2;
        puVar8 = puVar9;
        if ((uVar4 >> 2 & 1) != 0) {
          puVar3 = (undefined8 *)((long)puVar2 + 4);
          puVar8 = (undefined8 *)((long)puVar9 + 4);
          *(undefined4 *)puVar9 = *(undefined4 *)puVar2;
        }
        puVar2 = puVar3;
        puVar9 = puVar8;
        if ((uVar4 >> 1 & 1) != 0) {
          puVar2 = (undefined8 *)((long)puVar3 + 2);
          puVar9 = (undefined8 *)((long)puVar8 + 2);
          *(undefined2 *)puVar8 = *(undefined2 *)puVar3;
        }
        param_2 = puVar2;
        param_1 = puVar9;
        if ((uVar7 & 1) != 0) {
          param_2 = (undefined8 *)((long)puVar2 + 1);
          param_1 = (undefined8 *)((long)puVar9 + 1);
          *(undefined1 *)puVar9 = *(undefined1 *)puVar2;
        }
        uVar5 = param_3;
        if ((long)param_3 < 0x40) goto LAB_004017ec;
      }
      param_3 = uVar5 - 0x80;
      if ((long)uVar5 < 0x80) {
        uVar16 = param_2[1];
        uVar10 = param_2[2];
        uVar11 = param_2[3];
        uVar12 = param_2[4];
        uVar13 = param_2[5];
        uVar14 = param_2[6];
        uVar15 = param_2[7];
        *param_1 = *param_2;
        param_1[1] = uVar16;
        param_1[2] = uVar10;
        param_1[3] = uVar11;
        param_1[4] = uVar12;
        param_1[5] = uVar13;
        param_1[6] = uVar14;
        param_1[7] = uVar15;
        param_2 = param_2 + 8;
        param_1 = param_1 + 8;
        if ((param_3 & 0x3f) == 0) {
          return;
        }
      }
      else {
        uVar10 = *param_2;
        uVar11 = param_2[1];
        uVar12 = param_2[2];
        uVar13 = param_2[3];
        uVar14 = param_2[4];
        uVar15 = param_2[5];
        uVar16 = param_2[6];
        uVar17 = param_2[7];
        puVar2 = param_2 + 6;
        uVar6 = param_3;
        puVar9 = param_1 + -2;
        do {
          param_1 = puVar9;
          param_2 = puVar2;
          param_1[2] = uVar10;
          param_1[3] = uVar11;
          uVar10 = param_2[2];
          uVar11 = param_2[3];
          param_1[4] = uVar12;
          param_1[5] = uVar13;
          uVar12 = param_2[4];
          uVar13 = param_2[5];
          param_1[6] = uVar14;
          param_1[7] = uVar15;
          uVar14 = param_2[6];
          uVar15 = param_2[7];
          param_1[8] = uVar16;
          param_1[9] = uVar17;
          uVar16 = param_2[8];
          uVar17 = param_2[9];
          param_3 = uVar6 - 0x40;
          bVar1 = 0x3f < (long)uVar6;
          puVar2 = param_2 + 8;
          uVar6 = param_3;
          puVar9 = param_1 + 8;
        } while (bVar1);
        param_1[10] = uVar10;
        param_1[0xb] = uVar11;
        param_1[0xc] = uVar12;
        param_1[0xd] = uVar13;
        param_1[0xe] = uVar14;
        param_1[0xf] = uVar15;
        param_1[0x10] = uVar16;
        param_1[0x11] = uVar17;
        param_2 = param_2 + 10;
        param_1 = param_1 + 0x12;
        if ((param_3 & 0x3f) == 0) {
          return;
        }
      }
    }
LAB_004017ec:
    uVar6 = param_3 & 0x30;
    if (uVar6 == 0) goto LAB_00401820;
    param_1 = (undefined8 *)((long)param_1 + uVar6);
    param_2 = (undefined8 *)((long)param_2 + uVar6);
    if ((uint)uVar6 == 0x20) {
LAB_00401810:
      uVar10 = param_2[-3];
      param_1[-4] = param_2[-4];
      param_1[-3] = uVar10;
    }
    else if (0x1f < (uint)uVar6) {
      uVar10 = param_2[-5];
      param_1[-6] = param_2[-6];
      param_1[-5] = uVar10;
      goto LAB_00401810;
    }
    uVar10 = param_2[-1];
    param_1[-2] = param_2[-2];
    param_1[-1] = uVar10;
LAB_00401820:
    uVar4 = (uint)param_3;
    puVar2 = param_2;
    puVar9 = param_1;
    if ((uVar4 >> 3 & 1) != 0) {
      puVar2 = param_2 + 1;
      puVar9 = param_1 + 1;
      *param_1 = *param_2;
    }
    puVar3 = puVar2;
    puVar8 = puVar9;
    if ((uVar4 >> 2 & 1) != 0) {
      puVar3 = (undefined8 *)((long)puVar2 + 4);
      puVar8 = (undefined8 *)((long)puVar9 + 4);
      *(undefined4 *)puVar9 = *(undefined4 *)puVar2;
    }
    puVar2 = puVar3;
    puVar9 = puVar8;
    if ((uVar4 >> 1 & 1) != 0) {
      puVar2 = (undefined8 *)((long)puVar3 + 2);
      puVar9 = (undefined8 *)((long)puVar8 + 2);
      *(undefined2 *)puVar8 = *(undefined2 *)puVar3;
    }
    if ((param_3 & 1) != 0) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar2;
    }
    return;
  }
  if ((undefined8 *)((long)param_2 + param_3) <= param_1) {
FUN_00401d00:
    if ((long)param_3 < 0x40) {
      if ((long)param_3 < 0x10) {
        uVar4 = (uint)param_3;
        puVar2 = param_2;
        puVar9 = param_1;
        if ((uVar4 >> 3 & 1) != 0) {
          puVar2 = param_2 + 1;
          puVar9 = param_1 + 1;
          *param_1 = *param_2;
        }
        puVar3 = puVar2;
        puVar8 = puVar9;
        if ((uVar4 >> 2 & 1) != 0) {
          puVar3 = (undefined8 *)((long)puVar2 + 4);
          puVar8 = (undefined8 *)((long)puVar9 + 4);
          *(undefined4 *)puVar9 = *(undefined4 *)puVar2;
        }
        puVar2 = puVar3;
        puVar9 = puVar8;
        if ((uVar4 >> 1 & 1) != 0) {
          puVar2 = (undefined8 *)((long)puVar3 + 2);
          puVar9 = (undefined8 *)((long)puVar8 + 2);
          *(undefined2 *)puVar8 = *(undefined2 *)puVar3;
        }
        if ((param_3 & 1) != 0) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar2;
        }
        return;
      }
    }
    else {
      uVar6 = -(long)param_2 & 0xf;
      uVar5 = param_3;
      if (uVar6 != 0) {
        param_3 = param_3 - uVar6;
        uVar10 = *param_2;
        uVar12 = param_2[1];
        param_2 = (undefined8 *)((long)param_2 + uVar6);
        *param_1 = uVar10;
        param_1[1] = uVar12;
        param_1 = (undefined8 *)((long)param_1 + uVar6);
        uVar5 = param_3;
        if ((long)param_3 < 0x40) goto LAB_00401d14;
      }
      param_3 = uVar5 - 0x80;
      if ((long)uVar5 < 0x80) {
        uVar16 = param_2[1];
        uVar10 = param_2[2];
        uVar11 = param_2[3];
        uVar12 = param_2[4];
        uVar13 = param_2[5];
        uVar14 = param_2[6];
        uVar15 = param_2[7];
        *param_1 = *param_2;
        param_1[1] = uVar16;
        param_1[2] = uVar10;
        param_1[3] = uVar11;
        param_1[4] = uVar12;
        param_1[5] = uVar13;
        param_1[6] = uVar14;
        param_1[7] = uVar15;
        param_2 = param_2 + 8;
        param_1 = param_1 + 8;
        if ((param_3 & 0x3f) == 0) {
          return;
        }
      }
      else {
        uVar10 = *param_2;
        uVar11 = param_2[1];
        uVar12 = param_2[2];
        uVar13 = param_2[3];
        uVar14 = param_2[4];
        uVar15 = param_2[5];
        uVar16 = param_2[6];
        uVar17 = param_2[7];
        puVar2 = param_2 + 6;
        uVar6 = param_3;
        puVar9 = param_1 + -2;
        do {
          param_1 = puVar9;
          param_2 = puVar2;
          param_1[2] = uVar10;
          param_1[3] = uVar11;
          uVar10 = param_2[2];
          uVar11 = param_2[3];
          param_1[4] = uVar12;
          param_1[5] = uVar13;
          uVar12 = param_2[4];
          uVar13 = param_2[5];
          param_1[6] = uVar14;
          param_1[7] = uVar15;
          uVar14 = param_2[6];
          uVar15 = param_2[7];
          param_1[8] = uVar16;
          param_1[9] = uVar17;
          uVar16 = param_2[8];
          uVar17 = param_2[9];
          param_3 = uVar6 - 0x40;
          bVar1 = 0x3f < (long)uVar6;
          puVar2 = param_2 + 8;
          uVar6 = param_3;
          puVar9 = param_1 + 8;
        } while (bVar1);
        param_1[10] = uVar10;
        param_1[0xb] = uVar11;
        param_1[0xc] = uVar12;
        param_1[0xd] = uVar13;
        param_1[0xe] = uVar14;
        param_1[0xf] = uVar15;
        param_1[0x10] = uVar16;
        param_1[0x11] = uVar17;
        param_2 = param_2 + 10;
        param_1 = param_1 + 0x12;
        if ((param_3 & 0x3f) == 0) {
          return;
        }
      }
    }
LAB_00401d14:
    uVar6 = param_3 & 0x30;
    if (uVar6 == 0) goto LAB_00401d48;
    param_1 = (undefined8 *)((long)param_1 + uVar6);
    param_2 = (undefined8 *)((long)param_2 + uVar6);
    if ((uint)uVar6 == 0x20) {
LAB_00401d38:
      uVar10 = param_2[-3];
      param_1[-4] = param_2[-4];
      param_1[-3] = uVar10;
    }
    else if (0x1f < (uint)uVar6) {
      uVar10 = param_2[-5];
      param_1[-6] = param_2[-6];
      param_1[-5] = uVar10;
      goto LAB_00401d38;
    }
    uVar10 = param_2[-1];
    param_1[-2] = param_2[-2];
    param_1[-1] = uVar10;
LAB_00401d48:
    param_3 = param_3 & 0xf;
    if (param_3 != 0) {
      uVar10 = *(undefined8 *)((long)param_2 + (param_3 - 8));
      *(undefined8 *)((long)param_1 + (param_3 - 0x10)) =
           *(undefined8 *)((long)param_2 + (param_3 - 0x10));
      *(undefined8 *)((long)param_1 + (param_3 - 8)) = uVar10;
    }
    return;
  }
  param_1 = (undefined8 *)((long)param_1 + param_3);
  param_2 = (undefined8 *)((long)param_2 + param_3);
  puVar2 = param_2;
  if (0x3f < (long)param_3) {
    uVar6 = (ulong)param_2 & 0xf;
    uVar5 = param_3;
    puVar9 = param_1;
    if (uVar6 != 0) {
      param_3 = param_3 - uVar6;
      uVar4 = (uint)uVar6;
      if (uVar4 >> 3 != 0) {
        puVar2 = param_2 + -1;
        param_1 = param_1 + -1;
        *param_1 = *puVar2;
      }
      if ((uVar4 >> 2 & 1) != 0) {
        puVar2 = (undefined8 *)((long)puVar2 - 4);
        param_1 = (undefined8 *)((long)param_1 + -4);
        *(undefined4 *)param_1 = *(undefined4 *)puVar2;
      }
      if ((uVar4 >> 1 & 1) != 0) {
        puVar2 = (undefined8 *)((long)puVar2 - 2);
        param_1 = (undefined8 *)((long)param_1 + -2);
        *(undefined2 *)param_1 = *(undefined2 *)puVar2;
      }
      if (((ulong)param_2 & 1) != 0) {
        puVar2 = (undefined8 *)((long)puVar2 - 1);
        param_1 = (undefined8 *)((long)param_1 + -1);
        *(undefined1 *)param_1 = *(undefined1 *)puVar2;
      }
      param_2 = puVar2;
      uVar5 = param_3;
      puVar9 = param_1;
      if ((long)param_3 < 0x40) goto LAB_00401664;
    }
    param_3 = uVar5 - 0x80;
    if ((long)uVar5 < 0x80) {
      puVar2 = param_2 + -8;
      uVar16 = param_2[-7];
      uVar10 = param_2[-6];
      uVar11 = param_2[-5];
      uVar12 = param_2[-4];
      uVar13 = param_2[-3];
      uVar14 = param_2[-2];
      uVar15 = param_2[-1];
      param_1 = puVar9 + -8;
      *param_1 = *puVar2;
      puVar9[-7] = uVar16;
      puVar9[-6] = uVar10;
      puVar9[-5] = uVar11;
      puVar9[-4] = uVar12;
      puVar9[-3] = uVar13;
      puVar9[-2] = uVar14;
      puVar9[-1] = uVar15;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
    else {
      uVar10 = param_2[-2];
      uVar11 = param_2[-1];
      uVar12 = param_2[-4];
      uVar13 = param_2[-3];
      uVar14 = param_2[-6];
      uVar15 = param_2[-5];
      uVar16 = param_2[-8];
      uVar17 = param_2[-7];
      puVar3 = param_2 + -8;
      uVar6 = param_3;
      do {
        puVar8 = puVar9;
        puVar8[-2] = uVar10;
        puVar8[-1] = uVar11;
        uVar10 = puVar3[-2];
        uVar11 = puVar3[-1];
        puVar8[-4] = uVar12;
        puVar8[-3] = uVar13;
        uVar12 = puVar3[-4];
        uVar13 = puVar3[-3];
        puVar8[-6] = uVar14;
        puVar8[-5] = uVar15;
        uVar14 = puVar3[-6];
        uVar15 = puVar3[-5];
        puVar8[-8] = uVar16;
        puVar8[-7] = uVar17;
        puVar2 = puVar3 + -8;
        uVar16 = *puVar2;
        uVar17 = puVar3[-7];
        param_3 = uVar6 - 0x40;
        bVar1 = 0x3f < (long)uVar6;
        puVar3 = puVar2;
        uVar6 = param_3;
        puVar9 = puVar8 + -8;
      } while (bVar1);
      puVar8[-10] = uVar10;
      puVar8[-9] = uVar11;
      puVar8[-0xc] = uVar12;
      puVar8[-0xb] = uVar13;
      puVar8[-0xe] = uVar14;
      puVar8[-0xd] = uVar15;
      param_1 = puVar8 + -0x10;
      *param_1 = uVar16;
      puVar8[-0xf] = uVar17;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
  }
LAB_00401664:
  uVar6 = param_3 & 0x30;
  if (uVar6 == 0) goto LAB_00401698;
  param_1 = (undefined8 *)((long)param_1 - uVar6);
  puVar2 = (undefined8 *)((long)puVar2 - uVar6);
  if ((uint)uVar6 == 0x20) {
LAB_00401688:
    uVar10 = puVar2[3];
    param_1[2] = puVar2[2];
    param_1[3] = uVar10;
  }
  else if (0x1f < (uint)uVar6) {
    uVar10 = puVar2[5];
    param_1[4] = puVar2[4];
    param_1[5] = uVar10;
    goto LAB_00401688;
  }
  uVar10 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar10;
LAB_00401698:
  uVar4 = (uint)param_3;
  if ((uVar4 >> 3 & 1) != 0) {
    puVar2 = puVar2 + -1;
    param_1 = param_1 + -1;
    *param_1 = *puVar2;
  }
  if ((uVar4 >> 2 & 1) != 0) {
    puVar2 = (undefined8 *)((long)puVar2 - 4);
    param_1 = (undefined8 *)((long)param_1 + -4);
    *(undefined4 *)param_1 = *(undefined4 *)puVar2;
  }
  if ((uVar4 >> 1 & 1) != 0) {
    puVar2 = (undefined8 *)((long)puVar2 - 2);
    param_1 = (undefined8 *)((long)param_1 + -2);
    *(undefined2 *)param_1 = *(undefined2 *)puVar2;
  }
  if ((param_3 & 1) != 0) {
    *(undefined1 *)((long)param_1 + -1) = *(undefined1 *)((long)puVar2 - 1);
  }
  return;
}

