// 功能：功能未能确认；函数体调用了 FUN_00125458、FUN_00125848。
// rea decompile_all
// name: FUN_001181cc
// address: 0x1181cc
// body: available
// range: 0x1181cc-0x11865b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001181cc(long param_1,long param_2,uint *param_3)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  undefined8 uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  int local_4;
  
  lVar13 = *(long *)(param_1 + 0xc0);
  lVar19 = *(long *)(param_1 + 0x480);
  uVar16 = *(undefined8 *)(lVar13 + 0x38);
  local_4 = FUN_00125458(lVar13);
  if (local_4 == 0) {
    sVar3 = FUN_00125848(lVar13,&local_4);
    if (local_4 == 0) {
      if (sVar3 == 1) {
        lVar8 = FUN_00125c5c(lVar13,&local_4);
        if (local_4 == 0) {
          uVar4 = FUN_00125848(lVar13,&local_4);
          *param_3 = (uint)uVar4;
          if (local_4 == 0) {
            if (uVar4 != 0) {
              lVar17 = FUN_00127d8c(uVar16,8,0,uVar4,0,&local_4);
              if (local_4 == 0) {
                for (uVar14 = 0; (uint)uVar14 < *param_3; uVar14 = (ulong)((uint)uVar14 + 1)) {
                  uVar9 = FUN_00125c5c(lVar13,&local_4);
                  *(undefined8 *)(lVar17 + uVar14 * 8) = uVar9;
                  if (local_4 != 0) goto LAB_00118210;
                }
                local_4 = FUN_00125458(lVar13,param_2 + lVar8);
                if (local_4 == 0) {
                  uVar5 = FUN_00125848(lVar13,&local_4);
                  *(undefined2 *)(param_3 + 4) = uVar5;
                  if (local_4 == 0) {
                    uVar4 = FUN_00125848(lVar13,&local_4);
                    param_3[5] = (uint)uVar4;
                    if (local_4 == 0) {
                      if ((uint)(ushort)param_3[4] == **(uint **)(lVar19 + 0x18)) {
                        uVar9 = FUN_00127d8c(uVar16,8,0,uVar4,0,&local_4);
                        *(undefined8 *)(param_3 + 6) = uVar9;
                        if (local_4 == 0) {
                          for (uVar14 = 0; (uint)uVar14 < param_3[5];
                              uVar14 = (ulong)((uint)uVar14 + 1)) {
                            lVar19 = *(long *)(param_3 + 6);
                            uVar9 = FUN_00127d8c(uVar16,0x18,0,(short)param_3[4],0,&local_4);
                            *(undefined8 *)(lVar19 + uVar14 * 8) = uVar9;
                            if (local_4 != 0) goto LAB_00118210;
                            puVar15 = *(ulong **)(*(long *)(param_3 + 6) + uVar14 * 8);
                            for (uVar18 = 0; uVar18 < (ushort)param_3[4]; uVar18 = uVar18 + 1) {
                              uVar10 = FUN_00125848(lVar13,&local_4);
                              if (local_4 != 0) goto LAB_00118210;
                              uVar11 = FUN_00125848(lVar13,&local_4);
                              if ((local_4 != 0) ||
                                 (uVar12 = FUN_00125848(lVar13,&local_4), local_4 != 0))
                              goto LAB_00118210;
                              *puVar15 = -((uVar10 & 0xffffffff) >> 0xf & 1) & 0xfffffffffffc0000 |
                                         (uVar10 & 0xffff) << 2;
                              puVar15[1] = -((uVar11 & 0xffffffff) >> 0xf & 1) & 0xfffffffffffc0000
                                           | (uVar11 & 0xffff) << 2;
                              puVar15[2] = -(uVar12 >> 0xf & 1) & 0xfffffffffffc0000 |
                                           (uVar12 & 0xffff) << 2;
                              puVar15 = puVar15 + 3;
                            }
                          }
                          uVar9 = FUN_00127d8c(uVar16,0x18,0,*param_3,0,&local_4);
                          *(undefined8 *)(param_3 + 2) = uVar9;
                          if (local_4 == 0) {
                            for (uVar18 = 0; uVar18 < *param_3; uVar18 = uVar18 + 1) {
                              lVar8 = *(long *)(param_3 + 2);
                              lVar19 = (ulong)uVar18 * 0x18;
                              local_4 = FUN_00125458(lVar13,param_2 + *(long *)(lVar17 + (ulong)
                                                  uVar18 * 8));
                              piVar1 = (int *)(lVar8 + lVar19);
                              if (local_4 != 0) break;
                              uVar6 = FUN_00125848(lVar13,&local_4);
                              *(uint *)(lVar8 + lVar19) = uVar6 & 0xffff;
                              if (local_4 != 0) break;
                              uVar6 = FUN_00125848(lVar13,&local_4);
                              if (local_4 != 0) break;
                              uVar4 = FUN_00125848(lVar13,&local_4);
                              uVar20 = (uint)uVar4;
                              piVar1[1] = uVar20;
                              if (local_4 != 0) break;
                              if ((uVar20 < (uVar6 & 0xffff)) || (param_3[5] < uVar20))
                              goto LAB_0011833c;
                              uVar9 = FUN_00127d8c(uVar16,4,0,uVar4,0,&local_4);
                              *(undefined8 *)(piVar1 + 2) = uVar9;
                              if (local_4 != 0) break;
                              uVar20 = 0;
                              while( true ) {
                                if ((uint)piVar1[1] <= uVar20) break;
                                uVar7 = FUN_00125848(lVar13,&local_4);
                                *(uint *)(*(long *)(piVar1 + 2) + (ulong)uVar20 * 4) =
                                     uVar7 & 0xffff;
                                if (local_4 != 0) goto LAB_00118210;
                                if (param_3[5] <= (uVar7 & 0xffff)) goto LAB_0011833c;
                                uVar20 = uVar20 + 1;
                              }
                              uVar9 = FUN_00127d8c(uVar16,2,0,piVar1[1] * *(int *)(lVar8 + lVar19),0
                                                   ,&local_4);
                              *(undefined8 *)(piVar1 + 4) = uVar9;
                              if (local_4 != 0) break;
                              uVar20 = 0;
                              while (uVar20 < (uint)(*piVar1 * piVar1[1])) {
                                uVar7 = 0;
                                while( true ) {
                                  uVar14 = (ulong)(uVar20 + uVar7);
                                  if ((uVar6 & 0xffff) <= uVar7) break;
                                  uVar5 = FUN_00125848(lVar13,&local_4);
                                  if (local_4 != 0) goto LAB_00118210;
                                  uVar7 = uVar7 + 1;
                                  *(undefined2 *)(*(long *)(piVar1 + 4) + uVar14 * 2) = uVar5;
                                }
                                while (uVar7 = (uint)uVar14, uVar7 - uVar20 < (uint)piVar1[1]) {
                                  cVar2 = FUN_001257c4(lVar13,&local_4);
                                  if (local_4 != 0) goto LAB_00118210;
                                  *(short *)(*(long *)(piVar1 + 4) + uVar14 * 2) = (short)cVar2;
                                  uVar14 = (ulong)(uVar7 + 1);
                                }
                                uVar20 = uVar7;
                              }
                            }
                          }
                        }
                      }
                      else {
LAB_0011833c:
                        local_4 = 8;
                      }
                    }
                  }
                }
              }
              goto LAB_00118210;
            }
            goto LAB_00118260;
          }
        }
      }
      else {
LAB_00118260:
        local_4 = 8;
      }
    }
  }
  lVar17 = 0;
LAB_00118210:
  FUN_0012660c(uVar16,lVar17);
  return local_4;
}

