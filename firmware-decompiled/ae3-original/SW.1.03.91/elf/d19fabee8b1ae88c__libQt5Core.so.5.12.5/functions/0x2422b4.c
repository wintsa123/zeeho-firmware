// 功能：功能未能确认；可见将 2 写入 DAT_00504250 的操作。
// rea decompile_all
// name: FUN_002422b4
// address: 0x2422b4
// body: available
// range: 0x2422b4-0x24269f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002422b4(long *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  byte bVar5;
  short sVar6;
  long lVar7;
  short sVar8;
  undefined1 uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined1 *__ptr;
  undefined1 *__ptr_00;
  undefined8 *puVar13;
  ushort uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  code *pcVar18;
  undefined *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  undefined *local_4c0;
  undefined *local_4a8;
  undefined2 local_490;
  char cStack_48e;
  undefined5 uStack_48d;
  byte abStack_488 [8];
  undefined1 auStack_480 [128];
  undefined1 auStack_400 [1024];
  
  uVar23 = *(uint *)((long)param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 2);
  lVar21 = *param_1;
  lVar20 = param_1[0xc];
  iVar11 = FUN_0023fcc0();
  if (iVar11 == 0) {
LAB_002422ec:
    uVar9 = FUN_00242234(param_1);
  }
  else {
    if (uVar4 < 0x80) {
      __ptr = auStack_480;
    }
    else {
      __ptr = malloc((ulong)uVar4 + 1);
      if (__ptr == (undefined1 *)0x0) goto LAB_002422ec;
    }
    lVar21 = lVar21 + (ulong)uVar23 * 2;
    FUN_0023fbbc(lVar21,uVar4,__ptr);
    if (param_1[4] != DAT_00504248) {
      iVar11 = FUN_0024045c(param_1 + 4,&DAT_005028f0);
      if (iVar11 == 0) {
        iVar11 = FUN_0024045c(param_1 + 4,&DAT_00502af0);
        DAT_00504250 = (uint)(iVar11 != 0);
      }
      else {
        DAT_00504250 = 2;
      }
      DAT_00504248 = param_1[4];
    }
    uVar23 = (int)param_1[2] * 2;
    if (uVar23 < 0x200) {
      __ptr_00 = auStack_400;
    }
    else {
      __ptr_00 = malloc((ulong)uVar23 << 1);
    }
    uVar24 = 0;
    local_4a8 = &DAT_005028f0;
    uVar17 = 0;
    local_4c0 = &DAT_00502af0;
    while( true ) {
      uVar16 = (uint)uVar17;
      uVar23 = (uint)uVar24;
      if (*(uint *)(param_1 + 2) <= uVar16) break;
      lVar22 = uVar17 * 2;
      iVar12 = (*DAT_00504228)(__ptr + uVar17,uVar4 - uVar16,&local_490,1);
      uVar2 = uVar16 + iVar12;
      cVar10 = __ptr[uVar2 - 1];
      *(short *)(lVar20 + lVar22) = (short)uVar24;
      for (iVar11 = 1; iVar11 < iVar12; iVar11 = iVar11 + 1) {
        *(undefined2 *)(lVar20 + (ulong)(iVar11 + uVar16) * 2) = *(undefined2 *)(lVar20 + lVar22);
      }
      if (DAT_00504250 == 1) {
        pcVar18 = DAT_00504240;
LAB_002424b4:
        iVar11 = (*pcVar18)(CONCAT53(uStack_48d,CONCAT12(cStack_48e,local_490)),abStack_488,4,1);
      }
      else {
        if (DAT_00504250 == 0) {
          pcVar18 = DAT_00504230;
          goto LAB_002424b4;
        }
        if (DAT_00504250 == 2) {
          pcVar18 = DAT_00504238;
          goto LAB_002424b4;
        }
        iVar11 = 0;
      }
      uVar16 = DAT_00504250;
      lVar15 = 0;
      while( true ) {
        lVar7 = uVar24 * 2;
        puVar3 = (ushort *)(__ptr_00 + lVar7);
        if (iVar11 <= (int)lVar15) break;
        bVar5 = abStack_488[lVar15];
        uVar14 = (ushort)bVar5;
        uVar1 = (int)uVar24 + 1;
        uVar24 = (ulong)uVar1;
        if (bVar5 == 0xdd) {
          *puVar3 = 0x25cc;
        }
        else if (__ptr[uVar17] == -1) {
          *puVar3 = *(ushort *)(lVar21 + lVar22);
          if (((ushort)(*(short *)(lVar21 + lVar22) + 0xdff4U) < 2) &&
             (uVar1 <= *(uint *)((long)param_1 + 0x3c))) {
            *(byte *)(param_1[9] + lVar7) = *(byte *)(param_1[9] + lVar7) | 0x80;
          }
        }
        else {
          if (uVar16 == 1) {
            if ((char)bVar5 < '\0') {
              puVar19 = local_4c0;
LAB_002425a8:
              uVar14 = (ushort)*(undefined4 *)(puVar19 + ((ulong)bVar5 & 0x7f) * 4);
            }
          }
          else if (uVar16 == 0) {
            if ((char)bVar5 < '\0') {
              uVar14 = (ushort)*(undefined4 *)(&DAT_003f2110 + ((ulong)bVar5 & 0x7f) * 4);
            }
          }
          else if (uVar16 == 2) {
            if ((char)bVar5 < '\0') {
              puVar19 = local_4a8;
              goto LAB_002425a8;
            }
          }
          else {
            uVar14 = 0;
          }
          *puVar3 = uVar14;
        }
        lVar15 = lVar15 + 1;
      }
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      uVar23 = uVar23 + iVar11;
      uVar24 = (ulong)uVar23;
      if (cVar10 == -0x2d) {
        sVar8 = (short)uVar23;
        sVar6 = sVar8 + -1;
        if (iVar12 == 1) {
          sVar6 = sVar8 + -3;
        }
        lVar22 = (ulong)(uVar2 - 1) * 2;
        *(short *)(lVar20 + lVar22) = sVar6;
        if ((cStack_48e != '\0') && (1 < iVar12)) {
          *(short *)(lVar20 + (ulong)(uVar2 - 2) * 2) = sVar8 + -2;
        }
        if (uVar23 < *(ushort *)(lVar20 + lVar22)) {
          *(undefined2 *)(lVar20 + lVar22) = 0;
        }
      }
      uVar17 = (ulong)uVar2;
    }
    uVar16 = *(uint *)((long)param_1 + 0x3c);
    lVar21 = param_1[6];
    puVar13 = (undefined8 *)param_1[4];
    lVar20 = param_1[8];
    *(undefined2 *)(__ptr_00 + uVar24 * 2) = 0;
    cVar10 = (**(code **)*puVar13)(puVar13,__ptr_00,uVar24,lVar20,(long)param_1 + 0x3c,(char)lVar21)
    ;
    if (__ptr_00 != auStack_400) {
      free(__ptr_00);
    }
    if (0x7f < uVar4) {
      free(__ptr);
    }
    uVar9 = cVar10 != '\0' && uVar23 <= uVar16;
  }
  return uVar9;
}

