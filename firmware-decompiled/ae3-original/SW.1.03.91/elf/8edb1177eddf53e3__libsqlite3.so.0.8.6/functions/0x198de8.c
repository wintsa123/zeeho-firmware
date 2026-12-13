// 功能：功能未能确认；可见对 memcmp、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00198de8
// address: 0x198de8
// body: available
// range: 0x198de8-0x199593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00198de8(long *param_1,long *param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  void *__s1;
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  long lVar21;
  long *plVar22;
  int local_c0;
  undefined4 local_a8 [2];
  long local_a0;
  void *local_98;
  undefined8 local_90;
  long local_88;
  ulong local_80;
  undefined1 auStack_78 [8];
  int local_70;
  undefined1 *local_68;
  int local_60;
  int local_50;
  long local_38;
  undefined2 local_30;
  int local_2c;
  undefined4 local_8;
  
  lVar16 = ((long)param_3 + 1) * 0x10;
  local_a0 = 0;
  lVar15 = *param_2;
  if (param_4 == (int *)0x0) {
    local_c0 = 0;
  }
  else {
    local_c0 = *param_4;
  }
  iVar19 = *(int *)(*param_1 + 0x5c);
  memset(auStack_78,0,0x78);
  local_98 = (void *)0x0;
  local_90 = 0;
  lVar8 = (long)param_3 * 0x10;
  lVar13 = lVar15 + lVar8;
  iVar18 = *(int *)(lVar13 + 0x18);
  if (iVar18 == 0) {
    uVar7 = 0;
    if (*(int *)((long)param_1 + 0x34) == 0) {
      if (*(int *)(lVar15 + 0x10) < 2000) {
        uVar7 = FUN_001219d0(lVar15);
      }
      else {
        *(undefined4 *)((long)param_1 + 0x34) = 0xd;
      }
    }
    if (*(int *)(lVar15 + 0x14) + -1 == param_3) {
      FUN_00133c40((long)param_1 + 0x34,param_2);
      lVar15 = *param_2;
    }
    if (*(int *)((long)param_1 + 0x34) == 0) {
      FUN_00136df8((long)param_1 + 0x34,lVar15,param_3 + 1,0);
    }
    if (*(int *)((long)param_1 + 0x34) != 0) {
      return;
    }
    FUN_0018864c(param_1,auStack_78,uVar7);
    lVar8 = lVar15 + lVar8;
    lVar17 = lVar15 + lVar16 + 0x18;
    lVar14 = *(long *)(lVar8 + 0x30);
    lVar13 = (long)*(int *)(lVar8 + 0x2c) * 0xc;
    *(int *)(lVar8 + 0x2c) = *(int *)(lVar8 + 0x2c) + 1;
    lVar21 = lVar14 + lVar13;
    *(undefined4 *)(lVar21 + 4) = 1;
    *(undefined4 *)(lVar14 + lVar13) = uVar7;
    *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
    iVar18 = *(int *)(lVar8 + 0x1c);
  }
  else {
    lVar17 = lVar15 + lVar16 + 0x18;
    lVar8 = (long)*(int *)(lVar13 + 0x2c) * 0xc + -0xc;
    lVar21 = *(long *)(lVar13 + 0x30) + lVar8;
    FUN_0018864c(param_1,auStack_78,*(undefined4 *)(*(long *)(lVar13 + 0x30) + lVar8));
    local_8 = 0;
    local_70 = *(int *)(lVar21 + 8) + 1;
  }
  piVar20 = (int *)(lVar15 + lVar16 + 8);
  if (*(int *)(lVar17 + 4) == 1) {
    bVar5 = *(int *)(lVar15 + 0x14) == param_3 + 2;
  }
  else {
    bVar5 = false;
  }
  FUN_00196e08(param_1,lVar15,0x20,0,0,0,param_3,iVar18,&local_a0);
  lVar16 = (long)param_1 + 0x34;
  bVar4 = false;
  while ((lVar13 = local_a0, *(int *)((long)param_1 + 0x34) == 0 &&
         (*(char *)(local_a0 + 0x14) == '\0'))) {
    uVar3 = *(ushort *)(*(long *)(local_a0 + 0x60) + 4);
    uVar9 = (ulong)uVar3;
    lVar8 = local_a0 + uVar9 * 0x78;
    iVar1 = *(int *)(lVar8 + 200);
    __s1 = *(void **)(lVar8 + 0xc0);
    if (((int)local_90 != iVar1) || (iVar6 = memcmp(__s1,local_98,(long)iVar1), iVar6 != 0)) {
      if ((param_4 != (int *)0x0) && (local_c0 < local_2c)) break;
      FUN_00132744(lVar16,&local_98,iVar1,__s1);
      bVar4 = false;
    }
    lVar8 = lVar13 + uVar9 * 0x78;
    if ((*(int *)(lVar8 + 0xd8) != 0) || ((!bVar5 && (*(char *)(lVar8 + 0xdc) != '\0')))) {
      if (!bVar4 && *(int *)((long)param_1 + 0x34) == 0) {
        FUN_0018e24c(param_1,auStack_78,iVar1,__s1);
        bVar4 = true;
      }
      if (*(int *)((long)param_1 + 0x34) == 0) {
        lVar8 = *(long *)(local_a0 + (ulong)*(ushort *)(*(long *)(local_a0 + 0x60) + 4) * 0x78 +
                         0xd0);
        if (*(int *)(*param_1 + 0x7c) <= local_60 + local_50) {
          FUN_0018dc74(param_1,auStack_78);
        }
        if (local_30._1_1_ != '\0') {
          *local_68 = (char)((uint)local_60 >> 8);
          local_68[1] = (char)local_60;
          FUN_0018da74(param_1,auStack_78,lVar8);
        }
        if (local_30 == 0) {
          lVar14 = lVar8 - local_38;
        }
        else {
          lVar14 = lVar8;
        }
        FUN_00133144(lVar16,&local_68,lVar14);
        local_30 = 0;
        local_38 = lVar8;
      }
      lVar8 = lVar13 + uVar9 * 0x78;
      if (iVar19 == 1) {
        if (*(byte *)(lVar8 + 0xdc) != 0) {
          FUN_00133144(lVar16,&local_68,0);
          if (0 < *(int *)(lVar8 + 0xd8)) {
            FUN_00133144(lVar16,&local_68,0);
          }
        }
      }
      else {
        FUN_00133144(lVar16,&local_68,
                     (long)(int)((uint)*(byte *)(lVar8 + 0xdc) + *(int *)(lVar8 + 0xd8) * 2));
        FUN_00194ce4(param_1,lVar13 + (ulong)uVar3 * 0x78 + 0x68,auStack_78,FUN_0018dd7c);
      }
    }
    FUN_00195418(param_1,local_a0,0,0);
  }
  FUN_0018e190(param_1,auStack_78,lVar21 + 8);
  lVar16 = local_a0;
  if ((*(int *)((long)param_1 + 0x34) == 0) && (*(char *)(local_a0 + 0x14) == '\0')) {
    plVar22 = (long *)(local_a0 + 0x68);
    lVar15 = (long)param_1 + 0x34;
    local_88 = 0;
    local_80 = 0;
    for (iVar19 = 0; iVar19 < *(int *)(lVar16 + 0x48); iVar19 = iVar19 + 1) {
      puVar11 = (uint *)*plVar22;
      if (puVar11 != (uint *)0x0) {
        if (plVar22[2] == 0) {
          puVar11[1] = 0;
          puVar11[2] = 0;
        }
        else {
          iVar1 = *(int *)((long)plVar22 + 0x34);
          uVar2 = *puVar11;
          local_a8[0] = 0;
          lVar13 = (long)(int)plVar22[6] + ((ulong)uVar2 << 0x25);
          plVar12 = (long *)FUN_00194324(param_1,lVar13);
          if (plVar12 != (long *)0x0) {
            uVar9 = local_80 >> 0x20;
            local_80 = local_80 & 0xffffffff00000000;
            if ((uint)uVar9 < *(uint *)(plVar12 + 1)) {
              FUN_00132650(lVar15,&local_88);
            }
            FUN_001326cc(lVar15,&local_88,4,local_a8);
            FUN_00133144(lVar15,&local_88,(long)(int)plVar22[0xc]);
            FUN_001326cc(lVar15,&local_88,(int)plVar22[0xc],plVar22[0xb]);
            FUN_001326cc(lVar15,&local_88,*(int *)((long)plVar12 + 0xc) - iVar1,
                         *plVar12 + (long)iVar1);
            if (*(int *)((long)param_1 + 0x34) == 0) {
              *(char *)(local_88 + 2) = (char)(local_80 >> 8);
              *(char *)(local_88 + 3) = (char)local_80;
            }
            FUN_00133144(lVar15,&local_88,4);
            if (*(int *)((long)plVar22 + 0xc) == (int)plVar22[6]) {
              if (*(int *)((long)plVar22 + 0x3c) < *(int *)((long)plVar12 + 0xc)) {
                FUN_00133144(lVar15,&local_88,
                             (long)(((int)local_80 -
                                    (*(int *)((long)plVar12 + 0xc) - *(int *)((long)plVar22 + 0x3c))
                                    ) + -5));
                FUN_001326cc(lVar15,&local_88,(int)plVar12[1] - (int)plVar22[7],
                             *plVar12 + (long)(int)plVar22[7]);
              }
            }
            sqlite3_free(plVar12);
            *(int *)(*plVar22 + 4) = (int)plVar22[6];
            FUN_0018e43c(param_1,((ulong)uVar2 << 0x25) + 1,lVar13);
            FUN_0018d8ec(param_1,lVar13,local_88,local_80 & 0xffffffff);
          }
        }
      }
      plVar22 = plVar22 + 0xf;
    }
    FUN_0011c3dc(&local_88);
    *piVar20 = iVar18;
  }
  else {
    for (lVar16 = 0; (int)lVar16 < iVar18; lVar16 = lVar16 + 1) {
      uVar2 = *(uint *)(*(long *)(piVar20 + 2) + lVar16 * 0xc);
      FUN_0018e43c(param_1,(ulong)uVar2 << 0x25,((ulong)(uVar2 + 1) << 0x25) + -1);
      if (param_1[0xb] == 0) {
        uVar10 = sqlite3_mprintf("DELETE FROM \'%q\'.\'%q_idx\' WHERE segid=?",
                                 *(undefined8 *)(*param_1 + 8),*(undefined8 *)(*param_1 + 0x10));
        FUN_001885e8(param_1,param_1 + 0xb,uVar10);
      }
      if (*(int *)((long)param_1 + 0x34) == 0) {
        sqlite3_bind_int(param_1[0xb],1,uVar2);
        sqlite3_step(param_1[0xb]);
        uVar7 = sqlite3_reset(param_1[0xb]);
        *(undefined4 *)((long)param_1 + 0x34) = uVar7;
      }
    }
    if (piVar20[1] != iVar18) {
      memmove(*(void **)(piVar20 + 2),(void *)((long)*(void **)(piVar20 + 2) + (long)iVar18 * 0xc),
              (long)((piVar20[1] - iVar18) * 0xc));
    }
    iVar19 = piVar20[1];
    iVar6 = *(int *)(lVar15 + 0x10) - iVar18;
    iVar1 = *(int *)(lVar21 + 8);
    *(int *)(lVar15 + 0x10) = iVar6;
    *piVar20 = 0;
    piVar20[1] = iVar19 - iVar18;
    if (iVar1 == 0) {
      *(int *)(lVar17 + 4) = *(int *)(lVar17 + 4) + -1;
      *(int *)(lVar15 + 0x10) = iVar6 + -1;
    }
  }
  FUN_00121938(local_a0);
  FUN_0011c3dc(&local_98);
  if (param_4 != (int *)0x0) {
    *param_4 = *param_4 - local_2c;
  }
  return;
}

