// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 200 处的操作。
// rea decompile_all
// name: FUN_00318b7c
// address: 0x318b7c
// body: available
// range: 0x318688-0x318d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00318b7c(long *param_1,long *param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  int local_2a8;
  int local_2a4;
  long *local_2a0;
  long local_298;
  long local_290;
  long local_280;
  long local_278;
  
  piVar14 = (int *)*param_2;
  piVar11 = (int *)param_2[1];
  if (param_1 == (long *)0x0) {
    return 0xfffffffd;
  }
  lVar12 = *param_1;
  if (lVar12 == 0) {
    return 0xfffffffd;
  }
  lVar13 = param_1[1];
  if (lVar13 == 0) {
    return 0xfffffffd;
  }
  lVar8 = param_1[5];
  if (lVar8 != 0) {
    *(int *)(lVar8 + 0xa50) = (int)param_2[10];
  }
  if (param_1[2] < 0x2000) {
    return 0xfffffffa;
  }
  if (piVar11 != (int *)0x0) {
    if ((piVar11[1] == 0) || (*piVar11 < 1)) {
      return 0;
    }
    if (((*(long *)(piVar11 + 6) != 0) && (*(long *)(piVar11 + 2) != 0)) &&
       (piVar11[1] == *(int *)(*(long *)(piVar11 + 6) + (long)*piVar11 * 4 + -4) + 1)) {
      uVar5 = *(uint *)(param_2 + 2);
      uVar2 = uVar5 & 2;
      if ((uVar5 >> 1 & 1) == 0) {
        if (piVar14 != (int *)0x0) {
          if (piVar14[1] == 0) {
            return uVar2;
          }
          if (*piVar14 == 0) {
            return uVar2;
          }
          if (*(long *)(piVar14 + 4) != 0) goto LAB_00318c24;
        }
        return 0xfffffffd;
      }
LAB_00318c24:
      if ((uVar5 & 1) == 0) {
        return 0xfffffffe;
      }
      if (uVar2 == 0) {
        *(undefined8 *)(lVar8 + 200) = 0;
        *(int *)(lVar8 + 0xd0) = piVar14[1];
        *(int *)(lVar8 + 0xd4) = *piVar14;
      }
      else if ((uVar5 >> 2 & 1) == 0) {
        *(undefined8 *)(lVar8 + 200) = 0xffff8000ffff8000;
        *(undefined8 *)(lVar8 + 0xd0) = 0x7fff00007fff;
      }
      else {
        lVar10 = param_2[9];
        *(long *)(lVar8 + 200) = param_2[8];
        *(long *)(lVar8 + 0xd0) = lVar10;
      }
      *(undefined8 *)(lVar8 + 0x50) = 0;
      *(undefined8 *)(lVar8 + 0x58) = 0;
      *(undefined8 *)(lVar8 + 0x40) = 0;
      *(undefined8 *)(lVar8 + 0x48) = 0x100000000;
      *(long *)(lVar8 + 0xa30) = lVar12;
      uVar3 = *(undefined8 *)(piVar11 + 2);
      *(undefined8 *)(lVar8 + 0x78) = *(undefined8 *)piVar11;
      *(undefined8 *)(lVar8 + 0x80) = uVar3;
      *(long *)(lVar8 + 0xa40) = lVar12;
      uVar3 = *(undefined8 *)(piVar11 + 4);
      uVar4 = *(undefined8 *)(piVar11 + 6);
      *(undefined8 *)(lVar8 + 0x60) = 0;
      *(long *)(lVar8 + 0xa38) = lVar13;
      *(undefined8 *)(lVar8 + 0x88) = uVar3;
      *(undefined8 *)(lVar8 + 0x90) = uVar4;
      *(undefined8 *)(lVar8 + 0x98) = *(undefined8 *)(piVar11 + 8);
      *(int *)(lVar8 + 0x8f0) = (int)param_1[3];
      if (piVar14 != (int *)0x0) {
        uVar3 = *(undefined8 *)(piVar14 + 2);
        *(undefined8 *)(lVar8 + 0xa0) = *(undefined8 *)piVar14;
        *(undefined8 *)(lVar8 + 0xa8) = uVar3;
        uVar3 = *(undefined8 *)(piVar14 + 6);
        *(undefined8 *)(lVar8 + 0xb0) = *(undefined8 *)(piVar14 + 4);
        *(undefined8 *)(lVar8 + 0xb8) = uVar3;
        *(undefined8 *)(lVar8 + 0xc0) = *(undefined8 *)(piVar14 + 8);
      }
      *(code **)(lVar8 + 0x8e0) = FUN_0031775c;
      *(long *)(lVar8 + 0x8e8) = lVar8;
      if (uVar2 != 0) {
        *(long *)(lVar8 + 0x8e0) = param_2[3];
        *(long *)(lVar8 + 0x8e8) = param_2[7];
      }
      *(undefined4 *)(lVar8 + 0x8d8) = 0;
      if (*(int *)(lVar8 + 0x7c) < 1) {
        *(undefined8 *)(lVar8 + 0x10) = 0;
        *(undefined8 *)(lVar8 + 0x18) = 0;
        *(undefined8 *)(lVar8 + 0x20) = 0;
        *(undefined8 *)(lVar8 + 0x28) = 0;
      }
      else {
        piVar11 = *(int **)(lVar8 + 0x80);
        iVar6 = *piVar11;
        *(long *)(lVar8 + 0x10) = (long)iVar6;
        *(long *)(lVar8 + 0x18) = (long)iVar6;
        iVar6 = piVar11[1];
        *(long *)(lVar8 + 0x20) = (long)iVar6;
        *(long *)(lVar8 + 0x28) = (long)iVar6;
        piVar14 = piVar11;
        while( true ) {
          piVar9 = piVar14 + 2;
          if (piVar11 + (long)*(int *)(lVar8 + 0x7c) * 2 <= piVar9) break;
          lVar12 = (long)*piVar9;
          lVar13 = (long)piVar14[3];
          if (lVar12 < *(long *)(lVar8 + 0x10)) {
            *(long *)(lVar8 + 0x10) = lVar12;
          }
          if (*(long *)(lVar8 + 0x18) < lVar12) {
            *(long *)(lVar8 + 0x18) = lVar12;
          }
          if (lVar13 < *(long *)(lVar8 + 0x20)) {
            *(long *)(lVar8 + 0x20) = lVar13;
          }
          piVar14 = piVar9;
          if (*(long *)(lVar8 + 0x28) < lVar13) {
            *(long *)(lVar8 + 0x28) = lVar13;
          }
        }
        *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) >> 6;
        *(long *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + 0x3f >> 6;
        *(long *)(lVar8 + 0x20) = *(long *)(lVar8 + 0x20) >> 6;
        *(long *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + 0x3f >> 6;
      }
      lVar12 = (long)*(int *)(lVar8 + 200);
      if (lVar12 < *(long *)(lVar8 + 0x18)) {
        lVar13 = (long)*(int *)(lVar8 + 0xd0);
        if (*(long *)(lVar8 + 0x10) < lVar13) {
          lVar10 = (long)*(int *)(lVar8 + 0xcc);
          if (lVar10 < *(long *)(lVar8 + 0x28)) {
            lVar7 = (long)*(int *)(lVar8 + 0xd4);
            if (*(long *)(lVar8 + 0x20) < lVar7) {
              if (*(long *)(lVar8 + 0x10) < lVar12) {
                *(long *)(lVar8 + 0x10) = lVar12;
              }
              if (*(long *)(lVar8 + 0x20) < lVar10) {
                *(long *)(lVar8 + 0x20) = lVar10;
              }
              if (lVar13 < *(long *)(lVar8 + 0x18)) {
                *(long *)(lVar8 + 0x18) = lVar13;
              }
              if (lVar7 < *(long *)(lVar8 + 0x28)) {
                *(long *)(lVar8 + 0x28) = lVar7;
              }
              local_298 = *(long *)(lVar8 + 0x20);
              lVar12 = *(long *)(lVar8 + 0x28);
              *(long *)(lVar8 + 0x30) = *(long *)(lVar8 + 0x18) - *(long *)(lVar8 + 0x10);
              *(long *)(lVar8 + 0x38) = lVar12 - local_298;
              local_2a4 = 0;
              if ((long)*(int *)(lVar8 + 0x8f0) != 0) {
                local_2a4 = (int)((lVar12 - local_298) / (long)*(int *)(lVar8 + 0x8f0));
              }
              if (local_2a4 == 0) {
                local_2a4 = 1;
              }
              if (0x26 < local_2a4) {
                local_2a4 = 0x27;
              }
              *(undefined4 *)(lVar8 + 0x8f4) = 0;
              local_2a8 = 0;
              do {
                if (local_2a4 <= local_2a8) {
                  if (*(code **)(lVar8 + 0x8e0) != (code *)0x0) {
                    iVar6 = *(int *)(lVar8 + 0xa50);
                    if (iVar6 < *(int *)(lVar8 + 0x8d8)) {
                      if (iVar6 < 0) {
                        iVar6 = 0;
                      }
                      (**(code **)(lVar8 + 0x8e0))
                                (*(int *)(lVar8 + 0x8d8) - iVar6,lVar8 + 0xd8 + (long)iVar6 * 8,
                                 *(undefined8 *)(lVar8 + 0x8e8));
                    }
                  }
                  *(int *)(lVar8 + 0xa50) = *(int *)(lVar8 + 0xa50) - *(int *)(lVar8 + 0x8d8);
                  if ((8 < *(int *)(lVar8 + 0x8f4)) && (0x10 < *(int *)(lVar8 + 0x8f0))) {
                    *(int *)(lVar8 + 0x8f0) = *(int *)(lVar8 + 0x8f0) >> 1;
                  }
                  return 0;
                }
                local_290 = *(int *)(lVar8 + 0x8f0) + local_298;
                if ((local_2a4 + -1 == local_2a8) || (lVar12 < local_290)) {
                  local_290 = lVar12;
                }
                local_280 = local_298;
                local_278 = local_290;
                local_2a0 = &local_280;
                while (&local_280 <= local_2a0) {
                  lVar7 = *(long *)(lVar8 + 0xa30);
                  lVar10 = local_2a0[1];
                  lVar13 = *local_2a0;
                  *(long *)(lVar8 + 0xa40) = lVar7;
                  lVar10 = lVar10 - lVar13;
                  *(long *)(lVar8 + 0xa48) = lVar10;
                  iVar6 = (int)lVar10 * 8;
                  if ((ulong)(long)iVar6 % 0x18 != 0) {
                    iVar6 = (iVar6 + 0x18) - (int)((ulong)(long)iVar6 % 0x18);
                  }
                  uVar1 = lVar7 + iVar6;
                  *(ulong *)(lVar8 + 0x50) = uVar1;
                  lVar13 = (long)((int)((ulong)(long)(int)*(undefined8 *)(lVar8 + 0xa38) / 0x18) *
                                 0x18);
                  if ((uVar1 < (ulong)(lVar7 + lVar13)) &&
                     (lVar13 = lVar13 - iVar6,
                     *(long *)(lVar8 + 0x58) = (lVar13 >> 3) * -0x5555555555555555, 0x18 < lVar13))
                  {
                    for (lVar13 = 0; lVar13 < lVar10; lVar13 = lVar13 + 1) {
                      *(undefined8 *)(lVar7 + lVar13 * 8) = 0;
                    }
                    *(undefined4 *)(lVar8 + 0x4c) = 1;
                    *(undefined8 *)(lVar8 + 0x60) = 0;
                    *(long *)(lVar8 + 0x20) = *local_2a0;
                    *(long *)(lVar8 + 0x28) = local_2a0[1];
                    *(long *)(lVar8 + 0x38) = local_2a0[1] - *local_2a0;
                    iVar6 = FUN_0031831c(lVar8);
                    if (iVar6 != 0) {
                      if (iVar6 != -4) {
                        return 1;
                      }
                      goto LAB_003189b0;
                    }
                    if (*(long *)(lVar8 + 0x60) != 0) {
                      for (lVar13 = 0; lVar13 < *(long *)(lVar8 + 0xa48); lVar13 = lVar13 + 1) {
                        lVar7 = 0;
                        lVar10 = 0;
                        for (piVar14 = *(int **)(*(long *)(lVar8 + 0xa40) + lVar13 * 8);
                            piVar14 != (int *)0x0; piVar14 = *(int **)(piVar14 + 4)) {
                          if ((lVar7 < *piVar14) && (lVar10 != 0)) {
                            FUN_0031759c(lVar8,lVar7,lVar13,lVar10 << 9,*piVar14 - (int)lVar7);
                          }
                          lVar10 = lVar10 + piVar14[1];
                          lVar7 = lVar10 * 0x200 - *(long *)(piVar14 + 2);
                          if ((lVar7 != 0) && (-1 < *piVar14)) {
                            FUN_0031759c(lVar8,(long)*piVar14,lVar13,lVar7,1);
                          }
                          lVar7 = (long)(*piVar14 + 1);
                        }
                        if ((lVar7 < *(long *)(lVar8 + 0x30)) && (lVar10 != 0)) {
                          FUN_0031759c(lVar8,lVar7,lVar13,lVar10 << 9,
                                       (int)*(long *)(lVar8 + 0x30) - (int)lVar7);
                        }
                      }
                    }
                    local_2a0 = local_2a0 + -2;
                  }
                  else {
LAB_003189b0:
                    lVar10 = *local_2a0;
                    lVar7 = local_2a0[1];
                    lVar13 = lVar10 + (lVar7 - lVar10 >> 1);
                    if (lVar10 == lVar13) {
                      return 0xfffffffa;
                    }
                    if ((long)*(int *)(lVar8 + 0x8f0) <= lVar10 - lVar7) {
                      *(int *)(lVar8 + 0x8f4) = *(int *)(lVar8 + 0x8f4) + 1;
                    }
                    local_2a0[2] = lVar10;
                    local_2a0[3] = lVar13;
                    *local_2a0 = lVar13;
                    local_2a0[1] = lVar7;
                    local_2a0 = local_2a0 + 2;
                  }
                }
                local_2a8 = local_2a8 + 1;
                local_298 = local_290;
              } while( true );
            }
          }
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}

