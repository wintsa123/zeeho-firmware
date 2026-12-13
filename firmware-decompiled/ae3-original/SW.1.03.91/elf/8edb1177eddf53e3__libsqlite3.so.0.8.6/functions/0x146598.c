// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00146598
// address: 0x146598
// body: available
// range: 0x146598-0x14694f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00146598(undefined8 *param_1,ulong param_2,ulong param_3,ushort param_4,uint *param_5,
                ushort param_6,undefined4 *param_7)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 uVar8;
  short sVar9;
  undefined2 uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  char *pcVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  void *__s;
  ulong *puVar19;
  double dVar20;
  
  puVar19 = (ulong *)param_1[3];
  puVar2 = *(undefined8 **)*param_1;
  lVar3 = ((long *)*param_1)[1];
  lVar12 = *(long *)(param_5 + 2);
  uVar4 = *param_5;
  __s = *(void **)(param_5 + 8);
  lVar18 = param_1[1];
  uVar7 = puVar19[2];
  *param_7 = 0;
  *puVar19 = param_2;
  for (iVar11 = 0; iVar11 < (int)uVar4; iVar11 = iVar11 + 1) {
    lVar13 = *(long *)(lVar18 + 0x20);
    *(undefined1 *)(lVar12 + 5) = 0;
    lVar13 = lVar13 + (long)*(int *)(lVar12 + 8) * 0x40;
    if (((*(ulong *)(lVar13 + 0x30) & (param_3 ^ 0xffffffffffffffff)) == 0) &&
       ((param_4 & *(ushort *)(lVar13 + 0x14)) == 0)) {
      *(undefined1 *)(lVar12 + 5) = 1;
    }
    lVar12 = lVar12 + 0xc;
  }
  memset(__s,0,-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
  param_5[0xf] = 0;
  param_5[0x10] = 0xa2879f2e;
  param_5[0x11] = 0x546d42ae;
  param_5[0x12] = 0x19;
  param_5[0x13] = 0;
  param_5[0x14] = 0;
  param_5[10] = 0;
  lVar12 = lVar3 + (ulong)(byte)uVar7 * 0x70;
  param_5[0xc] = 0;
  param_5[0xd] = 0;
  lVar13 = *(long *)(lVar12 + 0x28);
  *(undefined8 *)(param_5 + 0x16) = *(undefined8 *)(lVar12 + 0x60);
  lVar12 = FUN_0011ee18(*puVar2,*(undefined8 *)(lVar13 + 0x60));
  plVar17 = *(long **)(lVar12 + 0x10);
  iVar11 = (**(code **)(*plVar17 + 0x18))(plVar17,param_5);
  if (iVar11 != 0) {
    if (iVar11 == 7) {
      FUN_0011c490(*puVar2);
    }
    else {
      lVar12 = plVar17[2];
      pcVar15 = "in both tables";
      if (lVar12 == 0) {
        lVar12 = FUN_0011f9e4();
      }
      FUN_001454c0(puVar2,pcVar15 + 0xede,lVar12);
    }
  }
  sqlite3_free(plVar17[2]);
  plVar17[2] = 0;
  iVar11 = *(int *)(puVar2 + 6);
  if (iVar11 == 0) {
    for (lVar12 = 0; (int)lVar12 < (int)uVar4; lVar12 = lVar12 + 1) {
      *(undefined8 *)(puVar19[7] + lVar12 * 8) = 0;
    }
    lVar12 = *(long *)(param_5 + 2);
    *(undefined2 *)((long)puVar19 + 0x1e) = 0;
    uVar14 = 0xffffffff;
    for (lVar13 = 0; (int)lVar13 < (int)uVar4; lVar13 = lVar13 + 1) {
      uVar6 = *(int *)((long)__s + lVar13 * 8) - 1;
      if (-1 < (int)uVar6) {
        uVar5 = *(uint *)(lVar12 + 8);
        if (((int)uVar5 < 0 || (int)uVar4 <= (int)uVar6) || (*(int *)(lVar18 + 0x14) <= (int)uVar5))
        goto LAB_00146858;
        uVar16 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
        if ((*(long *)(puVar19[7] + uVar16) != 0) || (*(char *)(lVar12 + 5) == '\0'))
        goto LAB_00146858;
        lVar1 = *(long *)(lVar18 + 0x20) +
                (-(ulong)(uVar5 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar5 << 6);
        if ((int)uVar14 < (int)uVar6) {
          uVar14 = uVar6;
        }
        *puVar19 = *puVar19 | *(ulong *)(lVar1 + 0x30);
        *(long *)(puVar19[7] + uVar16) = lVar1;
        if (((int)uVar6 < 0x10) && (*(char *)((long)__s + lVar13 * 8 + 4) != '\0')) {
          *(ushort *)((long)puVar19 + 0x1e) =
               (ushort)(1 << (ulong)(uVar6 & 0x1f)) | *(ushort *)((long)puVar19 + 0x1e);
        }
        if ((*(ushort *)(lVar1 + 0x14) & 1) != 0) {
          param_5[0xf] = 0;
          param_5[0x14] = param_5[0x14] & 0xfffffffe;
          *param_7 = 1;
        }
      }
      lVar12 = lVar12 + 0xc;
    }
    *(ushort *)((long)puVar19 + 0x1e) = *(ushort *)((long)puVar19 + 0x1e) & (param_6 ^ 0xffff);
    *(short *)((long)puVar19 + 0x2c) = (short)uVar14 + 1;
    lVar12 = 0;
    do {
      if ((int)uVar14 < (int)lVar12) {
        *(uint *)(puVar19 + 3) = param_5[10];
        *(char *)((long)puVar19 + 0x1c) = (char)param_5[0xe];
        param_5[0xe] = 0;
        puVar19[4] = *(ulong *)(param_5 + 0xc);
        if (param_5[0xf] == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (undefined1)param_5[4];
        }
        dVar20 = *(double *)(param_5 + 0x10);
        *(undefined2 *)((long)puVar19 + 0x12) = 0;
        *(undefined1 *)((long)puVar19 + 0x1d) = uVar8;
        if (dVar20 <= 1.0) {
          sVar9 = 0;
        }
        else if (2000000000.0 < dVar20) {
          sVar9 = ((ushort)((ulong)dVar20 >> 0x34) - 0x3fe) * 10;
        }
        else {
          sVar9 = FUN_0011b4a4((long)dVar20);
        }
        *(short *)((long)puVar19 + 0x14) = sVar9;
        uVar10 = FUN_0011b4a4(*(undefined8 *)(param_5 + 0x12));
        *(undefined2 *)((long)puVar19 + 0x16) = uVar10;
        uVar4 = (uint)puVar19[5] | 0x1000;
        if ((param_5[0x14] & 1) == 0) {
          uVar4 = (uint)puVar19[5] & 0xffffefff;
        }
        *(uint *)(puVar19 + 5) = uVar4;
        iVar11 = FUN_00127ff8(param_1,puVar19);
        if (*(char *)((long)puVar19 + 0x1c) == '\0') {
          return iVar11;
        }
        sqlite3_free(puVar19[4]);
        *(undefined1 *)((long)puVar19 + 0x1c) = 0;
        return iVar11;
      }
      lVar18 = lVar12 * 8;
      lVar12 = lVar12 + 1;
    } while (*(long *)(puVar19[7] + lVar18) != 0);
LAB_00146858:
    iVar11 = 1;
    FUN_001454c0(puVar2,"%s.xBestIndex malfunction",
                 **(undefined8 **)(lVar3 + (ulong)(byte)uVar7 * 0x70 + 0x28));
  }
  return iVar11;
}

