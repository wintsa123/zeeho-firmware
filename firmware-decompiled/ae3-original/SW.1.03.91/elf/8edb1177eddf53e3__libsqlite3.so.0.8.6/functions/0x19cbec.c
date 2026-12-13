// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_0019cbec
// address: 0x19cbec
// body: available
// range: 0x19cbec-0x19d41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019cbec(long param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  void *__src;
  void *__src_00;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int extraout_w9;
  size_t __n;
  long lVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long *plVar20;
  int iVar21;
  long *plVar22;
  int local_9c;
  long local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  long *local_58;
  int local_50;
  void *local_20;
  int local_18;
  void *local_10;
  int local_8;
  
  lVar19 = (long)param_3;
  iVar5 = FUN_0019bd24();
  if (iVar5 != 0) goto LAB_0019cc4c;
  if (local_50 == 0) {
LAB_0019cc48:
    iVar5 = 0;
    goto LAB_0019cc4c;
  }
  if (param_4 != -1) {
    iVar5 = FUN_00188918(param_1,0xf,&local_70,0);
    if (iVar5 != 0) goto LAB_0019cc4c;
    sqlite3_bind_int64(local_70,1,
                       ((long)param_3 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400);
    sqlite3_bind_int64(local_70,2,
                       ((long)param_3 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400 +
                       0x3ff);
    iVar5 = sqlite3_step(local_70);
    if (iVar5 == 100) {
      local_88 = sqlite3_column_int64(local_70,0);
    }
    else {
      local_88 = 0;
    }
    iVar5 = sqlite3_reset(local_70);
    if (iVar5 != 0) goto LAB_0019cc4c;
    if (param_4 != -2) goto LAB_0019cd48;
    if ((local_50 == 1) && (*(long *)(*local_58 + 0x40) == 0)) {
      iVar5 = 0x65;
      goto LAB_0019cc4c;
    }
    local_9c = 0;
    lVar15 = local_88;
    goto LAB_0019d0f8;
  }
  local_88 = 0;
LAB_0019cd48:
  iVar1 = *(int *)(param_1 + 0x1e0);
  iVar17 = param_4 + 1;
  iVar5 = FUN_00188918(param_1,8,&local_70,0);
  lVar15 = (long)iVar17 + ((long)param_3 + (long)param_2 * (long)iVar1) * 0x400;
  if (iVar5 == 0) {
    sqlite3_bind_int64(local_70,1,
                       (long)iVar17 +
                       ((long)param_3 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400);
    iVar5 = sqlite3_step(local_70);
    local_9c = 0;
    if (iVar5 == 100) {
      local_9c = sqlite3_column_int(local_70,0);
    }
    iVar5 = sqlite3_reset(local_70);
    if (iVar5 != 0) goto LAB_0019d400;
    if (0xf < local_9c) {
      iVar5 = FUN_0019cbec(param_1,param_2,param_3,iVar17);
      if ((param_4 != -1) && (local_88 < lVar15)) {
        local_9c = 0;
        if (iVar5 != 0) goto LAB_0019cc4c;
        goto LAB_0019d0f8;
      }
      goto LAB_0019cdf8;
    }
    if ((param_4 == -1) || (lVar15 <= local_88)) goto LAB_0019cdfc;
LAB_0019d0f8:
    uVar6 = 2;
  }
  else {
LAB_0019d400:
    if ((param_4 == -1) || (local_88 < lVar15)) goto LAB_0019cc4c;
LAB_0019cdf8:
    local_9c = 0;
    if (iVar5 != 0) goto LAB_0019cc4c;
LAB_0019cdfc:
    uVar6 = 0;
  }
  uStack_68 = 0;
  local_70 = 0;
  local_60 = (ulong)(uVar6 | 1);
  plVar22 = (long *)0x0;
  iVar5 = FUN_0019cbdc(param_1,&local_58,&local_70);
LAB_0019d124:
  if (iVar5 == 0) {
    do {
      iVar5 = FUN_0019c3e4(param_1,&local_58);
      iVar1 = local_8;
      __src_00 = local_10;
      iVar17 = local_18;
      __src = local_20;
      if (iVar5 != 100) {
        if (iVar5 == 0) {
          if (param_4 != -1) {
            iVar5 = 0;
            lVar10 = 0;
            local_78 = 0;
            while( true ) {
              bVar2 = false;
              bVar3 = true;
              bVar4 = false;
              if (iVar5 == 0) {
                iVar17 = (int)lVar10;
                bVar4 = SBORROW4(local_50,iVar17);
                bVar2 = local_50 - iVar17 < 0;
                bVar3 = local_50 == iVar17;
              }
              if (bVar3 || bVar2 != bVar4) break;
              if (*(long *)(local_58[lVar10] + 8) == 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = FUN_0018f704(param_1);
              }
              lVar10 = lVar10 + 1;
            }
            if (iVar5 != 0) break;
            if (param_4 == -2) {
              iVar5 = FUN_00188918(param_1,0x1a,&local_78,0);
              if (iVar5 == 0) {
                sqlite3_bind_int64(local_78,1,
                                   (lVar19 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) *
                                   0x400);
                uVar11 = 2;
                lVar19 = (lVar19 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400 + 0x3ff;
                goto LAB_0019cfb0;
              }
              break;
            }
            iVar5 = FUN_00188918(param_1,0x10,&local_78,0);
            if (iVar5 != 0) break;
            uVar11 = 1;
            lVar19 = (long)param_4 +
                     (lVar19 + (long)param_2 * (long)*(int *)(param_1 + 0x1e0)) * 0x400;
LAB_0019cfb0:
            sqlite3_bind_int64(local_78,uVar11,lVar19);
            sqlite3_step(local_78);
            iVar5 = sqlite3_reset(local_78);
            if (iVar5 != 0) break;
          }
          if (plVar22 == (long *)0x0) goto LAB_0019cc48;
          iVar5 = *(int *)((long)plVar22 + 0x34);
          lVar19 = plVar22[7];
          if (*plVar22 == 0) {
            lVar10 = 0;
            lVar9 = 0;
            lVar12 = 0;
            lVar13 = plVar22[8];
LAB_0019cecc:
            iVar5 = FUN_0018f764(param_1,lVar15,local_9c,lVar12,lVar9,lVar10,lVar13,lVar19,iVar5);
          }
          else {
            lVar9 = plVar22[2];
            plVar22[2] = lVar9 + 1;
            iVar5 = FUN_0018f670(param_1,lVar9);
            if (iVar5 == 0) {
              plVar20 = (long *)*plVar22;
              cVar16 = '\x01';
              lVar12 = plVar22[1];
              lVar10 = plVar22[2];
              while( true ) {
                if (*plVar20 == 0) {
                  iVar5 = FUN_00116e00(lVar12);
                  iVar5 = 10 - iVar5;
                  lVar19 = (long)iVar5;
                  *(char *)(plVar20[8] + lVar19) = cVar16;
                  FUN_00116cb4(plVar20[8] + lVar19 + 1,lVar12);
                  lVar10 = lVar10 + -1;
                  iVar5 = (int)plVar20[7] - iVar5;
                  lVar19 = plVar20[8] + lVar19;
                  lVar12 = plVar22[1];
                  lVar13 = plVar22[8];
                  goto LAB_0019cecc;
                }
                iVar5 = 0;
                lVar19 = lVar10;
                for (lVar13 = plVar20[2]; lVar13 != 0 && iVar5 == 0; lVar13 = *(long *)(lVar13 + 8))
                {
                  iVar5 = FUN_00116e00(lVar12);
                  lVar14 = (long)(10 - iVar5);
                  *(char *)(*(long *)(lVar13 + 0x40) + lVar14) = cVar16;
                  FUN_00116cb4(*(long *)(lVar13 + 0x40) + lVar14 + 1,lVar12);
                  iVar5 = FUN_0018f670(param_1,lVar19,*(long *)(lVar13 + 0x40) + lVar14,
                                       *(int *)(lVar13 + 0x38) - extraout_w9);
                  lVar19 = lVar19 + 1;
                  lVar12 = lVar12 + (*(int *)(lVar13 + 0x18) + 1);
                }
                if (iVar5 != 0) break;
                cVar16 = cVar16 + '\x01';
                plVar20 = (long *)*plVar20;
                lVar12 = lVar10;
                lVar10 = lVar19;
              }
            }
          }
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          if ((iVar5 == 0) && ((param_4 == -1 || (lVar15 < local_88)))) {
            iVar5 = FUN_0018f898(param_1,lVar15,plVar22[8]);
          }
          goto LAB_0019cf18;
        }
        break;
      }
      if (plVar22 == (long *)0x0) {
        plVar22 = (long *)sqlite3_malloc(0x48);
        if (plVar22 == (long *)0x0) {
          iVar5 = 7;
          goto LAB_0019cc4c;
        }
        *plVar22 = 0;
        plVar22[1] = 0;
        plVar22[2] = 0;
        plVar22[3] = 0;
        plVar22[4] = 0;
        plVar22[5] = 0;
        plVar22[6] = 0;
        plVar22[7] = 0;
        plVar22[8] = 0;
        lVar10 = sqlite3_malloc(*(undefined4 *)(param_1 + 0x1c0));
        plVar22[7] = lVar10;
        if (lVar10 == 0) {
          iVar5 = 7;
          break;
        }
        *(undefined4 *)(plVar22 + 6) = *(undefined4 *)(param_1 + 0x1c0);
        iVar5 = FUN_00188918(param_1,10,&local_78,0);
        if (iVar5 != 0) goto LAB_0019d124;
        iVar5 = sqlite3_step(local_78);
        if (iVar5 == 100) {
          lVar10 = sqlite3_column_int64(local_78,0);
          plVar22[1] = lVar10;
          plVar22[2] = lVar10;
        }
        iVar5 = sqlite3_reset(local_78);
        if (iVar5 != 0) goto LAB_0019d124;
      }
      iVar21 = *(int *)((long)plVar22 + 0x34);
      iVar7 = FUN_0011ff08(plVar22[3],(int)plVar22[4],__src);
      iVar18 = iVar17 - iVar7;
      iVar5 = FUN_00116e00();
      iVar8 = FUN_00116e00((long)iVar18);
      iVar5 = iVar5 + iVar8 + iVar18;
      iVar8 = FUN_00116e00();
      iVar5 = iVar5 + iVar8 + iVar1;
      if ((0 < iVar21) && (*(int *)(param_1 + 0x1c0) < iVar21 + iVar5)) {
        lVar10 = plVar22[2];
        plVar22[2] = lVar10 + 1;
        iVar5 = FUN_0018f670(param_1,lVar10,plVar22[7],iVar21);
        if (iVar5 != 0) goto LAB_0019d124;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
        iVar5 = FUN_00137058(param_1,plVar22,__src,iVar7 + 1);
        if (iVar5 != 0) goto LAB_0019d124;
        *(undefined4 *)(plVar22 + 4) = 0;
        iVar7 = 0;
        iVar5 = FUN_00116e00((long)iVar17);
        iVar5 = iVar5 + 1 + iVar17 + iVar8 + iVar1;
        iVar21 = 0;
        iVar18 = iVar17;
      }
      plVar22[8] = plVar22[8] + (long)iVar5;
      if ((int)plVar22[6] < iVar5) {
        lVar10 = sqlite3_realloc(plVar22[7],iVar5);
        if (lVar10 != 0) {
          *(int *)(plVar22 + 6) = iVar5;
          plVar22[7] = lVar10;
          goto LAB_0019d308;
        }
LAB_0019d418:
        iVar5 = 7;
        goto LAB_0019cf18;
      }
LAB_0019d308:
      lVar10 = (long)iVar7;
      iVar7 = FUN_00116cb4(plVar22[7] + (long)iVar21,lVar10);
      iVar5 = FUN_00116cb4(plVar22[7] + (long)(iVar21 + iVar7),(long)iVar18);
      iVar5 = iVar21 + iVar7 + iVar5;
      iVar18 = iVar18 + iVar5;
      memcpy((void *)(plVar22[7] + (long)iVar5),(void *)((long)__src + lVar10),__n);
      iVar5 = FUN_00116cb4(plVar22[7] + (long)iVar18,(long)iVar1);
      iVar18 = iVar18 + iVar5;
      memcpy((void *)(plVar22[7] + (long)iVar18),__src_00,(long)iVar1);
      *(int *)((long)plVar22 + 0x34) = iVar1 + iVar18;
      if (*(int *)((long)plVar22 + 0x24) < iVar17) {
        lVar10 = sqlite3_realloc(plVar22[5],iVar17 << 1);
        if (lVar10 == 0) goto LAB_0019d418;
        plVar22[3] = lVar10;
        *(int *)((long)plVar22 + 0x24) = iVar17 << 1;
        plVar22[5] = lVar10;
      }
      memcpy((void *)plVar22[3],__src,(long)iVar17);
      *(int *)(plVar22 + 4) = iVar17;
    } while( true );
  }
  if (plVar22 != (long *)0x0) {
LAB_0019cf18:
    sqlite3_free(plVar22[7]);
    sqlite3_free(plVar22[5]);
    FUN_0011c0a0(*plVar22);
    sqlite3_free(plVar22);
  }
LAB_0019cc4c:
  FUN_001658dc(&local_58);
  return iVar5;
}

