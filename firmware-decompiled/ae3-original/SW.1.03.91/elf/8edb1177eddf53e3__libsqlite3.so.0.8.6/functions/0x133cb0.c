// 功能：功能未能确认；可见对 sqlite3_malloc、strlen 的调用。
// rea decompile_all
// name: FUN_00133cb0
// address: 0x133cb0
// body: available
// range: 0x133cb0-0x134103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00133cb0(int *param_1,long param_2,int param_3,int param_4,byte param_5,void *param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__s;
  undefined8 *puVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  undefined2 extraout_w8;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  int local_4;
  
  uVar11 = (uint)param_5;
  iVar4 = *param_1;
  uVar2 = param_1[5];
  uVar12 = 0xd;
  lVar14 = (long)(param_7 + -1);
  for (lVar15 = lVar14; -1 < (int)lVar15; lVar15 = lVar15 + -1) {
    uVar12 = uVar12 ^ (uint)*(byte *)((long)param_6 + lVar15) ^ uVar12 << 3;
  }
  lVar15 = *(long *)(param_1 + 8);
  uVar12 = uVar12 ^ uVar12 << 3 ^ uVar11;
  uVar1 = 0;
  if (uVar2 != 0) {
    uVar1 = uVar12 / uVar2;
  }
  uVar13 = (ulong)(uVar12 - uVar1 * uVar2);
  puVar16 = *(undefined8 **)(lVar15 + uVar13 * 8);
LAB_00133d2c:
  if (puVar16 == (undefined8 *)0x0) {
    if ((int)uVar2 <= param_1[4] * 2) {
      uVar12 = uVar2 * 2;
      __s = (void *)sqlite3_malloc(uVar2 << 4);
      if (__s == (void *)0x0) {
        return 7;
      }
      memset(__s,0,-(ulong)((uVar2 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | (ulong)uVar12 << 3)
      ;
      iVar3 = param_1[5];
      for (lVar10 = 0; (int)lVar10 < iVar3; lVar10 = lVar10 + 1) {
        while (puVar16 = *(undefined8 **)(lVar15 + lVar10 * 8), puVar16 != (undefined8 *)0x0) {
          *(undefined8 *)(lVar15 + lVar10 * 8) = *puVar16;
          sVar6 = strlen((char *)(puVar16 + 6));
          uVar2 = 0xd;
          for (lVar8 = (long)((int)sVar6 + -1); -1 < (int)lVar8; lVar8 = lVar8 + -1) {
            uVar2 = uVar2 ^ (uint)*(byte *)((long)puVar16 + lVar8 + 0x30) ^ uVar2 << 3;
          }
          uVar1 = 0;
          if (uVar12 != 0) {
            uVar1 = uVar2 / uVar12;
          }
          lVar8 = (ulong)(uVar2 - uVar1 * uVar12) * 8;
          *puVar16 = *(undefined8 *)((long)__s + lVar8);
          *(undefined8 **)((long)__s + lVar8) = puVar16;
        }
      }
      sqlite3_free(lVar15);
      uVar2 = 0xd;
      param_1[5] = uVar12;
      *(void **)(param_1 + 8) = __s;
      for (; -1 < (int)lVar14; lVar14 = lVar14 + -1) {
        uVar2 = uVar2 ^ (uint)*(byte *)((long)param_6 + lVar14) ^ uVar2 << 3;
      }
      uVar11 = uVar2 ^ uVar2 << 3 ^ uVar11;
      uVar2 = 0;
      if (uVar12 != 0) {
        uVar2 = uVar11 / uVar12;
      }
      uVar13 = (ulong)(uVar11 - uVar2 * uVar12);
    }
    iVar3 = param_7 + 0x72;
    if (iVar3 < 0x80) {
      iVar3 = 0x80;
    }
    puVar5 = (undefined8 *)sqlite3_malloc(iVar3);
    if (puVar5 == (undefined8 *)0x0) {
      return 7;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    *(byte *)(puVar5 + 6) = param_5;
    *(int *)(puVar5 + 2) = iVar3;
    memcpy((void *)((long)puVar5 + 0x31),param_6,(long)param_7);
    *(int *)((long)puVar5 + 0x1c) = param_7;
    *(undefined1 *)((long)puVar5 + (long)param_7 + 0x31U) = 0;
    lVar15 = *(long *)(param_1 + 8);
    *puVar5 = *(undefined8 *)(lVar15 + uVar13 * 8);
    *(int *)(puVar5 + 3) = param_7 + 0x32;
    *(undefined8 **)(lVar15 + uVar13 * 8) = puVar5;
    param_1[4] = param_1[4] + 1;
    iVar3 = FUN_00123d6c((long)puVar5 + (long)(param_7 + 0x32),param_2);
    iVar3 = iVar3 + *(int *)(puVar5 + 3);
    iVar7 = *param_1;
    *(int *)((long)puVar5 + 0x14) = iVar3;
    *(int *)(puVar5 + 3) = iVar3;
    puVar5[5] = param_2;
    if (iVar7 != 1) {
      *(int *)(puVar5 + 3) = iVar3 + 1;
      *(ushort *)((long)puVar5 + 0x22) = -(ushort)(iVar7 != 0);
    }
    iVar3 = *(int *)(puVar5 + 3);
  }
  else {
    if (((*(byte *)(puVar16 + 6) != uVar11) || (*(int *)((long)puVar16 + 0x1c) != param_7)) ||
       (iVar3 = memcmp((void *)((long)puVar16 + 0x31),param_6,(long)param_7), iVar3 != 0))
    goto LAB_00133dc0;
    puVar5 = puVar16;
    if (*(int *)(puVar16 + 2) - *(int *)(puVar16 + 3) < 0x16) {
      iVar3 = *(int *)(puVar16 + 2) << 1;
      puVar5 = (undefined8 *)sqlite3_realloc(puVar16,iVar3);
      if (puVar5 == (undefined8 *)0x0) {
        return 7;
      }
      lVar15 = *(long *)(param_1 + 8);
      *(int *)(puVar5 + 2) = iVar3;
      puVar9 = (undefined8 *)(lVar15 + uVar13 * 8);
      while ((undefined8 *)*puVar9 != puVar16) {
        puVar9 = (undefined8 *)*puVar9;
      }
      *puVar9 = puVar5;
    }
    iVar3 = -*(int *)(puVar5 + 3);
  }
  if (puVar5[5] == param_2) {
    if (-1 < param_3) {
      iVar7 = *param_1;
      if (iVar7 == 1) goto LAB_001340dc;
      uVar11 = (uint)(iVar4 == 0);
LAB_00133fe4:
      if (*(short *)((long)puVar5 + 0x22) == param_3) {
LAB_00134030:
        local_4 = param_4;
        if (uVar11 == 0) goto LAB_001340e4;
      }
      else {
        if (iVar7 == 0) {
          iVar4 = *(int *)(puVar5 + 3);
          *(int *)(puVar5 + 3) = iVar4 + 1;
          *(undefined1 *)((long)puVar5 + (long)iVar4) = 1;
          iVar4 = FUN_00123d6c((long)puVar5 + (long)*(int *)(puVar5 + 3),(long)param_3);
          *(undefined2 *)((long)puVar5 + 0x22) = extraout_w8;
          *(int *)(puVar5 + 3) = *(int *)(puVar5 + 3) + iVar4;
          *(undefined4 *)((long)puVar5 + 0x24) = 0;
          goto LAB_00134030;
        }
        *(short *)((long)puVar5 + 0x22) = (short)param_3;
        local_4 = param_3;
      }
      iVar4 = FUN_00123d6c((long)puVar5 + (long)*(int *)(puVar5 + 3),
                           (long)((local_4 - *(int *)((long)puVar5 + 0x24)) + 2));
      *(int *)(puVar5 + 3) = *(int *)(puVar5 + 3) + iVar4;
      *(int *)((long)puVar5 + 0x24) = local_4;
      goto LAB_001340e4;
    }
  }
  else {
    FUN_00123e48(param_1,puVar5);
    iVar4 = FUN_00123d6c((long)puVar5 + (long)*(int *)(puVar5 + 3),param_2 - puVar5[5]);
    iVar4 = iVar4 + *(int *)(puVar5 + 3);
    iVar7 = *param_1;
    *(int *)((long)puVar5 + 0x14) = iVar4;
    *(int *)(puVar5 + 3) = iVar4;
    puVar5[5] = param_2;
    if (iVar7 == 1) {
      if (-1 < param_3) {
LAB_001340dc:
        *(undefined1 *)((long)puVar5 + 0x21) = 1;
        goto LAB_001340e4;
      }
    }
    else {
      *(int *)(puVar5 + 3) = iVar4 + 1;
      *(ushort *)((long)puVar5 + 0x22) = -(ushort)(iVar7 != 0);
      *(undefined4 *)((long)puVar5 + 0x24) = 0;
      if (-1 < param_3) {
        uVar11 = 1;
        goto LAB_00133fe4;
      }
    }
  }
  *(undefined1 *)(puVar5 + 4) = 1;
LAB_001340e4:
  **(int **)(param_1 + 2) = **(int **)(param_1 + 2) + iVar3 + *(int *)(puVar5 + 3);
  return 0;
LAB_00133dc0:
  puVar16 = (undefined8 *)*puVar16;
  goto LAB_00133d2c;
}

