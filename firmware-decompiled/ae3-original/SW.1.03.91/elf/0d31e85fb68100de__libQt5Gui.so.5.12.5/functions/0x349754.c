// 功能：功能未能确认；函数体调用了 FUN_00349754、FUN_0034d8c8。
// rea decompile_all
// name: FUN_00349754
// address: 0x349754
// body: available
// range: 0x349754-0x349dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00349754(undefined1 param_1 [16],double param_2,double param_3,double param_4,long *param_5
                 ,double *param_6,ulong param_7,long param_8,double *param_9,uint param_10)

{
  double *pdVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  int extraout_w1;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  ulong local_e8;
  uint local_d4;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double dStack_38;
  double local_30 [6];
  
  uVar17 = param_7 & 0xffffffff;
  iVar16 = (int)param_7;
  if (*(char *)(param_6 + 2) == '\0') {
    dVar22 = *param_6;
    dVar21 = param_6[1];
    uVar14 = -(ulong)(param_10 >> 0x1f) & 0xfffffff800000000 | (ulong)param_10 << 3;
    local_40 = *param_9;
    dStack_38 = param_9[1];
    local_30[0] = param_9[2];
    local_30[1] = param_9[3];
    local_30[2] = local_40;
    local_30[3] = dStack_38;
    local_30[4] = local_30[0];
    local_30[5] = local_30[1];
    *(double *)((long)local_30 + uVar14) = dVar22;
    iVar3 = *(int *)((long)param_6 + 0x14);
    *(double *)((long)(local_30 + 2) + uVar14) = dVar21;
    if ((iVar3 < iVar16) && (*(double *)(param_8 + uVar14) <= dVar22)) {
      FUN_00349754(param_5,param_5[6] +
                           *(long *)(param_5[6] + 0x10) +
                           (long)*(int *)((long)param_6 + 0x1c) * 0x28,param_7,param_8,&local_40,
                   param_10 ^ 1);
    }
    if ((*(int *)(param_6 + 3) < iVar16) && (param_6[1] <= *(double *)(param_8 + uVar14 + 0x10))) {
      FUN_00349754(param_5,param_5[6] +
                           *(long *)(param_5[6] + 0x10) + (long)*(int *)(param_6 + 4) * 0x28,uVar17,
                   param_8,local_30 + 2,param_10 ^ 1);
    }
  }
  else {
    pdVar1 = local_30 + 2;
    lVar12 = *(long *)(*param_5 + 0x18) + (long)iVar16 * 0x30;
    local_60 = (double)FUN_0034d8c8(*param_5,uVar17);
    local_d4 = *(uint *)((long)param_6 + 0x1c);
    local_e8 = -(ulong)(local_d4 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_d4 << 2;
    local_58 = param_2;
    local_50 = param_3;
    local_48 = param_4;
    for (; (int)local_d4 < *(int *)(param_6 + 4); local_d4 = local_d4 + 1) {
      iVar3 = *(int *)(param_5[1] + local_e8 + *(long *)(param_5[1] + 0x10));
      if (iVar3 < iVar16) {
        lVar13 = *(long *)(*param_5 + 0x18) + (long)iVar3 * 0x30;
        if ((*(double *)(lVar12 + 0x10) <= *(double *)(lVar13 + 0x10) + *(double *)(lVar13 + 0x20))
           && (*(double *)(lVar13 + 0x10) <= *(double *)(lVar12 + 0x10) + *(double *)(lVar12 + 0x20)
              )) {
          dVar22 = *(double *)(lVar13 + 0x18);
          if ((*(double *)(lVar12 + 0x18) <= dVar22 + *(double *)(lVar13 + 0x28)) &&
             (dVar21 = *(double *)(lVar12 + 0x28), dVar22 <= *(double *)(lVar12 + 0x18) + dVar21)) {
            *(undefined4 *)((long)param_5 + 0x3c) = 0;
            local_b0 = (double)FUN_0034d8c8(*param_5,iVar3);
            local_d0 = local_60;
            local_c8 = local_58;
            local_c0 = local_50;
            local_b8 = local_48;
            dStack_a8 = dVar21;
            local_a0 = dVar22;
            dStack_98 = param_4;
            local_40 = local_b0;
            dStack_38 = dVar21;
            local_30[0] = dVar22;
            local_30[1] = param_4;
            cVar4 = FUN_00347d4c(&local_d0,&local_c0);
            if (cVar4 == '\0') {
              cVar4 = FUN_00347d4c(&local_b0,&local_a0);
              if (cVar4 == '\0') {
                cVar4 = FUN_00347d4c(&local_d0,&local_b0);
                cVar5 = FUN_00347d4c(&local_c0,&local_a0);
                if (cVar4 == '\0' || cVar5 == '\0') {
                  cVar6 = FUN_00347d4c(&local_d0);
                  cVar7 = FUN_00347d4c(&local_c0,&local_b0);
                  if (cVar6 == '\0' || cVar7 == '\0') {
                    local_90 = (double)FUN_0020da94(&local_c0,&local_d0);
                    dStack_88 = dVar21;
                    dVar18 = (double)FUN_0020da94(&local_a0,&local_b0);
                    plVar2 = param_5 + 7;
                    dVar24 = local_90 * dVar21 - dStack_88 * dVar18;
                    dVar20 = dVar21;
                    dVar19 = local_90;
                    dVar23 = dStack_88;
                    local_80 = dVar18;
                    dStack_78 = dVar21;
                    cVar8 = FUN_00347740(dVar24);
                    dVar22 = dStack_a8;
                    if (cVar8 == '\0') {
                      if ((cVar4 == '\0' && cVar6 == '\0') && (cVar5 == '\0' && cVar7 == '\0')) {
                        dVar20 = local_b0 - local_d0;
                        dVar21 = (dVar21 * dVar20 - dVar18 * (dStack_a8 - local_c8)) / dVar24;
                        param_4 = local_c8;
                        if ((0.0 <= dVar21) &&
                           (((dVar18 = 1.0, dVar21 <= 1.0 &&
                             (dVar24 = (dVar23 * dVar20 - (dStack_a8 - local_c8) * dVar19) / dVar24,
                             0.0 <= dVar24)) && (dVar24 <= 1.0)))) {
                          dVar19 = local_d0;
                          dVar23 = local_b0;
                          uVar9 = FUN_00347740(dVar21);
                          uVar9 = uVar9 & 0xff;
                          uVar10 = FUN_00347740(dVar21 - dVar18);
                          uVar10 = uVar10 & 0xff;
                          uVar11 = FUN_00347740(dVar24);
                          cVar4 = FUN_00347740(dVar24 - dVar18,uVar11,(uint)uVar11 & 0xff);
                          if (extraout_w1 == 0 && cVar4 == '\0') {
                            if (uVar9 == 0) {
                              if (uVar10 == 0) goto LAB_00349c5c;
                              param_4 = local_b8;
                              dVar19 = local_c0;
                            }
                          }
                          else {
                            if (uVar9 != 0 || uVar10 != 0) goto LAB_00349b28;
                            if (extraout_w1 == 0) {
LAB_00349c5c:
                              if (cVar4 == '\0') {
                                dVar22 = (double)FUN_0020da94(&local_a0,&local_b0);
                                param_4 = dStack_a8 + dVar20 * dVar24;
                                dVar19 = local_b0 + dVar22 * dVar24;
                              }
                              else {
                                param_4 = dStack_98;
                                dVar19 = local_a0;
                              }
                            }
                            else {
                              param_4 = dVar22;
                              dVar19 = dVar23;
                            }
                          }
                          local_30[2] = dVar21;
                          local_30[3] = dVar24;
                          local_30[4] = dVar19;
                          local_30[5] = param_4;
                          goto LAB_00349b1c;
                        }
                      }
                    }
                    else {
                      local_70 = -dVar23;
                      local_68 = dVar19;
                      local_30[2] = (double)FUN_0020da94(&local_b0,&local_d0);
                      local_30[3] = dVar20;
                      FUN_00347760(&local_70,pdVar1);
                      cVar4 = FUN_00347740();
                      if (cVar4 != '\0') {
                        dVar22 = (double)FUN_00347760(&local_90,&local_90);
                        local_30[2] = (double)FUN_0020da94(&local_b0,&local_d0);
                        local_30[3] = dVar20;
                        dVar21 = (double)FUN_00347760(&local_90,pdVar1);
                        dVar21 = (1.0 / dVar22) * dVar21;
                        local_30[2] = (double)FUN_0020da94(&local_a0,&local_d0);
                        local_30[3] = dVar20;
                        dVar19 = (double)FUN_00347760(&local_90,pdVar1);
                        dVar19 = (1.0 / dVar22) * dVar19;
                        if ((0.0 < dVar21) && (dVar21 < 1.0)) {
                          local_30[3] = 0.0;
                          local_30[4] = local_b0;
                          local_30[5] = dStack_a8;
                          local_30[2] = dVar21;
                          FUN_0034d9f0(plVar2,pdVar1);
                        }
                        if ((0.0 < dVar19) && (dVar19 < 1.0)) {
                          local_30[3] = 1.0;
                          local_30[4] = local_a0;
                          local_30[5] = dStack_98;
                          local_30[2] = dVar19;
                          FUN_0034d9f0(plVar2,pdVar1);
                        }
                        dVar22 = (double)FUN_00347760(&local_80,&local_80);
                        local_30[2] = (double)FUN_0020da94(&local_d0,&local_b0);
                        local_30[3] = dVar20;
                        dVar21 = (double)FUN_00347760(&local_80,pdVar1);
                        dVar21 = (1.0 / dVar22) * dVar21;
                        local_30[2] = (double)FUN_0020da94(&local_c0,&local_b0);
                        local_30[3] = dVar20;
                        dVar20 = (double)FUN_00347760(&local_80,pdVar1);
                        dVar20 = (1.0 / dVar22) * dVar20;
                        if ((0.0 < dVar21) && (dVar21 < 1.0)) {
                          local_30[2] = 0.0;
                          local_30[4] = local_d0;
                          local_30[5] = local_c8;
                          local_30[3] = dVar21;
                          FUN_0034d9f0(plVar2,pdVar1);
                        }
                        if ((0.0 < dVar20) && (dVar20 < 1.0)) {
                          local_30[4] = local_c0;
                          local_30[5] = local_b8;
                          local_30[2] = 1.0;
                          local_30[3] = dVar20;
LAB_00349b1c:
                          FUN_0034d9f0(plVar2,pdVar1);
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_00349b28:
            for (lVar13 = 0; (int)lVar13 < *(int *)((long)param_5 + 0x3c); lVar13 = lVar13 + 1) {
              lVar15 = *param_5;
              local_70 = *(double *)(param_5[8] + lVar13 * 0x20);
              local_30[2] = *(double *)(param_5[8] + lVar13 * 0x20 + 8);
              FUN_0031d368(lVar15);
              uVar9 = *(int *)(lVar15 + 4) - 1;
              local_68 = (double)(ulong)uVar9;
              local_30[3] = (double)(ulong)uVar9;
              FUN_0034dc28(*param_5,uVar17,&local_70);
              FUN_0034dc28(*param_5,iVar3,pdVar1);
            }
          }
        }
      }
      local_e8 = local_e8 + 4;
    }
  }
  return;
}

