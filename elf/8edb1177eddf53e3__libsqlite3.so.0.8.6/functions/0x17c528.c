// 功能：功能未能确认；可见对 sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_0017c528
// address: 0x17c528
// body: available
// range: 0x17c528-0x17c9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017c528(long *param_1,undefined8 *param_2,int param_3,int param_4,long param_5,int param_6
                 )

{
  long *plVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  undefined4 local_14;
  long local_10;
  undefined4 *local_8;
  
  lVar15 = *param_1;
  if ((*(uint *)(lVar15 + 0x30) >> 0xe & 1) != 0) {
    cVar3 = *(char *)((long)param_1 + 0xc2);
    uVar9 = FUN_0011ecc4(lVar15,param_2[0xe]);
    uVar16 = uVar9 & 0xffffffff;
    uVar10 = *(undefined8 *)
              (*(long *)(lVar15 + 0x20) +
              (-(uVar9 >> 0x1f & 1) & 0xffffffe000000000 | (uVar9 & 0xffffffff) << 5));
    for (lVar17 = param_2[4]; lVar17 != 0; lVar17 = *(long *)(lVar17 + 8)) {
      local_10 = 0;
      local_8 = (undefined4 *)0x0;
      if ((param_5 == 0) ||
         (iVar8 = sqlite3_stricmp(*param_2,*(undefined8 *)(lVar17 + 0x10)), iVar8 == 0)) {
LAB_0017c6a0:
        if (*(char *)((long)param_1 + 0xc2) == '\0') {
          puVar14 = (undefined8 *)FUN_0017b620(param_1,0,*(undefined8 *)(lVar17 + 0x10),uVar10);
        }
        else {
          puVar14 = (undefined8 *)FUN_00115738(lVar15,*(undefined8 *)(lVar17 + 0x10),uVar10);
        }
        if (puVar14 != (undefined8 *)0x0) {
          iVar8 = FUN_001470bc(param_1,puVar14,lVar17,&local_10,&local_8);
          if (iVar8 == 0) {
            puVar18 = local_8;
            if (local_8 == (undefined4 *)0x0) {
              local_14 = *(undefined4 *)(lVar17 + 0x40);
              puVar18 = &local_14;
            }
            bVar7 = false;
            for (lVar12 = 0; (int)lVar12 < *(int *)(lVar17 + 0x28); lVar12 = lVar12 + 1) {
              if (puVar18[lVar12] == (int)*(short *)((long)param_2 + 0x44)) {
                puVar18[lVar12] = 0xffffffff;
              }
              if (*(long *)(lVar15 + 0x198) != 0) {
                if (local_10 == 0) {
                  sVar5 = *(short *)((long)puVar14 + 0x44);
                }
                else {
                  sVar5 = *(short *)(*(long *)(local_10 + 8) + lVar12 * 2);
                }
                iVar8 = FUN_00152700(param_1,*puVar14,
                                     *(undefined8 *)(puVar14[1] + (long)sVar5 * 0x20),uVar16);
                bVar7 = iVar8 == 2;
              }
            }
            FUN_00139d54(param_1,uVar16,*(undefined4 *)(puVar14 + 7),0,*puVar14);
            *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + 1;
            if (param_3 != 0) {
              FUN_00147ba0(param_1,uVar16,puVar14,local_10,lVar17,puVar18,param_3,0xffffffff,bVar7);
            }
            if (param_4 != 0) {
              plVar11 = (long *)param_1[0x14];
              if ((long *)param_1[0x14] == (long *)0x0) {
                plVar11 = param_1;
              }
              if (((long *)plVar11[0x2f] == (long *)0x0) ||
                 (((lVar12 = *(long *)plVar11[0x2f], lVar12 != *(long *)(lVar17 + 0x30) ||
                   (*(char *)(lVar17 + 0x2d) != '\b')) &&
                  ((lVar12 != *(long *)(lVar17 + 0x38) || (*(char *)(lVar17 + 0x2e) != '\b')))))) {
                FUN_00147ba0(param_1,uVar16,puVar14,local_10,lVar17,puVar18,param_4,1,bVar7);
              }
            }
            FUN_001269e8(lVar15,local_8);
            goto LAB_0017c66c;
          }
        }
        if (cVar3 == '\0') {
          return;
        }
        if (*(char *)(lVar15 + 0x61) != '\0') {
          return;
        }
        if (puVar14 == (undefined8 *)0x0) {
          lVar13 = FUN_0013a18c(param_1);
          iVar8 = *(int *)(lVar17 + 0x28);
          iVar2 = *(int *)(lVar13 + 0xb8);
          lVar12 = 0;
          while (iVar6 = (int)lVar12, lVar12 = lVar12 + 1, iVar6 < *(int *)(lVar17 + 0x28)) {
            FUN_0013a0f4(lVar13,0x32,param_3 + *(int *)(lVar17 + lVar12 * 0x10 + 0x30) + 1,
                         iVar8 + iVar2 + 1);
          }
          FUN_0013a0f4(lVar13,0x97,*(undefined1 *)(lVar17 + 0x2c),0xffffffff);
        }
      }
      else {
        for (lVar12 = 0; (int)lVar12 < *(int *)(lVar17 + 0x28); lVar12 = lVar12 + 1) {
          iVar8 = *(int *)(lVar17 + lVar12 * 0x10 + 0x40);
          if ((-1 < *(int *)(param_5 + (long)iVar8 * 4)) ||
             ((iVar8 == *(short *)((long)param_2 + 0x44) && (param_6 != 0)))) goto LAB_0017c6a0;
        }
      }
LAB_0017c66c:
    }
    plVar11 = (long *)FUN_00115c04(param_2);
    for (; plVar11 != (long *)0x0; plVar11 = (long *)plVar11[3]) {
      local_10 = 0;
      local_8 = (undefined4 *)0x0;
      if (((param_5 == 0) || (iVar8 = FUN_00115c14(param_2,plVar11,param_5,param_6), iVar8 != 0)) &&
         ((*(char *)((long)plVar11 + 0x2c) != '\0' ||
          ((((*(uint *)(lVar15 + 0x30) >> 0x13 & 1) != 0 || (param_1[0x14] != 0)) ||
           ((char)param_1[4] != '\0')))))) {
        iVar8 = FUN_001470bc(param_1,param_2,plVar11,&local_10,&local_8);
        if (iVar8 == 0) {
          lVar17 = FUN_0013b3e4(lVar15,0,0,0);
          if (lVar17 != 0) {
            puVar14 = (undefined8 *)*plVar11;
            *(undefined8 *)(lVar17 + 0x18) = *puVar14;
            iVar8 = *(int *)((long)puVar14 + 0x3c);
            *(undefined8 **)(lVar17 + 0x28) = puVar14;
            *(int *)((long)puVar14 + 0x3c) = iVar8 + 1;
            iVar8 = *(int *)((long)param_1 + 0x34);
            *(int *)((long)param_1 + 0x34) = iVar8 + 1;
            *(int *)(lVar17 + 0x48) = iVar8;
            if (param_4 != 0) {
              FUN_00171f20(param_1,lVar17,param_2,local_10,plVar11,local_8,param_4,0xffffffff);
            }
            if (param_3 != 0) {
              plVar1 = plVar11;
              if (param_5 != 0) {
                plVar1 = (long *)((long)plVar11 + 1);
              }
              bVar4 = *(byte *)((long)plVar1 + 0x2d);
              FUN_00171f20(param_1,lVar17,param_2,local_10,plVar11,local_8,param_3,1);
              if ((*(char *)((long)plVar11 + 0x2c) == '\0') && ((bVar4 & 0xfd) != 8)) {
                FUN_00115bec(param_1);
              }
            }
            *(undefined8 *)(lVar17 + 0x18) = 0;
            FUN_0012d900(lVar15,lVar17);
          }
          FUN_001269e8(lVar15,local_8);
        }
        else {
          if (cVar3 == '\0') {
            return;
          }
          if (*(char *)(lVar15 + 0x61) != '\0') {
            return;
          }
        }
      }
    }
  }
  return;
}

