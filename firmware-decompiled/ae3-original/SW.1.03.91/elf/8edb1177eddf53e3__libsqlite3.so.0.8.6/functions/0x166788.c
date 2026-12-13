// 功能：功能未能确认；可见对 sqlite3_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00166788
// address: 0x166788
// body: available
// range: 0x166788-0x166dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00166788(long *param_1,int *param_2,int *param_3)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  char local_99;
  long local_98;
  void *pvStack_90;
  void *local_88;
  int local_80 [2];
  long local_78 [2];
  int aiStack_68 [26];
  
  if (*param_3 != 0) {
    return;
  }
  cVar2 = *(char *)((long)param_1 + 0x4c);
  *(undefined1 *)((long)param_2 + 0x31) = 1;
  if (3 < *param_2 - 1U) {
    puVar14 = *(undefined8 **)(param_2 + 8);
    FUN_0011bd90(puVar14);
    lVar17 = *param_1;
    if (*(int *)(puVar14 + 7) == 0) {
      iVar6 = 0;
      if ((*(char *)((long)param_1 + 0x4c) == *(char *)(lVar17 + 0x1c7)) ||
         (*(int *)(puVar14 + 1) == 0)) {
        FUN_00121d50(lVar17 + 0x1c7,puVar14,param_2 + 0xc);
      }
      else {
        FUN_00121b9c(*(char *)(lVar17 + 0x1c7),*puVar14,*(int *)(puVar14 + 1),puVar14 + 2,
                     puVar14 + 3,puVar14 + 6);
        puVar14[5] = puVar14[2];
      }
    }
    else {
      local_99 = '\0';
      if (*(int *)(puVar14 + 10) == 1) {
        iVar6 = FUN_00166560(lVar17,puVar14[0xf],puVar14 + 3,puVar14 + 5,puVar14 + 6);
        if (puVar14[5] == 0) {
          local_99 = '\x01';
        }
      }
      else {
        cVar2 = *(char *)((long)param_1 + 0x4c);
        memset(local_80,0,0x80);
        lVar1 = 1;
        if (cVar2 != '\0') {
          lVar1 = -1;
        }
        iVar6 = 0;
        while (local_99 == '\0') {
          bVar4 = false;
          uVar9 = 0;
          lVar16 = 0;
          while (((iVar6 == 0 && ((int)uVar9 < *(int *)(puVar14 + 10))) && (local_99 == '\0'))) {
            iVar6 = FUN_001666e4(lVar17,puVar14,uVar9 & 0xffffffff,local_80 + uVar9 * 8,&local_99);
            if (local_80[uVar9 * 8] == 0) {
              lVar11 = local_78[uVar9 * 4];
              if (bVar4) {
                if (-1 < (lVar16 - lVar11) * lVar1) {
                  lVar11 = lVar16;
                }
                lVar16 = lVar11;
              }
              else {
                bVar4 = true;
                lVar16 = lVar11;
              }
            }
            uVar9 = uVar9 + 1;
          }
          uVar9 = 0;
          while( true ) {
            if (*(int *)(puVar14 + 10) <= (int)uVar9) break;
            while (((iVar6 == 0 && (local_99 == '\0')) &&
                   ((uVar10 = -(uVar9 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5,
                    *(int *)((long)local_80 + uVar10) == 0 &&
                    ((*(long *)((long)local_78 + uVar10) - lVar16) * lVar1 < 0))))) {
              iVar6 = FUN_001666e4(lVar17,puVar14,uVar9,(long)local_80 + uVar10,&local_99);
              lVar11 = *(long *)((long)local_78 + uVar10);
              uVar3 = 0;
              if ((*(long *)((long)local_78 + uVar10) - lVar16) * lVar1 < 1) {
                lVar11 = lVar16;
                uVar3 = (uint)uVar9;
              }
              uVar9 = (ulong)uVar3;
              lVar16 = lVar11;
            }
            uVar9 = (ulong)((uint)uVar9 + 1);
          }
          if (local_99 == '\0') {
            uVar3 = *(int *)(puVar14 + 10) - 1;
            iVar12 = *(int *)((long)aiStack_68 +
                             (-(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5)) + 1
            ;
            __dest = (void *)sqlite3_malloc(iVar12);
            if (__dest == (void *)0x0) {
              iVar6 = 7;
              goto LAB_00166c88;
            }
            memcpy(__dest,*(void **)((long)local_78 +
                                    (-(ulong)(*(int *)(puVar14 + 10) - 1U >> 0x1f) &
                                     0xffffffe000000000 | (ulong)(*(int *)(puVar14 + 10) - 1U) << 5)
                                    + 8),(long)iVar12);
            iVar12 = 0;
            lVar11 = 0;
            while( true ) {
              iVar13 = (int)lVar11;
              if (*(int *)(puVar14 + 10) + -1 <= iVar13) break;
              if (local_80[lVar11 * 8] == 0) {
                local_98 = local_78[lVar11 * 4 + 1];
                pvStack_90 = __dest;
                local_88 = __dest;
                iVar7 = FUN_00119e2c(&local_88,(*(int *)(puVar14 + 10) + -1) - iVar13,0,1,&local_98,
                                     &pvStack_90);
                if (iVar7 == 0) break;
                iVar12 = (int)local_88 - (int)__dest;
              }
              lVar11 = lVar11 + 1;
            }
            if (iVar13 == *(int *)(puVar14 + 10) + -1) {
              puVar14[3] = lVar16;
              *(undefined4 *)(puVar14 + 4) = 1;
              puVar14[5] = __dest;
              *(int *)(puVar14 + 6) = iVar12;
              break;
            }
            sqlite3_free(__dest);
          }
        }
      }
      *(char *)(param_2 + 0xc) = local_99;
    }
LAB_00166c88:
    uVar8 = puVar14[3];
    *param_3 = iVar6;
    *(undefined8 *)(param_2 + 10) = uVar8;
    return;
  }
  lVar17 = *(long *)(param_2 + 4);
  lVar1 = *(long *)(param_2 + 6);
  switch(*param_2) {
  default:
    if (*(char *)(lVar17 + 0x32) != '\0') {
      FUN_00166788(param_1,lVar1);
      *(undefined8 *)(param_2 + 10) = *(undefined8 *)(lVar1 + 0x28);
      uVar5 = *(undefined1 *)(lVar1 + 0x30);
      goto LAB_00166810;
    }
    if (*(char *)(lVar1 + 0x32) == '\0') {
      FUN_00166788(param_1,lVar17);
      FUN_00166788(param_1,lVar1,param_3);
      lVar16 = 1;
      if (cVar2 != '\0') {
        lVar16 = -1;
      }
      while( true ) {
        cVar2 = *(char *)(lVar17 + 0x30);
        if (((cVar2 != '\0') || (*(char *)(lVar1 + 0x30) != '\0')) ||
           ((*param_3 != 0 ||
            (lVar11 = (*(long *)(lVar17 + 0x28) - *(long *)(lVar1 + 0x28)) * lVar16, lVar11 == 0))))
        break;
        if (lVar11 < 0) {
          lVar11 = lVar17;
        }
        else {
          lVar11 = lVar1;
        }
        FUN_00166788(param_1,lVar11,param_3);
      }
      *(long *)(param_2 + 10) = *(long *)(lVar17 + 0x28);
      if (cVar2 == '\0') {
        bVar4 = *(char *)(lVar1 + 0x30) != '\0';
      }
      else {
        bVar4 = true;
      }
      *(bool *)(param_2 + 0xc) = bVar4;
      if (*param_2 != 1) {
        return;
      }
      if (!bVar4) {
        return;
      }
      plVar15 = *(long **)(lVar1 + 0x20);
      if (*plVar15 != 0) {
        while ((*param_3 == 0 && (*(char *)(lVar1 + 0x30) == '\0'))) {
          memset((void *)plVar15[5],0,(long)(int)plVar15[6]);
          FUN_00166788(param_1,lVar1,param_3);
        }
      }
      plVar15 = *(long **)(lVar17 + 0x20);
      if (plVar15 == (long *)0x0) {
        return;
      }
      if (*plVar15 == 0) {
        return;
      }
      while( true ) {
        if (*param_3 != 0) {
          return;
        }
        if (*(char *)(lVar17 + 0x30) != '\0') break;
        memset((void *)plVar15[5],0,(long)(int)plVar15[6]);
        FUN_00166788(param_1,lVar17,param_3);
      }
      return;
    }
    FUN_00166788(param_1,lVar17);
    break;
  case 2:
    if (*(char *)(lVar1 + 0x31) == '\0') {
      FUN_00166788(param_1,lVar1);
    }
    FUN_00166788(param_1,lVar17,param_3);
    if (*(char *)(lVar17 + 0x30) == '\0') {
      lVar16 = 1;
      if (cVar2 != '\0') {
        lVar16 = -1;
      }
      while (((*param_3 == 0 && (*(char *)(lVar1 + 0x30) == '\0')) &&
             (0 < (*(long *)(lVar17 + 0x28) - *(long *)(lVar1 + 0x28)) * lVar16))) {
        FUN_00166788(param_1,lVar1,param_3);
      }
    }
    break;
  case 4:
    lVar16 = 1;
    if (cVar2 != '\0') {
      lVar16 = -1;
    }
    if (*(char *)(lVar1 + 0x30) == '\0') {
      if (*(char *)(lVar17 + 0x30) == '\0') {
        lVar11 = (*(long *)(lVar17 + 0x28) - *(long *)(lVar1 + 0x28)) * lVar16;
        if (lVar11 < 0) goto LAB_001669b0;
        if (lVar11 == 0) {
          FUN_00166788(param_1,lVar17);
        }
      }
      lVar11 = lVar1;
    }
    else {
LAB_001669b0:
      lVar11 = lVar17;
    }
    FUN_00166788(param_1,lVar11,param_3);
    bVar4 = false;
    if (*(char *)(lVar17 + 0x30) != '\0') {
      bVar4 = *(char *)(lVar1 + 0x30) != '\0';
    }
    *(bool *)(param_2 + 0xc) = bVar4;
    if ((*(char *)(lVar1 + 0x30) == '\0') &&
       ((*(char *)(lVar17 + 0x30) != '\0' ||
        (-1 < (*(long *)(lVar17 + 0x28) - *(long *)(lVar1 + 0x28)) * lVar16)))) {
      *(long *)(param_2 + 10) = *(long *)(lVar1 + 0x28);
      return;
    }
    *(long *)(param_2 + 10) = *(long *)(lVar17 + 0x28);
    return;
  }
  *(undefined8 *)(param_2 + 10) = *(undefined8 *)(lVar17 + 0x28);
  uVar5 = *(undefined1 *)(lVar17 + 0x30);
LAB_00166810:
  *(undefined1 *)(param_2 + 0xc) = uVar5;
  return;
}

