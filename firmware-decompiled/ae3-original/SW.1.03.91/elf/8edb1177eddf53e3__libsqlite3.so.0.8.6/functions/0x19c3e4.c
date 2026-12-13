// 功能：功能未能确认；可见对 memcmp、sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_0019c3e4
// address: 0x19c3e4
// body: available
// range: 0x19c3e4-0x19c8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019c3e4(long param_1,undefined8 *param_2)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  void *__s2;
  undefined8 uVar15;
  char cVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  void *__s1;
  int local_1c;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  iVar6 = *(int *)(param_2 + 1);
  puVar5 = &LAB_0011fe68;
  if (*(char *)(param_1 + 0x1c7) != '\0') {
    puVar5 = &LAB_0011feb8;
  }
  if (iVar6 == 0) {
    return 0;
  }
  puVar14 = (undefined8 *)param_2[2];
  plVar21 = (long *)*param_2;
  uVar7 = *(uint *)(puVar14 + 2);
  do {
    for (lVar18 = 0; (int)lVar18 < *(int *)((long)param_2 + 0xc); lVar18 = lVar18 + 1) {
      if (*(char *)(plVar21[lVar18] + 4) == '\0') {
        uVar15 = FUN_0019c170(param_1,plVar21[lVar18]);
        if ((int)uVar15 != 0) {
          return uVar15;
        }
      }
      else {
        FUN_00165ce4();
      }
    }
    FUN_00117660(plVar21,iVar6,*(int *)((long)param_2 + 0xc),FUN_0011b3bc);
    lVar20 = *plVar21;
    lVar18 = *(long *)(lVar20 + 0x28);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    if (lVar18 == 0) {
      return 0;
    }
    iVar17 = *(int *)(lVar20 + 0x48);
    __s1 = *(void **)(lVar20 + 0x50);
    __s2 = (void *)*puVar14;
    param_2[7] = __s1;
    *(int *)(param_2 + 8) = iVar17;
    if ((__s2 != (void *)0x0) && ((uVar7 >> 4 & 1) == 0)) {
      iVar10 = *(int *)(puVar14 + 1);
      if (iVar17 < iVar10) {
        return 0;
      }
      if (((uVar7 >> 3 & 1) == 0) && (iVar10 < iVar17)) {
        return 0;
      }
      iVar10 = memcmp(__s1,__s2,(long)iVar10);
      if (iVar10 != 0) {
        return 0;
      }
    }
    uVar9 = 1;
    do {
      uVar19 = uVar9;
      iVar10 = (int)uVar19;
      if (((iVar6 <= iVar10) || (lVar18 = plVar21[uVar19], *(long *)(lVar18 + 0x28) == 0)) ||
         (iVar17 != *(int *)(lVar18 + 0x48))) break;
      iVar11 = memcmp(__s1,*(void **)(lVar18 + 0x50),(long)iVar17);
      uVar9 = uVar19 + 1;
    } while (iVar11 == 0);
    if ((((uVar7 & 2) == 0 && iVar10 == 1) && ((uVar7 & 0x20) == 0)) &&
       ((lVar18 = *(long *)(lVar20 + 0x40), *(char *)(param_1 + 0x1c7) == '\0' || (lVar18 == 0)))) {
      uVar15 = *(undefined8 *)(lVar20 + 0x60);
      *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar20 + 0x68);
      if (lVar18 == 0) {
        param_2[9] = uVar15;
      }
      else {
        uVar15 = FUN_001341e4(param_2);
        param_2[9] = param_2[3];
        if ((int)uVar15 != 0) {
          *(undefined4 *)((long)param_2 + 0xc) = 1;
          return uVar15;
        }
      }
      *(undefined4 *)((long)param_2 + 0xc) = 1;
      return 100;
    }
    lVar18 = 0;
    do {
      plVar1 = plVar21 + lVar18;
      lVar18 = lVar18 + 1;
      FUN_00166330(*(undefined1 *)(param_1 + 0x1c7),*plVar1);
    } while ((int)lVar18 < iVar10);
    lVar18 = 0;
    iVar17 = 0;
    FUN_00117660(plVar21,uVar19 & 0xffffffff,uVar19 & 0xffffffff,puVar5);
    while (lVar20 = *plVar21, *(long *)(lVar20 + 0x70) != 0) {
      lVar22 = 1;
      lVar23 = *(long *)(lVar20 + 0x80);
      local_1c = 0;
      local_18 = (char *)0x0;
      FUN_001663c0(param_1 + 0x1c7,lVar20,&local_18,&local_1c);
      while (((iVar11 = (int)lVar22, iVar11 < iVar10 &&
              (lVar20 = plVar21[lVar22], *(long *)(lVar20 + 0x70) != 0)) &&
             (lVar22 = lVar22 + 1, *(long *)(lVar20 + 0x80) == lVar23))) {
        FUN_001663c0(param_1 + 0x1c7,lVar20,0,0);
      }
      if ((uVar7 >> 2 & 1) != 0) {
        FUN_00119650(*(undefined4 *)((long)puVar14 + 0xc),0,&local_18,&local_1c);
      }
      if (((uVar7 & 2) == 0) || (0 < local_1c)) {
        if ((*(char *)(param_1 + 0x1c7) == '\0') || (iVar17 < 1)) {
          lVar20 = lVar23 - lVar18;
        }
        else {
          lVar20 = lVar18 - lVar23;
        }
        iVar12 = FUN_00116e00(lVar20);
        if ((uVar7 & 1) == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = local_1c + 1;
        }
        iVar12 = iVar12 + iVar13 + iVar17;
        if (*(int *)(param_2 + 4) < iVar12) {
          *(int *)(param_2 + 4) = iVar12 * 2;
          lVar22 = sqlite3_realloc(param_2[3]);
          if (lVar22 == 0) {
            return 7;
          }
          param_2[3] = lVar22;
        }
        lVar22 = param_2[3] + (long)iVar17;
        if ((uVar7 & 0x20) != 0) {
          local_10 = local_18;
          pcVar3 = local_18 + local_1c;
          cVar16 = *local_18;
          if (cVar16 == '\x01') {
            bVar8 = false;
            iVar12 = 0;
            goto LAB_0019c7dc;
          }
          if (cVar16 != '\x02') {
            bVar8 = false;
            iVar12 = 0;
            goto LAB_0019c7bc;
          }
          iVar12 = FUN_00116cb4(lVar22,lVar20);
          *(char *)(lVar22 + iVar12) = cVar16;
          do {
            iVar12 = iVar12 + 1;
            bVar8 = true;
LAB_0019c7bc:
            do {
              FUN_00119db4(0,&local_10);
LAB_0019c7dc:
              if (pcVar3 <= local_10) {
                if (bVar8) {
                  *(undefined1 *)(lVar22 + iVar12) = 0;
                  iVar12 = iVar12 + 1;
                }
                if (iVar12 == 0) goto LAB_0019c804;
                iVar17 = iVar17 + iVar12;
                goto LAB_0019c800;
              }
              local_10 = local_10 + 1;
              iVar13 = FUN_00116ce8(local_10,&local_8);
              pcVar4 = local_10 + iVar13;
              pcVar2 = local_10 + iVar13;
              local_10 = pcVar4;
            } while (*pcVar2 != '\x02');
            if (!bVar8) {
              iVar13 = FUN_00116cb4(lVar22 + iVar12,lVar20);
              iVar12 = iVar12 + iVar13;
            }
            *(undefined1 *)(lVar22 + iVar12) = 1;
            iVar12 = iVar12 + 1;
            iVar13 = FUN_00116cb4(lVar22 + iVar12,local_8);
            iVar12 = iVar12 + iVar13;
            *(undefined1 *)(lVar22 + iVar12) = 2;
          } while( true );
        }
        iVar12 = FUN_00116cb4(lVar22,lVar20);
        iVar17 = iVar17 + iVar12;
        if ((uVar7 & 1) != 0) {
          memcpy((void *)(param_2[3] + (long)iVar17),local_18,(long)local_1c);
          iVar12 = iVar17 + local_1c;
          iVar17 = iVar12 + 1;
          *(undefined1 *)(param_2[3] + (long)iVar12) = 0;
        }
LAB_0019c800:
        lVar18 = lVar23;
      }
LAB_0019c804:
      FUN_00117660(plVar21,uVar19 & 0xffffffff,iVar11,puVar5);
    }
    if (0 < iVar17) {
      *(int *)((long)param_2 + 0xc) = iVar10;
      param_2[9] = param_2[3];
      *(int *)(param_2 + 10) = iVar17;
      return 100;
    }
    *(int *)((long)param_2 + 0xc) = iVar10;
  } while( true );
}

