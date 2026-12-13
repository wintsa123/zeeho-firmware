// 功能：功能未能确认；可见对 memcpy、sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_001674a4
// address: 0x1674a4
// body: available
// range: 0x1674a4-0x16991f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001674a4(long *param_1,long *param_2,byte *param_3)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  void *pvVar22;
  undefined8 uVar23;
  undefined1 *puVar24;
  long lVar25;
  char *pcVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  long lVar29;
  int *piVar30;
  long lVar31;
  undefined8 uVar32;
  long lVar33;
  long lVar34;
  code *pcVar35;
  ulong uVar36;
  char *pcVar37;
  int iVar38;
  ushort *puVar39;
  int *piVar40;
  undefined8 extraout_x8;
  uint uVar41;
  int *piVar42;
  long lVar43;
  undefined8 *puVar44;
  int iVar45;
  undefined4 uVar46;
  int *piVar47;
  long lVar48;
  long *plVar49;
  int iVar50;
  int iVar51;
  int local_13c;
  int local_110;
  long local_108;
  byte local_e8;
  char local_e7;
  int local_e4;
  undefined4 local_e0;
  int *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  ulong local_88;
  long *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  long **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  int *local_28;
  long local_20;
  undefined8 local_18;
  long *local_10;
  undefined8 local_8;
  
  lVar29 = *param_1;
  lVar19 = FUN_0013a18c();
  if ((((param_2 == (long *)0x0) || (*(char *)(lVar29 + 0x61) != '\0')) || ((int)param_1[6] != 0))
     || (iVar7 = FUN_001455f8(param_1,0x15,0,0,0), iVar7 != 0)) {
    return 1;
  }
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = (int *)0x0;
  local_20 = 0;
  local_18 = 0;
  local_10 = (long *)0x0;
  local_8 = 0;
  if (*param_3 < 9) {
    FUN_0012d23c(lVar29,param_2[9]);
    param_2[9] = 0;
    *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0xfffffffe;
  }
  FUN_0011ecf8(param_1,param_2,0);
  if (((int)param_1[6] == 0) && (*(char *)(lVar29 + 0x61) == '\0')) {
    if ((*param_3 == 9) &&
       ((*(char *)((long)param_1 + 0x10b) == '\0' && (*(char *)((long)param_1 + 0x1c) == '\0')))) {
      for (plVar49 = param_2; (long *)plVar49[10] != (long *)0x0; plVar49 = (long *)plVar49[10]) {
      }
      piVar47 = (int *)*plVar49;
      lVar48 = *param_1;
      piVar30 = (int *)plVar49[5];
      *(undefined1 *)((long)param_1 + 0x1c) = 1;
      uVar41 = *(uint *)(lVar48 + 0x30);
      piVar42 = piVar47 + 2;
      lVar43 = param_1[2];
      FUN_00129094(lVar43,*piVar47);
      for (iVar7 = 0; iVar7 < *piVar47; iVar7 = iVar7 + 1) {
        pcVar26 = *(char **)(piVar42 + 2);
        if (pcVar26 == (char *)0x0) {
          if (((uVar41 & 0x44) == 0) || (pcVar26 = *(char **)piVar42, *pcVar26 != -0x62)) {
            if (*(long *)(piVar42 + 4) == 0) {
              pcVar26 = (char *)FUN_00149c7c(lVar48,"column%d",iVar7 + 1);
            }
            else {
              pcVar26 = (char *)FUN_00125e54(lVar48);
            }
          }
          else {
            sVar2 = *(short *)(pcVar26 + 0x30);
            puVar44 = *(undefined8 **)(pcVar26 + 0x40);
            if ((sVar2 < 0) && (sVar2 = *(short *)((long)puVar44 + 0x44), sVar2 < 0)) {
              pcVar26 = "rowid";
            }
            else {
              pcVar26 = *(char **)(puVar44[1] +
                                  (-((ulong)(long)sVar2 >> 0x1f & 1) & 0xffffffe000000000 |
                                  ((long)sVar2 & 0xffffffffU) << 5));
            }
            if ((uVar41 & 4) == 0) goto LAB_001677b0;
            pcVar26 = (char *)FUN_00149c7c(lVar48,"%s.%s",*puVar44,pcVar26);
          }
          pcVar35 = FUN_00112d60;
        }
        else {
LAB_001677b0:
          pcVar35 = (code *)0xffffffffffffffff;
        }
        FUN_00139198(lVar43,iVar7,0,pcVar26,pcVar35);
        piVar42 = piVar42 + 8;
      }
      lVar43 = param_1[2];
      local_60 = 0;
      uVar36 = 0;
      local_78 = param_1;
      local_70 = piVar30;
      while( true ) {
        if (*piVar47 <= (int)uVar36) break;
        uVar23 = FUN_0012210c(&local_78,*(undefined8 *)(piVar47 + (uVar36 + 1) * 8 + -6));
        FUN_00139198(lVar43,uVar36 & 0xffffffff,1,uVar23,0xffffffffffffffff);
        uVar36 = uVar36 + 1;
      }
    }
    if (param_2[0xe] == 0) {
LAB_001676a0:
      iVar7 = 0;
      local_d0 = 0;
      local_c8 = 0;
      local_108._0_4_ = *(uint *)((long)param_2 + 0xc) & 8;
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      local_d8 = (int *)param_2[9];
      piVar42 = (int *)param_2[5];
      while( true ) {
        if (param_2[10] != 0) goto LAB_001698c8;
        if (*piVar42 <= iVar7) break;
        lVar43 = (long)iVar7;
        puVar44 = *(undefined8 **)(piVar42 + lVar43 * 0x1c + 10);
        puVar27 = *(undefined8 **)(piVar42 + lVar43 * 0x1c + 0xc);
        if ((*(byte *)(piVar42 + lVar43 * 0x1c + 0x11) >> 3 & 1) != 0) {
          local_70 = (int *)&LAB_0011e74c;
          local_68 = (undefined8 *)0x0;
          local_50 = (long **)CONCAT44(local_50._4_4_,piVar42[lVar43 * 0x1c + 0x12]);
          local_60 = 0;
          auStack_58[4] = 0;
          FUN_0011dfcc(&local_78,param_2[6]);
          if ((auStack_58[4] != '\0') && ((*(ushort *)(lVar29 + 0x5c) >> 0xd & 1) == 0)) {
            *(byte *)(piVar42 + lVar43 * 0x1c + 0x11) =
                 *(byte *)(piVar42 + lVar43 * 0x1c + 0x11) & 0xd7;
            FUN_00115fcc(param_2[6],piVar42[lVar43 * 0x1c + 0x12]);
          }
        }
        if (puVar27 != (undefined8 *)0x0) {
          sVar2 = *(short *)((long)puVar44 + 0x46);
          if ((int)sVar2 != *(int *)*puVar27) {
            FUN_001454c0(param_1,"expected %d columns for \'%s\' but got %d",(long)sVar2,*puVar44);
            goto LAB_00167594;
          }
          if (((*(uint *)((long)puVar27 + 0xc) >> 3 & 1) == 0) &&
             ((((puVar27[9] == 0 || (iVar7 != 0)) ||
               ((*(uint *)((long)param_2 + 0xc) >> 0x12 & 1) == 0)) ||
              ((*piVar42 != 1 && ((*(byte *)(piVar42 + 0x2d) & 10) == 0)))))) {
            lVar48 = *param_1;
            if (((*(ushort *)(lVar48 + 0x5c) & 1) == 0) && (param_2[0xe] == 0)) {
              piVar42 = (int *)param_2[5];
              lVar31 = *(long *)(piVar42 + lVar43 * 0x1c + 0xc);
              if (((*(long *)(lVar31 + 0x70) == 0) &&
                  ((lVar20 = *(long *)(lVar31 + 0x60), lVar20 == 0 ||
                   ((param_2[0xc] == 0 && (*(long *)(lVar20 + 0x18) == 0)))))) &&
                 ((uVar41 = *(uint *)((long)param_2 + 0xc), (uVar41 >> 8 & 1) == 0 || (lVar20 == 0))
                 )) {
                iVar13 = **(int **)(lVar31 + 0x28);
                if ((((iVar13 != 0) && ((*(uint *)(lVar31 + 0xc) & 1) == 0)) &&
                    ((lVar20 == 0 || ((*piVar42 < 2 && ((uint)local_108 == 0)))))) &&
                   ((((piVar30 = (int *)param_2[9], piVar30 == (int *)0x0 && ((uint)local_108 == 0))
                     || (*(long *)(lVar31 + 0x48) == 0)) &&
                    (((lVar20 == 0 || ((param_2[6] == 0 && ((uVar41 & 1) == 0)))) &&
                     ((*(uint *)(lVar31 + 0xc) >> 0xd & 1) == 0)))))) {
                  if ((*(byte *)(piVar42 + lVar43 * 0x1c + 0x11) >> 5 & 1) == 0) {
                    local_110 = 0;
                  }
                  else {
                    if (((1 < iVar13) || ((uint)local_108 != 0)) ||
                       (*(int *)(*(long *)(*(int **)(lVar31 + 0x28) + 10) + 0x54) != 0))
                    goto LAB_00167c84;
                    local_110 = 1;
                  }
                  if (*(long *)(lVar31 + 0x50) == 0) {
LAB_00167d78:
                    lVar20 = param_1[0x2a];
                    iVar13 = piVar42[lVar43 * 0x1c + 0x12];
                    param_1[0x2a] = *(long *)(piVar42 + lVar43 * 0x1c + 6);
                    FUN_001455f8(param_1,0x15,0,0,0);
                    param_1[0x2a] = lVar20;
                    for (lVar31 = *(long *)(lVar31 + 0x50); lVar31 != 0;
                        lVar31 = *(long *)(lVar31 + 0x50)) {
                      lVar20 = param_2[9];
                      lVar25 = param_2[10];
                      param_2[5] = 0;
                      lVar34 = param_2[0xc];
                      param_2[9] = 0;
                      param_2[10] = 0;
                      param_2[0xc] = 0;
                      lVar21 = FUN_0012a934(lVar48,param_2,0);
                      *(undefined1 *)(param_2 + 1) = 0x7c;
                      param_2[5] = (long)piVar42;
                      param_2[9] = lVar20;
                      param_2[0xc] = lVar34;
                      if (lVar21 == 0) {
                        param_2[10] = lVar25;
                      }
                      else {
                        *(long *)(lVar21 + 0x50) = lVar25;
                        if (lVar25 != 0) {
                          *(long *)(lVar25 + 0x58) = lVar21;
                        }
                        *(long **)(lVar21 + 0x58) = param_2;
                        param_2[10] = lVar21;
                      }
                      if (*(char *)(lVar48 + 0x61) != '\0') goto LAB_00167fa4;
                    }
                    lVar31 = (long)iVar7;
                    puVar44 = *(undefined8 **)(piVar42 + lVar43 * 0x1c + 0xc);
                    FUN_001269e8(lVar48,*(undefined8 *)(piVar42 + lVar31 * 0x1c + 4));
                    FUN_001269e8(lVar48,*(undefined8 *)(piVar42 + lVar43 * 0x1c + 6));
                    FUN_001269e8(lVar48,*(undefined8 *)(piVar42 + lVar43 * 0x1c + 8));
                    (piVar42 + lVar31 * 0x1c + 4)[0] = 0;
                    (piVar42 + lVar31 * 0x1c + 4)[1] = 0;
                    (piVar42 + lVar43 * 0x1c + 6)[0] = 0;
                    (piVar42 + lVar43 * 0x1c + 6)[1] = 0;
                    (piVar42 + lVar43 * 0x1c + 8)[0] = 0;
                    (piVar42 + lVar43 * 0x1c + 8)[1] = 0;
                    lVar20 = *(long *)(piVar42 + lVar43 * 0x1c + 10);
                    (piVar42 + lVar43 * 0x1c + 0xc)[0] = 0;
                    (piVar42 + lVar43 * 0x1c + 0xc)[1] = 0;
                    if (lVar20 != 0) {
                      if (*(int *)(lVar20 + 0x3c) == 1) {
                        plVar49 = (long *)param_1[0x14];
                        if ((long *)param_1[0x14] == (long *)0x0) {
                          plVar49 = param_1;
                        }
                        *(long *)(lVar20 + 0x78) = plVar49[0x2e];
                        plVar49[0x2e] = lVar20;
                      }
                      else {
                        *(int *)(lVar20 + 0x3c) = *(int *)(lVar20 + 0x3c) + -1;
                      }
                      (piVar42 + lVar43 * 0x1c + 10)[0] = 0;
                      (piVar42 + lVar43 * 0x1c + 10)[1] = 0;
                    }
                    iVar18 = -1;
                    puVar27 = puVar44;
                    plVar49 = param_2;
                    do {
                      lVar20 = plVar49[5];
                      piVar30 = (int *)puVar27[5];
                      iVar17 = *piVar30;
                      if (lVar20 == 0) {
                        lVar20 = FUN_0013b3e4(lVar48,0,0,0);
                        plVar49[5] = lVar20;
                        if (lVar20 == 0) break;
                        uVar3 = 0;
                      }
                      else {
                        uVar3 = (undefined1)piVar42[lVar43 * 0x1c + 0x11];
                      }
                      if (1 < iVar17) {
                        lVar20 = FUN_0013b2ac(lVar48,lVar20,iVar17 + -1,iVar7 + 1);
                        plVar49[5] = lVar20;
                        if (*(char *)(lVar48 + 0x61) != '\0') break;
                      }
                      pvVar22 = (void *)(lVar20 + lVar31 * 0x70 + 8);
                      piVar30 = piVar30 + 2;
                      for (iVar38 = 0; iVar38 < iVar17; iVar38 = iVar38 + 1) {
                        FUN_00127394(lVar48,*(undefined8 *)((long)pvVar22 + 0x50));
                        pvVar22 = memcpy(pvVar22,piVar30,0x70);
                        pvVar22 = (void *)((long)pvVar22 + 0x70);
                        iVar18 = piVar30[0x10];
                        piVar30[0] = 0;
                        piVar30[1] = 0;
                        piVar30[2] = 0;
                        piVar30[3] = 0;
                        piVar30[4] = 0;
                        piVar30[5] = 0;
                        piVar30[6] = 0;
                        piVar30[7] = 0;
                        piVar30[8] = 0;
                        piVar30[9] = 0;
                        piVar30[10] = 0;
                        piVar30[0xb] = 0;
                        piVar30[0xc] = 0;
                        piVar30[0xd] = 0;
                        piVar30[0xe] = 0;
                        piVar30[0xf] = 0;
                        piVar30[0x10] = 0;
                        piVar30[0x11] = 0;
                        piVar30[0x12] = 0;
                        piVar30[0x13] = 0;
                        piVar30[0x14] = 0;
                        piVar30[0x15] = 0;
                        piVar30[0x16] = 0;
                        piVar30[0x17] = 0;
                        piVar30[0x18] = 0;
                        piVar30[0x19] = 0;
                        piVar30[0x1a] = 0;
                        piVar30[0x1b] = 0;
                        piVar30 = piVar30 + 0x1c;
                      }
                      *(undefined1 *)(lVar20 + lVar43 * 0x70 + 0x44) = uVar3;
                      piVar30 = (int *)puVar27[9];
                      if (piVar30 != (int *)0x0) {
                        iVar17 = *piVar30;
                        for (lVar20 = 0; (int)lVar20 < iVar17; lVar20 = lVar20 + 1) {
                          *(undefined2 *)(piVar30 + lVar20 * 8 + 9) = 0;
                        }
                        plVar49[9] = (long)piVar30;
                        puVar27[9] = 0;
                      }
                      uVar23 = FUN_0012a48c(lVar48,puVar27[6],0);
                      if (local_110 != 0) {
                        FUN_00115f34(uVar23,iVar18);
                      }
                      lVar20 = FUN_0012e248(lVar48,uVar23,plVar49[6]);
                      plVar49[6] = lVar20;
                      if (*(char *)(lVar48 + 0x61) == '\0') {
                        local_70 = (int *)CONCAT44(iVar18,iVar13);
                        local_68 = (undefined8 *)CONCAT44(local_68._4_4_,local_110);
                        local_60 = *puVar27;
                        local_78 = param_1;
                        FUN_001497f8(&local_78,plVar49,0);
                      }
                      *(uint *)((long)plVar49 + 0xc) =
                           *(uint *)((long)plVar49 + 0xc) | *(uint *)((long)puVar27 + 0xc) & 1;
                      if (puVar27[0xc] != 0) {
                        plVar49[0xc] = puVar27[0xc];
                        puVar27[0xc] = 0;
                      }
                      plVar49 = (long *)plVar49[10];
                      puVar27 = (undefined8 *)puVar27[10];
                    } while (plVar49 != (long *)0x0);
                    FUN_0012da98(lVar48,puVar44);
LAB_00167fa4:
                    iVar7 = -1;
                  }
                  else if (((*(long *)(lVar31 + 0x48) == 0) && ((uint)local_108 == 0)) &&
                          (((uVar41 & 1) == 0 && (*piVar42 == 1)))) {
                    lVar20 = lVar31;
                    do {
                      if ((((*(uint *)(lVar20 + 0xc) & 9) != 0) ||
                          ((lVar25 = *(long *)(lVar20 + 0x50), lVar25 != 0 &&
                           (*(char *)(lVar20 + 8) != '|')))) || (**(int **)(lVar20 + 0x28) < 1))
                      goto LAB_00167c84;
                      lVar20 = lVar25;
                    } while (lVar25 != 0);
                    if (piVar30 == (int *)0x0) goto LAB_00167d78;
                    lVar20 = 0;
                    do {
                      if (*piVar30 <= (int)lVar20) goto LAB_00167d78;
                      lVar20 = lVar20 + 1;
                    } while ((short)piVar30[lVar20 * 8 + 1] != 0);
                  }
                }
              }
            }
LAB_00167c84:
            piVar42 = (int *)param_2[5];
            if (*(char *)(lVar29 + 0x61) == '\0') {
              if (8 < *param_3) {
                local_d8 = (int *)param_2[9];
              }
              goto LAB_00167cac;
            }
            goto LAB_00167594;
          }
        }
LAB_00167cac:
        iVar7 = iVar7 + 1;
      }
      if ((1 < *piVar42) && (-1 < *(short *)(lVar29 + 0x5c))) {
        local_a8 = param_1;
        do {
          local_a0 = (code *)0x0;
          local_98 = (undefined1 *)0x0;
          FUN_001488e0(&local_a8,param_2[6]);
          if ((int)local_a0 != 0) {
            local_60 = 0;
            auStack_58 = (undefined1  [8])0x0;
            local_70 = (int *)&LAB_0012a6b0;
            local_68 = (undefined8 *)&LAB_001237a8;
            local_78 = param_1;
            local_50 = &local_a8;
            FUN_0011dfcc(&local_78,param_2[6]);
            FUN_001269e8(*local_a8,local_98);
          }
        } while (local_a0._4_4_ != 0);
      }
      piVar30 = piVar42 + 2;
      for (iVar7 = 0; iVar7 < *piVar42; iVar7 = iVar7 + 1) {
        if (*(long *)(piVar30 + 0x16) == 0) {
          FUN_001455f8(param_1,0x14,*(undefined8 *)(piVar30 + 4),"",*(undefined8 *)(piVar30 + 2));
        }
        lVar43 = *(long *)(piVar30 + 10);
        if (lVar43 != 0) {
          if (piVar30[0xc] == 0) {
            local_78 = (long *)((ulong)local_78 & 0xffffffff00000000);
            FUN_0011e300(param_2,&local_78);
            *(int *)((long)param_1 + 0x114) = *(int *)((long)param_1 + 0x114) + (int)local_78;
            if ((*(ushort *)(lVar29 + 0x5c) >> 0xc & 1) == 0) {
              FUN_001498c0(param_1,lVar43,param_2[6],piVar30[0x10],*(byte *)(piVar30 + 0xf) >> 5 & 1
                          );
            }
            lVar48 = param_1[0x2a];
            param_1[0x2a] = *(long *)(piVar30 + 4);
            if ((iVar7 == 0) && ((*piVar42 == 1 || ((*(byte *)(piVar42 + 0x2d) & 10) != 0)))) {
              iVar17 = *(int *)(lVar19 + 0xb8);
              iVar13 = (int)param_1[7] + 1;
              *(int *)(param_1 + 7) = iVar13;
              piVar42[0xf] = iVar13;
              iVar18 = iVar17 + 1;
              FUN_0013a098(lVar19,0xd,iVar13,0,iVar18);
              piVar42[0xe] = iVar18;
              local_78 = (long *)CONCAT71(local_78._1_7_,0xd);
              local_70 = (int *)0x0;
              local_68 = (undefined8 *)0x0;
              local_78 = (long *)CONCAT44(piVar42[0xf],(int)local_78);
              FUN_0014ddd0(param_1,1,"CO-ROUTINE %u",*(undefined4 *)(lVar43 + 0x18));
              FUN_001674a4(param_1,lVar43,&local_78);
              *(undefined2 *)(*(long *)(piVar42 + 10) + 0x48) = *(undefined2 *)(lVar43 + 10);
              *(byte *)((long)piVar42 + 0x45) = *(byte *)((long)piVar42 + 0x45) | 0x10;
              piVar42[0x10] = (int)local_70;
              FUN_0013a778(lVar19,piVar42[0xf]);
              FUN_00124204(lVar19,iVar17);
            }
            else {
              iVar13 = (int)param_1[7] + 1;
              *(int *)(param_1 + 7) = iVar13;
              piVar30[0xd] = iVar13;
              iVar18 = FUN_0013a0f4(lVar19,0x46,0);
              piVar30[0xc] = iVar18 + 1;
              iVar13 = 0;
              if ((*(byte *)((long)piVar42 + (long)iVar7 * 0x70 + 0x45) >> 3 & 1) == 0) {
                iVar13 = FUN_0013a1bc(lVar19,0x11);
              }
              for (piVar47 = piVar42 + 2; piVar47 < piVar30; piVar47 = piVar47 + 0x1c) {
                if ((((*(long *)(piVar47 + 10) != 0) &&
                     ((*(byte *)((long)piVar47 + 0x3d) >> 4 & 1) == 0)) &&
                    (*(long *)(piVar47 + 4) != 0)) &&
                   (((iVar17 = sqlite3_stricmp(*(undefined8 *)(piVar47 + 2),
                                               *(undefined8 *)(piVar30 + 2)), iVar17 == 0 &&
                     (iVar17 = sqlite3_stricmp(*(undefined8 *)(piVar47 + 4),
                                               *(undefined8 *)(piVar30 + 4)), iVar17 == 0)) &&
                    (iVar17 = FUN_0014a62c(0,*(undefined8 *)(*(long *)(piVar30 + 10) + 0x30),
                                           *(undefined8 *)(*(long *)(piVar47 + 10) + 0x30),
                                           0xffffffff), iVar17 == 0)))) {
                  FUN_0013a0f4(lVar19,0x6f,piVar30[0x10],piVar47[0x10]);
                  *(undefined2 *)(lVar43 + 10) = *(undefined2 *)(*(long *)(piVar47 + 10) + 10);
                  goto LAB_00168a58;
                }
              }
              local_78 = (long *)CONCAT71(local_78._1_7_,0xc);
              local_70 = (int *)0x0;
              local_68 = (undefined8 *)0x0;
              local_78 = (long *)CONCAT44(piVar30[0x10],(int)local_78);
              FUN_0014ddd0(param_1,1,"MATERIALIZE %u",*(undefined4 *)(lVar43 + 0x18));
              FUN_001674a4(param_1,lVar43,&local_78);
LAB_00168a58:
              *(undefined2 *)(*(long *)(piVar30 + 8) + 0x48) = *(undefined2 *)(lVar43 + 10);
              if (iVar13 != 0) {
                FUN_00124204(lVar19,iVar13);
              }
              uVar8 = FUN_0013a76c(lVar19,0x42,piVar30[0xd]);
              lVar43 = FUN_00114ba8(lVar19,iVar18);
              *(undefined4 *)(lVar43 + 4) = uVar8;
            }
            *(undefined1 *)((long)param_1 + 0x1f) = 0;
            *(undefined4 *)(param_1 + 5) = 0;
            if (*(char *)(lVar29 + 0x61) != '\0') goto LAB_00167594;
            local_a8 = (long *)((ulong)local_a8 & 0xffffffff00000000);
            FUN_0011e300(param_2,&local_a8);
            *(int *)((long)param_1 + 0x114) = *(int *)((long)param_1 + 0x114) - (int)local_a8;
            param_1[0x2a] = lVar48;
          }
          else if ((*(byte *)((long)piVar42 + (long)iVar7 * 0x70 + 0x45) >> 4 & 1) == 0) {
            FUN_0013a0f4(lVar19,0xc,piVar30[0xd],piVar30[0xc]);
          }
        }
        piVar30 = piVar30 + 0x1c;
      }
      piVar47 = (int *)*param_2;
      lVar48 = param_2[8];
      lVar43 = param_2[6];
      piVar30 = (int *)param_2[7];
      local_e8 = (byte)*(uint *)((long)param_2 + 0xc) & 1;
      if (((*(uint *)((long)param_2 + 0xc) & 9) == 1) &&
         (iVar7 = FUN_0014a8cc(local_d8,piVar47,0xffffffff), iVar7 == 0)) {
        *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0xfffffffe;
        piVar30 = (int *)FUN_0012a4a0(lVar29,piVar47,0);
        param_2[7] = (long)piVar30;
      }
      if (local_d8 == (int *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar23 = FUN_00148b24(param_1,local_d8,0,*piVar47);
        iVar7 = *(int *)((long)param_1 + 0x34);
        iVar13 = *piVar47;
        *(int *)((long)param_1 + 0x34) = iVar7 + 1;
        local_d0 = CONCAT44(iVar7,(int)local_d0);
        uVar8 = FUN_0013a214(lVar19,0x71,iVar7,*local_d8 + 1 + iVar13,0,uVar23,0xfffffff7);
      }
      local_c0 = CONCAT44(local_c0._4_4_,uVar8);
      if (*param_3 == 0xc) {
        FUN_0013a0f4(lVar19,0x71,*(undefined4 *)(param_3 + 4),*piVar47);
      }
      uVar8 = FUN_00139e74(*(undefined8 *)(lVar19 + 0x18));
      if ((*(uint *)((long)param_2 + 0xc) >> 0xe & 1) == 0) {
        *(undefined2 *)((long)param_2 + 10) = 0x140;
      }
      FUN_0016b2cc(param_1,param_2,uVar8);
      if (((int)param_2[2] == 0) && (-1 < (int)local_c0)) {
        puVar24 = (undefined1 *)FUN_00114ba8(lVar19);
        *puVar24 = 0x72;
        local_b8 = local_b8 | 0x100000000;
      }
      if ((*(uint *)((long)param_2 + 0xc) & 1) == 0) {
        local_e7 = '\0';
      }
      else {
        iVar7 = *(int *)((long)param_1 + 0x34);
        lVar31 = *param_2;
        *(int *)((long)param_1 + 0x34) = iVar7 + 1;
        local_e4 = iVar7;
        uVar23 = FUN_00148b24(param_1,lVar31,0,0);
        local_e0 = FUN_0013a214(lVar19,0x71,iVar7,0,0,uVar23,0xfffffff7);
        FUN_00114b84(lVar19,8);
        local_e7 = '\x03';
      }
      if ((uint)local_108 == 0 && piVar30 == (int *)0x0) {
        lVar48 = param_2[0xe];
        bVar6 = local_e8 != 0;
        uVar41 = *(uint *)((long)param_2 + 0xc);
        if (lVar48 != 0) {
          uVar23 = FUN_0013a18c(param_1);
          if (*(int **)(lVar48 + 8) == (int *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = **(int **)(lVar48 + 8);
          }
          if (*(int **)(lVar48 + 0x10) == (int *)0x0) {
            iVar13 = 0;
          }
          else {
            iVar13 = **(int **)(lVar48 + 0x10);
          }
          iVar7 = iVar7 + iVar13;
          if (iVar7 != 0) {
            lVar31 = param_1[7];
            iVar13 = (int)lVar31 + 1;
            *(int *)(lVar48 + 0x5c) = iVar13;
            *(int *)(param_1 + 7) = iVar7 + (int)lVar31;
            FUN_0013a098(uVar23,0x49,0,iVar13,iVar7 + iVar13 + -1);
          }
          lVar31 = lVar48;
          do {
            if (((*(uint *)(*(long *)(lVar31 + 0x40) + 4) >> 0xc & 1) == 0) ||
               (*(char *)(lVar31 + 0x19) == 'W')) {
              pcVar26 = *(char **)(*(long *)(lVar31 + 0x40) + 0x38);
              if ((pcVar26 == "nth_value") || (pcVar26 == "first_value")) {
                iVar7 = *(int *)((long)param_1 + 0x34);
                lVar20 = param_1[7];
                *(int *)(lVar31 + 0x58) = (int)lVar20 + 1;
                *(int *)((long)param_1 + 0x34) = iVar7 + 1;
                *(int *)(lVar31 + 0x54) = iVar7;
                *(int *)(param_1 + 7) = (int)lVar20 + 2;
LAB_00168af8:
                uVar32 = 0x6f;
                iVar13 = *(int *)(lVar48 + 0x48);
                goto LAB_00168464;
              }
              if ((pcVar26 == "lead") || (pcVar26 == "lag")) {
                iVar7 = *(int *)((long)param_1 + 0x34);
                *(int *)((long)param_1 + 0x34) = iVar7 + 1;
                *(int *)(lVar31 + 0x54) = iVar7;
                goto LAB_00168af8;
              }
            }
            else {
              lVar25 = FUN_00148b24(param_1,*(undefined8 *)(*(long *)(lVar31 + 0x60) + 0x20),0,0);
              iVar7 = *(int *)((long)param_1 + 0x34);
              *(int *)((long)param_1 + 0x34) = iVar7 + 1;
              *(int *)(lVar31 + 0x54) = iVar7;
              lVar20 = param_1[7];
              *(int *)(lVar31 + 0x58) = (int)lVar20 + 1;
              *(int *)(param_1 + 7) = (int)lVar20 + 3;
              if ((lVar25 != 0) &&
                 (*(char *)(*(long *)(*(long *)(lVar31 + 0x40) + 0x38) + 1) == 'i')) {
                **(undefined1 **)(lVar25 + 0x18) = 1;
              }
              FUN_0013a0f4(uVar23,0x71,*(undefined4 *)(lVar31 + 0x54),2);
              FUN_00128718(uVar23,lVar25,0xfffffff7);
              iVar7 = 0;
              uVar32 = 0x46;
              iVar13 = *(int *)(lVar31 + 0x58) + 1;
LAB_00168464:
              FUN_0013a0f4(uVar23,uVar32,iVar7,iVar13);
            }
            lVar31 = *(long *)(lVar31 + 0x30);
          } while (lVar31 != 0);
        }
        lVar43 = FUN_0016f124(param_1,piVar42,lVar43,local_d8,*param_2,
                              uVar41 & 0x4000 | (uint)bVar6 << 8,
                              (long)*(short *)((long)param_2 + 10));
        if (lVar43 != 0) {
          if (*(short *)(lVar43 + 0x60) < *(short *)((long)param_2 + 10)) {
            *(short *)((long)param_2 + 10) = *(short *)(lVar43 + 0x60);
          }
          if (local_e8 != 0) {
            if (*(char *)(lVar43 + 0x47) != '\0') {
              local_e7 = *(char *)(lVar43 + 0x47);
            }
          }
          if (local_d8 != (int *)0x0) {
            local_d0 = CONCAT44(local_d0._4_4_,(int)*(char *)(lVar43 + 0x43));
            if (*(char *)(lVar43 + 0x48) == '\0') {
              uVar9 = *(undefined4 *)(lVar43 + 0x34);
            }
            else {
              uVar9 = *(undefined4 *)
                       (lVar43 + (long)(int)(*(byte *)(lVar43 + 0x42) - 1) * 0x58 + 0x3a8);
            }
            local_b8 = CONCAT44(local_b8._4_4_,uVar9);
            if (*local_d8 == (int)*(char *)(lVar43 + 0x43)) {
              local_d8 = (int *)0x0;
            }
          }
          if ((-1 < (int)local_c0) && (local_d8 == (int *)0x0)) {
            FUN_0012875c(lVar19);
          }
          if (lVar48 == 0) {
            FUN_0016ce24(param_1,param_2,0xffffffff,&local_d8,&local_e8,param_3,
                         *(undefined4 *)(lVar43 + 0x34),*(undefined4 *)(lVar43 + 0x38));
            FUN_0013a934(lVar43);
          }
          else {
            uVar9 = FUN_00139e74(*(undefined8 *)(lVar19 + 0x18));
            uVar10 = FUN_00139e74(*(undefined8 *)(lVar19 + 0x18));
            uVar11 = FUN_00139e74(*(undefined8 *)(lVar19 + 0x18));
            iVar7 = (int)param_1[7] + 1;
            *(int *)(param_1 + 7) = iVar7;
            FUN_00110464(param_1,param_2,lVar43,iVar7,uVar9);
            FUN_0013a0f4(lVar19,0xb,0,uVar11);
            FUN_00114b68(lVar19,uVar9);
            local_b8 = local_b8 & 0xffffffff00000000;
            FUN_0016ce24(param_1,param_2,0xffffffff,&local_d8,&local_e8,param_3,uVar10,uVar11);
            FUN_00114b68(lVar19,uVar10);
            FUN_0013a76c(lVar19,0x42,iVar7);
            FUN_00114b68(lVar19,uVar11);
          }
          local_108 = 0;
          goto LAB_001685d0;
        }
        goto LAB_00167594;
      }
      if (piVar30 == (int *)0x0) {
        *(undefined2 *)((long)param_2 + 10) = 0;
      }
      else {
        piVar40 = (int *)*param_2 + 2;
        for (iVar7 = *(int *)*param_2; 0 < iVar7; iVar7 = iVar7 + -1) {
          *(undefined2 *)((long)piVar40 + 0x1e) = 0;
          piVar40 = piVar40 + 8;
        }
        piVar40 = piVar30 + 2;
        for (iVar7 = *piVar30; 0 < iVar7; iVar7 = iVar7 + -1) {
          *(undefined2 *)((long)piVar40 + 0x1e) = 0;
          piVar40 = piVar40 + 8;
        }
        if (0x42 < *(short *)((long)param_2 + 10)) {
          *(undefined2 *)((long)param_2 + 10) = 0x42;
        }
      }
      iVar7 = FUN_0014a8cc(piVar30,local_d8,0xffffffff);
      uVar9 = FUN_00139e74(*(undefined8 *)(lVar19 + 0x18));
      local_60 = 0;
      auStack_58 = (undefined1  [8])0x0;
      local_50 = (long **)0x0;
      uStack_48 = 0;
      local_30 = CONCAT44(local_30._4_4_,(int)param_1[7] + 1);
      if (piVar30 == (int *)0x0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *piVar30;
      }
      local_38 = CONCAT44(iVar13,(undefined4)local_38);
      local_78 = param_1;
      local_70 = piVar42;
      local_68 = &local_40;
      local_28 = piVar30;
      FUN_00124430(&local_78,piVar47);
      FUN_00124430(&local_78,local_d8);
      if (lVar48 != 0) {
        if (piVar30 != (int *)0x0) {
          local_98 = (undefined1 *)0x0;
          local_90 = (undefined1 *)0x0;
          local_88 = 0;
          local_a0 = (code *)&LAB_0012e310;
          local_a8 = param_1;
          local_80 = param_2;
          FUN_0011dfcc(&local_a8,param_2[8]);
          lVar43 = param_2[6];
        }
        local_a0 = FUN_0014d8f8;
        local_98 = &LAB_001154a8;
        local_90 = &LAB_001154bc;
        local_88 = local_88 & 0xffffffff00000000;
        local_80 = &local_78;
        FUN_0011dfcc(&local_a8,lVar48);
      }
      local_18 = CONCAT44((int)local_18,(int)local_18);
      uVar10 = 0;
      if (param_2[7] == 0) {
        local_108 = 0;
        if (param_2[8] == 0) {
          if ((int)local_8 == 1) {
            piVar40 = *(int **)(*local_10 + 0x20);
            if ((piVar40 != (int *)0x0) && (*piVar40 == 1)) {
              iVar13 = FUN_00112fe0(*(undefined8 *)(*local_10 + 8),&DAT_001b3447);
              uVar11 = 1;
              uVar3 = 0;
              if (iVar13 != 0) {
                iVar13 = FUN_00112fe0(extraout_x8,&DAT_001b344b);
                if (iVar13 != 0) goto LAB_00168d30;
                uVar3 = 1;
                uVar11 = 2;
              }
              local_108 = FUN_0012a4a0(lVar29,piVar40,0);
              if (local_108 != 0) {
                *(undefined1 *)(local_108 + 0x20) = uVar3;
              }
              uVar10 = uVar11;
            }
          }
        }
      }
      else {
        local_108 = 0;
      }
LAB_00168d30:
      for (lVar31 = 0; (int)lVar31 < (int)local_8; lVar31 = lVar31 + 1) {
        local_50 = (long **)((ulong)local_50 | 8);
        FUN_00124430(&local_78,*(undefined8 *)(local_10[lVar31 * 3] + 0x20));
        local_50 = (long **)((ulong)local_50 & 0xfffffffffffffff7);
      }
      local_30 = CONCAT44((int)param_1[7],(undefined4)local_30);
      if (*(char *)(lVar29 + 0x61) != '\0') goto LAB_00167598;
      if (piVar30 == (int *)0x0) {
        if ((((param_2[6] == 0) && (*(int *)*param_2 == 1)) &&
            (piVar30 = (int *)param_2[5], *piVar30 == 1)) && (*(long *)(piVar30 + 0xc) == 0)) {
          puVar44 = *(undefined8 **)(piVar30 + 10);
          pcVar26 = *(char **)((int *)*param_2 + 2);
          if (((*(int *)((long)puVar44 + 0x54) != 0) || (*pcVar26 != -0x61)) ||
             (((int)local_8 == 0 ||
              (((*(uint *)(local_10[1] + 4) >> 8 & 1) == 0 ||
               ((*(uint *)(pcVar26 + 4) >> 4 & 1) != 0)))))) goto LAB_001695c4;
          uVar11 = FUN_0011ecc4(*param_1,puVar44[0xe]);
          iVar7 = *(int *)((long)param_1 + 0x34);
          uVar10 = *(undefined4 *)(puVar44 + 7);
          *(int *)((long)param_1 + 0x34) = iVar7 + 1;
          FUN_00162c0c(param_1,uVar11);
          FUN_00139d54(param_1,uVar11,*(undefined4 *)(puVar44 + 7),0,*puVar44);
          if ((*(uint *)(puVar44 + 8) >> 5 & 1) == 0) {
            puVar27 = (undefined8 *)0x0;
          }
          else {
            puVar27 = (undefined8 *)FUN_0011ea28(puVar44[2]);
          }
          for (puVar28 = (undefined8 *)puVar44[2]; puVar28 != (undefined8 *)0x0;
              puVar28 = (undefined8 *)puVar28[5]) {
            if ((*(byte *)((long)puVar28 + 99) >> 2 & 1) == 0) {
              if ((*(short *)((long)puVar28 + 0x5c) < *(short *)((long)puVar44 + 0x4a)) &&
                 (puVar28[9] == 0)) {
                if (puVar27 == (undefined8 *)0x0) {
                  puVar27 = puVar28;
                }
                else {
                  if (*(short *)((long)puVar28 + 0x5c) < *(short *)((long)puVar27 + 0x5c)) {
                    puVar27 = puVar28;
                  }
                }
              }
            }
          }
          if (puVar27 == (undefined8 *)0x0) {
            lVar43 = 0;
          }
          else {
            uVar10 = *(undefined4 *)(puVar27 + 0xb);
            lVar43 = FUN_0014781c(param_1,puVar27);
          }
          FUN_0013a1cc(lVar19,0x6d,iVar7,uVar10,uVar11,1);
          if (lVar43 != 0) {
            FUN_001287c4(lVar19,0xffffffff,lVar43,0xfffffff7);
          }
          FUN_0013a0f4(lVar19,0x68,iVar7,(int)local_10[2]);
          FUN_0013a76c(lVar19,0x75,iVar7);
          if (*(char *)((long)param_1 + 0x10b) == '\x02') {
            if ((puVar27 == (undefined8 *)0x0) ||
               (((*(uint *)(puVar44 + 8) >> 5 & 1) != 0 &&
                ((*(byte *)((long)puVar27 + 99) & 3) == 2)))) {
              pcVar26 = "";
              pcVar37 = "";
            }
            else {
              pcVar26 = " USING COVERING INDEX ";
              pcVar37 = (char *)*puVar27;
            }
            FUN_0014ddd0(param_1,0,"SCAN TABLE %s%s%s",*puVar44,pcVar26,pcVar37);
          }
        }
        else {
LAB_001695c4:
          iVar7 = 0;
          if (local_18._4_4_ != 0) {
            lVar31 = 0;
            do {
              if ((int)local_8 <= (int)lVar31) {
                if ((int)local_8 == (int)lVar31) {
                  iVar7 = (int)param_1[7] + 1;
                  *(int *)(param_1 + 7) = iVar7;
                  FUN_0013a0f4(lVar19,0x46,0,iVar7);
                  goto LAB_00169604;
                }
                break;
              }
              lVar20 = lVar31 * 3;
              lVar31 = lVar31 + 1;
            } while ((*(uint *)(local_10[lVar20 + 1] + 4) >> 5 & 1) == 0);
            iVar7 = 0;
          }
LAB_00169604:
          FUN_00110178(param_1,&local_40);
          lVar43 = FUN_0016f124(param_1,piVar42,lVar43,local_108,0,uVar10,0);
          if (lVar43 == 0) goto LAB_00167598;
          FUN_00111638(param_1,iVar7,&local_40);
          if (iVar7 != 0) {
            FUN_0013a0f4(lVar19,0x46,1,iVar7);
          }
          if ('\0' < *(char *)(lVar43 + 0x43)) {
            FUN_0013a828(lVar19,*(undefined4 *)(lVar43 + 0x38));
          }
          FUN_0013a934(lVar43);
          FUN_0010ef18(param_1[2],&local_40);
        }
        local_d8 = (int *)0x0;
        FUN_0016c240(param_1,lVar48,uVar9,0x10);
        FUN_0016ce24(param_1,param_2,0xffffffff,0,0,param_3,uVar9);
      }
      else {
        iVar13 = *(int *)((long)param_1 + 0x34);
        *(int *)((long)param_1 + 0x34) = iVar13 + 1;
        local_40 = CONCAT44(iVar13,(undefined4)local_40);
        piVar40 = (int *)FUN_00148b24(param_1,piVar30,0,local_18 & 0xffffffff);
        uVar11 = FUN_0013a214(lVar19,0x72,local_40._4_4_,local_38._4_4_,0,piVar40,0xfffffff7);
        iVar12 = (int)param_1[7];
        iVar13 = iVar12 + 2;
        iVar18 = iVar12 + 3;
        uVar23 = *(undefined8 *)(lVar19 + 0x18);
        *(int *)(param_1 + 7) = iVar18;
        uVar14 = FUN_00139e74(uVar23);
        iVar17 = (int)param_1[7] + 1;
        *(int *)(param_1 + 7) = iVar17;
        uVar15 = FUN_00139e74(*(undefined8 *)(lVar19 + 0x18));
        iVar38 = (int)param_1[7] + 1;
        iVar50 = (int)param_1[7] + *piVar30;
        *(int *)(param_1 + 7) = *piVar30 + iVar50;
        FUN_0013a0f4(lVar19,0x46,0,iVar13);
        FUN_0013a098(lVar19,0x49,0,iVar38,iVar38 + *piVar30 + -1);
        FUN_0013a0f4(lVar19,0xc,iVar17,uVar15);
        uVar10 = 0x40;
        if (iVar7 == 0) {
          uVar10 = 0x240;
        }
        lVar43 = FUN_0016f124(param_1,piVar42,lVar43,piVar30,0,uVar10,0);
        if (lVar43 == 0) goto LAB_00167598;
        if (*piVar30 == (int)*(char *)(lVar43 + 0x43)) {
          if (iVar7 == 0) {
            uVar10 = 0;
            iVar51 = 0;
            bVar6 = false;
            goto LAB_00168fe4;
          }
          iVar51 = 0;
          bVar4 = false;
          uVar46 = *(undefined4 *)(lVar19 + 0xb8);
        }
        else {
          if (local_e8 == 0) {
            pcVar26 = "GROUP BY";
          }
          else {
            pcVar26 = "GROUP BY";
            if ((*(uint *)((long)param_2 + 0xc) & 1) == 0) {
              pcVar26 = "DISTINCT";
            }
          }
          FUN_0014ddd0(param_1,0,"USE TEMP B-TREE FOR %s",pcVar26);
          iVar51 = *piVar30;
          lVar31 = 0;
          iVar45 = iVar51;
          while ((int)lVar31 < (int)local_18) {
            lVar20 = lVar31 * 0x20;
            lVar31 = lVar31 + 1;
            if (iVar45 <= *(int *)(local_20 + lVar20 + 0x10)) {
              iVar45 = iVar45 + 1;
            }
          }
          iVar16 = FUN_00115500(param_1,iVar45);
          FUN_0016c848(param_1,piVar30,iVar16,0,0);
          for (lVar31 = 0; (int)lVar31 < (int)local_18; lVar31 = lVar31 + 1) {
            lVar20 = local_20 + lVar31 * 0x20;
            if (iVar51 <= *(int *)(lVar20 + 0x10)) {
              FUN_0014dca4(lVar19,*(undefined8 *)(local_20 + lVar31 * 0x20),
                           *(undefined4 *)(lVar20 + 8),*(undefined4 *)(lVar20 + 0xc),iVar51 + iVar16
                          );
              iVar51 = iVar51 + 1;
            }
          }
          uVar10 = FUN_001154cc(param_1);
          FUN_0013a098(lVar19,0x66,iVar16,iVar45,uVar10);
          FUN_0013a0f4(lVar19,0x84,local_40._4_4_,uVar10);
          uVar23 = FUN_0011e894(param_1,uVar10);
          FUN_0011e8b8(uVar23,iVar16,iVar45);
          FUN_0013a934(lVar43);
          iVar51 = *(int *)((long)param_1 + 0x34);
          local_38 = CONCAT44(local_38._4_4_,iVar51);
          *(int *)((long)param_1 + 0x34) = iVar51 + 1;
          uVar10 = FUN_001154cc(param_1);
          FUN_0013a098(lVar19,0x74,iVar51,uVar10,iVar45);
          FUN_0013a0f4(lVar19,0x22,local_40._4_4_,uVar9);
          local_40._0_2_ = CONCAT11(1,(undefined1)local_40);
          if (iVar7 == 0) {
            bVar6 = true;
LAB_00168fe4:
            if (((*(ushort *)(lVar29 + 0x5c) >> 2 & 1) == 0) &&
               ((bVar6 || (*(char *)(lVar43 + 0x44) != '\0')))) {
              local_d8 = (int *)0x0;
              FUN_0012875c(lVar19,local_c0 & 0xffffffff);
            }
            uVar46 = *(undefined4 *)(lVar19 + 0xb8);
            bVar4 = false;
            if (!bVar6) goto LAB_00169030;
          }
          else {
            uVar46 = *(undefined4 *)(lVar19 + 0xb8);
          }
          bVar4 = true;
          FUN_0013a098(lVar19,0x7f,local_40._4_4_,uVar10,iVar51);
        }
LAB_00169030:
        uVar36 = 0;
        iVar50 = iVar50 + 1;
        while( true ) {
          iVar7 = *piVar30;
          if (iVar7 <= (int)uVar36) break;
          iVar7 = iVar50 + (int)uVar36;
          if (bVar4) {
            FUN_0013a098(lVar19,0x5a,iVar51,uVar36 & 0xffffffff,iVar7);
          }
          else {
            local_40 = CONCAT71(local_40._1_7_,1);
            FUN_0016b1e8(param_1,*(undefined8 *)(piVar30 + uVar36 * 8 + 2),iVar7);
          }
          uVar36 = uVar36 + 1;
        }
        if (piVar40 != (int *)0x0) {
          *piVar40 = *piVar40 + 1;
        }
        iVar12 = iVar12 + 1;
        FUN_0013a214(lVar19,0x57,iVar38,iVar50,iVar7,piVar40,0xfffffff7);
        iVar7 = *(int *)(lVar19 + 0xb8);
        FUN_0013a098(lVar19,0x10,iVar7 + 1,0);
        FUN_0013a098(param_1[2],0x4d,iVar50,iVar38,*piVar30);
        FUN_0013a0f4(lVar19,0xc,iVar18,uVar14);
        FUN_0013a0f4(lVar19,0x2f,iVar13,uVar9);
        FUN_0013a0f4(lVar19,0xc,iVar17,uVar15);
        FUN_00124204(lVar19,iVar7);
        FUN_00111638(param_1,iVar12,&local_40);
        FUN_0013a0f4(lVar19,0x46,1,iVar12);
        if (bVar4) {
          FUN_0013a0f4(lVar19,3,local_40._4_4_,uVar46);
        }
        else {
          FUN_0013a934(lVar43);
          FUN_0012875c(lVar19,uVar11);
        }
        FUN_0013a0f4(lVar19,0xc,iVar18,uVar14);
        FUN_0013a828(lVar19,uVar9);
        uVar10 = *(undefined4 *)(lVar19 + 0xb8);
        FUN_0013a0f4(lVar19,0x46,1,iVar13);
        FUN_0013a76c(lVar19,0x42,iVar18);
        FUN_00114b68(lVar19,uVar14);
        iVar7 = *(int *)(lVar19 + 0xb8);
        FUN_0013a0f4(lVar19,0x2f,iVar12,iVar7 + 2);
        iVar7 = iVar7 + 1;
        FUN_0013a76c(lVar19,0x42,iVar18);
        FUN_0010ef18(param_1[2],&local_40);
        FUN_0016c240(param_1,lVar48,iVar7,0x10);
        FUN_0016ce24(param_1,param_2,0xffffffff,&local_d8,&local_e8,param_3,iVar7,uVar10);
        FUN_0013a76c(lVar19,0x42,iVar18);
        FUN_00114b68(lVar19,uVar15);
        FUN_00110178(param_1,&local_40);
        FUN_0013a0f4(lVar19,0x46,0,iVar12);
        FUN_0013a76c(lVar19,0x42,iVar17);
      }
      FUN_00114b68(lVar19,uVar9);
LAB_001685d0:
      if (local_e7 == '\x03') {
        FUN_0014ddd0(param_1,0,"USE TEMP B-TREE FOR %s","DISTINCT");
      }
      if (local_d8 != (int *)0x0) {
        pcVar26 = "ORDER BY";
        if (0 < (int)local_d0) {
          pcVar26 = "RIGHT PART OF ORDER BY";
        }
        FUN_0014ddd0(param_1,0,"USE TEMP B-TREE FOR %s",pcVar26);
        lVar48 = param_1[2];
        iVar7 = *piVar47;
        uVar10 = local_c0._4_4_;
        uVar11 = FUN_00139e74(*(undefined8 *)(lVar48 + 0x18));
        piVar42 = local_d8;
        bVar1 = *param_3;
        uVar9 = *(undefined4 *)(param_3 + 4);
        lVar43 = *param_2;
        if (local_c8._4_4_ != 0) {
          FUN_0013a0f4(lVar48,0xc,local_c8 & 0xffffffff);
          FUN_0013a828(lVar48,uVar10);
          FUN_00114b68(lVar48,local_c8._4_4_);
        }
        iVar13 = local_d0._4_4_;
        if ((byte)(bVar1 - 9) < 2 || bVar1 == 0xd) {
          iVar17 = 0;
          iVar18 = *(int *)(param_3 + 8);
        }
        else {
          iVar17 = FUN_001154cc(param_1);
          iVar18 = FUN_00115500(param_1,iVar7);
        }
        iVar38 = *piVar42 - (int)local_d0;
        if ((local_b8 & 0x100000000) == 0) {
          iVar12 = FUN_0013a0f4(lVar48,0x23,iVar13,uVar10);
          FUN_0013a86c(lVar48,*(undefined4 *)((long)param_2 + 0x14),uVar11);
          local_13c = 1;
          iVar50 = iVar13;
        }
        else {
          iVar50 = *(int *)((long)param_1 + 0x34);
          iVar51 = (int)param_1[7] + 1;
          *(int *)(param_1 + 7) = iVar51;
          *(int *)((long)param_1 + 0x34) = iVar50 + 1;
          iVar12 = 0;
          if (local_c8._4_4_ != 0) {
            iVar12 = FUN_0013a1bc(lVar48,0x11);
          }
          FUN_0013a098(lVar48,0x74,iVar50,iVar51,iVar38 + 1 + iVar7);
          if (iVar12 != 0) {
            FUN_00124204(lVar48,iVar12);
          }
          iVar12 = FUN_0013a0f4(lVar48,0x22,iVar13,uVar10);
          FUN_0013a86c(lVar48,*(undefined4 *)((long)param_2 + 0x14),uVar11);
          FUN_0013a098(lVar48,0x7f,iVar13,iVar51,iVar50);
          local_13c = 0;
        }
        lVar31 = 0;
        iVar38 = iVar38 + local_13c + -1;
        while ((int)lVar31 < iVar7) {
          lVar20 = lVar31 * 0x20;
          lVar31 = lVar31 + 1;
          if (*(short *)(lVar43 + 8 + lVar20 + 0x1c) == 0) {
            iVar38 = iVar38 + 1;
          }
        }
        iVar51 = iVar7 + -1;
        puVar39 = (ushort *)(lVar43 + 8 + (long)iVar51 * 0x20 + 0x1c);
        for (; -1 < iVar51; iVar51 = iVar51 + -1) {
          if (*puVar39 == 0) {
            iVar45 = iVar38;
            iVar38 = iVar38 + -1;
          }
          else {
            iVar45 = *puVar39 - 1;
          }
          FUN_0013a098(lVar48,0x5a,iVar50,iVar45,iVar18 + iVar51);
          puVar39 = puVar39 + -0x10;
        }
        switch(bVar1) {
        case 10:
          break;
        case 0xb:
          FUN_0013a214(lVar48,0x66,iVar18,iVar7,iVar17,*(undefined8 *)(param_3 + 0x10),iVar7);
          FUN_0013a1cc(lVar48,0x85,uVar9,iVar17,iVar18,iVar7);
          if (iVar17 != 0) goto LAB_00169804;
          goto LAB_00169820;
        case 0xc:
        case 0xe:
          FUN_0013a0f4(lVar48,0x79,uVar9,iVar17);
          FUN_0013a098(lVar48,0x7a,uVar9,iVar18,iVar17);
          FUN_00114b84(lVar48,8);
          break;
        default:
          if (bVar1 == 9) {
            FUN_0013a0f4(lVar48,0x51,*(undefined4 *)(param_3 + 8),iVar7);
          }
          else {
            FUN_0013a76c(lVar48,0xe,*(undefined4 *)(param_3 + 4));
          }
        }
        if (iVar17 != 0) {
          if (bVar1 == 0xb) {
LAB_00169804:
            FUN_0011e8b8(param_1,iVar18,iVar7);
          }
          else {
            FUN_0011e894(param_1,iVar18);
          }
          FUN_0011e894(param_1,iVar17);
        }
LAB_00169820:
        FUN_00114b68(lVar48,uVar11);
        if ((local_b8 & 0x100000000) == 0) {
          uVar23 = 5;
        }
        else {
          uVar23 = 3;
        }
        FUN_0013a0f4(lVar48,uVar23,iVar13,iVar12 + 1);
        if ((int)local_c8 != 0) {
          FUN_0013a76c(lVar48,0x42);
        }
        FUN_00114b68(lVar48,uVar10);
      }
      FUN_00114b68(lVar19,uVar8);
      uVar41 = (uint)(0 < (int)param_1[6]);
      goto LAB_0016759c;
    }
    uVar23 = FUN_0013a18c(param_1);
    lVar25 = param_2[0xe];
    local_78 = (long *)0x0;
    lVar43 = param_2[5];
    lVar48 = param_2[6];
    uVar32 = *(undefined8 *)(lVar25 + 8);
    lVar21 = *param_1;
    lVar34 = param_2[7];
    lVar31 = param_2[8];
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    uVar32 = FUN_0012a4a0(lVar21,uVar32,0);
    lVar20 = FUN_0013b99c(param_1,uVar32,*(undefined8 *)(lVar25 + 0x10));
    if (((lVar20 != 0) && (param_2[9] != 0)) &&
       (iVar7 = FUN_0014a8cc(lVar20,param_2[9],0xffffffff), iVar7 == 0)) {
      FUN_0012d23c(lVar21,param_2[9]);
      param_2[9] = 0;
    }
    iVar7 = *(int *)((long)param_1 + 0x34);
    lVar33 = *param_2;
    *(int *)((long)param_1 + 0x34) = iVar7 + 1;
    *(int *)(lVar25 + 0x48) = iVar7;
    FUN_0011e044(param_1,lVar25,lVar43,lVar33,&local_78);
    FUN_0011e044(param_1,lVar25,lVar43,param_2[9],&local_78);
    if (local_78 == (long *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)local_78;
    }
    *(undefined4 *)(lVar25 + 0x68) = uVar8;
    local_78 = (long *)FUN_0013b99c(param_1,local_78,*(undefined8 *)(lVar25 + 8));
    local_78 = (long *)FUN_0013b99c(param_1,local_78,*(undefined8 *)(lVar25 + 0x10));
    lVar33 = lVar25;
    do {
      if (local_78 == (long *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (undefined4)*local_78;
      }
      *(undefined4 *)(lVar33 + 0x6c) = uVar8;
      local_78 = (long *)FUN_0013b99c(param_1,local_78,
                                      *(undefined8 *)(*(long *)(lVar33 + 0x60) + 0x20));
      if (*(long *)(lVar33 + 0x38) != 0) {
        uVar32 = FUN_0012a48c(lVar21,*(long *)(lVar33 + 0x38),0);
        local_78 = (long *)FUN_0013b714(*param_1,local_78,uVar32);
      }
      lVar5 = param_1[7];
      *(int *)(lVar33 + 0x4c) = (int)lVar5 + 1;
      iVar7 = (int)lVar5 + 2;
      *(int *)(param_1 + 7) = iVar7;
      *(int *)(lVar33 + 0x50) = iVar7;
      FUN_0013a0f4(uVar23,0x49,0);
      lVar33 = *(long *)(lVar33 + 0x30);
    } while (lVar33 != 0);
    if (local_78 == (long *)0x0) {
      uVar32 = FUN_00125584(lVar21,0x8f,&PTR_s_0_001b2920_0x45_001c9180,0);
      local_78 = (long *)FUN_0013b714(*param_1,0,uVar32);
    }
    lVar43 = FUN_0013ba44(param_1,local_78,lVar43,lVar48,lVar34,lVar31,lVar20,0,0);
    lVar48 = FUN_0013b3e4(lVar21,0,0,0);
    param_2[5] = lVar48;
    if (lVar48 == 0) {
      iVar7 = 0;
      FUN_0012da98(lVar21,lVar43);
    }
    else {
      *(long *)(lVar48 + 0x30) = lVar43;
      FUN_00115b58(param_1,lVar48);
      iVar7 = FUN_001673e4(param_1,param_2[5] + 8);
      if (iVar7 == 0) {
        *(uint *)(lVar43 + 0xc) = *(uint *)(lVar43 + 0xc) | 0x40;
        *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0xfffffff7;
        FUN_0011ecf8(param_1,lVar43,0);
        iVar7 = 0;
      }
      else {
        iVar7 = 7;
      }
      FUN_0013a0f4(uVar23,0x71,*(undefined4 *)(lVar25 + 0x48),(int)*local_78);
    }
    if ((*(char *)(lVar21 + 0x61) == '\0') && (iVar7 == 0)) goto LAB_001676a0;
  }
LAB_00167594:
  local_108 = 0;
LAB_00167598:
  uVar41 = 1;
LAB_0016759c:
  FUN_0012d23c(lVar29,local_108);
  FUN_001269e8(lVar29,local_20);
  FUN_001269e8(lVar29,local_10);
LAB_001675bc:
  FUN_00114be0(param_1);
  return uVar41;
LAB_001698c8:
  uVar41 = FUN_00172238(param_1,param_2,param_3);
  if (param_2[0xb] != 0) {
    return uVar41;
  }
  goto LAB_001675bc;
}

