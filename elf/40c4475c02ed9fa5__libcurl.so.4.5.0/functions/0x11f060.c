// 功能：功能未能确认；可见对 fileno、read 的调用。
// rea decompile_all
// name: FUN_0011f060
// address: 0x11f060
// body: available
// range: 0x11f060-0x11f93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f060(long *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  byte *pbVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  void *__buf;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined1 auVar19 [16];
  int local_34;
  long local_30;
  long local_28;
  long local_18;
  undefined4 local_10;
  undefined2 local_c;
  ushort local_a;
  int local_8;
  undefined2 local_4;
  ushort local_2;
  
  lVar15 = *param_1;
  uVar2 = (undefined4)param_1[0x4b];
  __buf = *(void **)(lVar15 + 0x1110);
  *param_2 = 1;
  lVar10 = (*(code *)PTR_calloc_00161b38)(1,0x1ed0);
  if (lVar10 == 0) {
    iVar6 = 0x1b;
  }
  else {
    *(long *)(*param_1 + 0x1e8) = lVar10;
    piVar16 = *(int **)(lVar15 + 0x1e8);
    *(undefined4 *)(lVar10 + 0x808) = 1;
    *(undefined4 *)(lVar10 + 0x814) = 1;
    *(undefined4 *)(lVar10 + 0x1414) = 1;
    *(undefined4 *)(lVar10 + 0x1884) = 1;
    *(long *)(lVar10 + 0x1eb8) = lVar10 + 0x1cb8;
    *(undefined8 *)(lVar10 + 0x1408) = 0x100000001;
    *(undefined4 *)(lVar10 + 0x1ec8) = 0;
    iVar6 = FUN_0011e768(param_1);
    if (iVar6 == 0) {
      local_c = 1;
      local_10 = uVar2;
      if ((*(byte *)(lVar15 + 0xf20) & 1) == 0) {
        local_8 = fileno(*(FILE **)(lVar15 + 0x1520));
        local_34 = 2;
        local_4 = 1;
        uVar7 = 1000;
      }
      else {
        uVar7 = 100;
        local_34 = 1;
      }
      local_30 = 0;
      local_28 = 0;
      do {
        iVar8 = FUN_0012a8e4(&local_10,local_34,uVar7);
        if (iVar8 == -1) break;
        if (iVar8 == 0) {
          local_a = 0;
          local_2 = 0;
        }
        if ((local_a & 1) == 0) {
LAB_0011f200:
          local_18 = 0;
          if (local_34 == 2) {
            if ((local_2 & 1) != 0) {
              local_18 = read(local_8,__buf,*(size_t *)(lVar15 + 0xbc8));
              goto LAB_0011f22c;
            }
          }
          else {
            iVar8 = (**(code **)(lVar15 + 0x1518))
                              (__buf,1,*(undefined8 *)(lVar15 + 0xbc8),
                               *(undefined8 *)(lVar15 + 0x1520));
            local_18 = (long)iVar8;
            if (local_18 == 0x10000000) goto LAB_0011f2cc;
            if (local_18 == 0x10000001) goto LAB_0011f880;
LAB_0011f22c:
            if (0 < local_18) {
              iVar6 = FUN_0011ea2c(param_1,__buf);
              if (iVar6 == 0) {
                local_30 = local_30 + local_18;
                FUN_0010c4d8(lVar15,local_30);
                goto LAB_0011f880;
              }
              goto LAB_0011f2cc;
            }
          }
          bVar5 = local_18 == 0;
        }
        else {
          iVar6 = FUN_00113a34(param_1,uVar2,__buf,*(undefined8 *)(lVar15 + 0xbc8),&local_18);
          if (iVar6 == 0x51) {
LAB_0011f880:
            bVar5 = true;
          }
          else {
            if ((iVar6 == 0) && (0 < local_18)) {
              iVar8 = -1;
              local_28 = local_28 + local_18;
              FUN_0010c3d8(lVar15,local_28);
              lVar4 = local_18;
              puVar17 = *(undefined4 **)(*param_1 + 0x1e8);
              pbVar1 = (byte *)(puVar17 + 0x7ae);
              for (lVar10 = 0; iVar13 = (int)lVar10, lVar4 != lVar10; lVar10 = lVar10 + 1) {
                bVar3 = *(byte *)((long)__buf + lVar10);
                switch(puVar17[0x7b2]) {
                case 0:
                  if (bVar3 == 0xff) {
                    puVar17[0x7b2] = 1;
                    goto joined_r0x0011f29c;
                  }
                  if (bVar3 == 0xd) {
                    puVar17[0x7b2] = 6;
                  }
LAB_0011f310:
                  if (iVar8 == -1) {
                    iVar8 = iVar13;
                  }
                  break;
                case 1:
switchD_0011f28c_caseD_1:
                  switch(bVar3) {
                  case 0xfa:
                    *(undefined4 **)(puVar17 + 0x7ae) = puVar17 + 0x72e;
LAB_0011f348:
                    uVar9 = 7;
                    break;
                  case 0xfb:
                    uVar9 = 2;
                    break;
                  case 0xfc:
                    uVar9 = 3;
                    break;
                  case 0xfd:
                    uVar9 = 4;
                    break;
                  case 0xfe:
                    uVar9 = 5;
                    break;
                  case 0xff:
                    puVar17[0x7b2] = 0;
                    goto LAB_0011f310;
                  default:
                    goto switchD_0011f6a0_default;
                  }
LAB_0011f31c:
                  puVar17[0x7b2] = uVar9;
                  break;
                case 2:
                  lVar14 = *(long *)(*param_1 + 0x1e8);
                  *puVar17 = 1;
                  lVar14 = lVar14 + (ulong)bVar3 * 4;
                  iVar13 = *(int *)(lVar14 + 0xc08);
                  if (iVar13 == 2) {
                    if (*(int *)(lVar14 + 0x1008) == 0) {
                      *(undefined4 *)(lVar14 + 0xc08) = 1;
                    }
                    else if (*(int *)(lVar14 + 0x1008) == 1) {
                      *(undefined4 *)(lVar14 + 0xc08) = 3;
                      *(undefined4 *)(lVar14 + 0x1008) = 0;
                      goto LAB_0011f3e0;
                    }
                  }
                  else if (iVar13 == 3) {
                    if (*(int *)(lVar14 + 0x1008) == 0) goto LAB_0011f46c;
                    if (*(int *)(lVar14 + 0x1008) == 1) {
                      *(undefined4 *)(lVar14 + 0xc08) = 1;
                      goto LAB_0011f3bc;
                    }
                  }
                  else if (iVar13 == 0) {
                    if (*(int *)(lVar14 + 0x1408) == 1) {
                      *(undefined4 *)(lVar14 + 0xc08) = 1;
LAB_0011f394:
                      uVar12 = 0xfd;
                      goto LAB_0011f3e8;
                    }
LAB_0011f3e0:
                    uVar12 = 0xfe;
LAB_0011f3e8:
                    FUN_0011e9d0(param_1,uVar12,bVar3);
                  }
                  goto switchD_0011f6a0_default;
                case 3:
                  *puVar17 = 1;
                  lVar14 = *(long *)(*param_1 + 0x1e8) + (ulong)bVar3 * 4;
                  iVar13 = *(int *)(lVar14 + 0xc08);
                  if (iVar13 == 2) {
                    if (*(int *)(lVar14 + 0x1008) == 0) {
LAB_0011f46c:
                      *(undefined4 *)(lVar14 + 0xc08) = 0;
                    }
                    else if (*(int *)(lVar14 + 0x1008) == 1) {
                      *(undefined4 *)(lVar14 + 0xc08) = 0;
LAB_0011f3bc:
                      *(undefined4 *)(lVar14 + 0x1008) = 0;
                    }
                  }
                  else if (iVar13 == 3) {
                    if (*(int *)(lVar14 + 0x1008) == 0) goto LAB_0011f46c;
                    if (*(int *)(lVar14 + 0x1008) == 1) {
                      *(undefined4 *)(lVar14 + 0xc08) = 2;
                      *(undefined4 *)(lVar14 + 0x1008) = 0;
                      goto LAB_0011f394;
                    }
                  }
                  else if (iVar13 == 1) {
                    *(undefined4 *)(lVar14 + 0xc08) = 0;
                    goto LAB_0011f3e0;
                  }
                  goto switchD_0011f6a0_default;
                case 4:
                  lVar14 = *(long *)(*param_1 + 0x1e8);
                  *puVar17 = 1;
                  lVar14 = lVar14 + (ulong)bVar3 * 4;
                  iVar13 = *(int *)(lVar14 + 8);
                  if (iVar13 == 2) {
                    if (*(int *)(lVar14 + 0x408) == 0) {
                      *(undefined4 *)(lVar14 + 8) = 1;
LAB_0011f4c8:
                      if (*(int *)(lVar14 + 0x1808) == 1) {
LAB_0011f4f8:
                        FUN_0011eea0(param_1,bVar3);
                      }
                    }
                    else if (*(int *)(lVar14 + 0x408) == 1) {
                      *(undefined4 *)(lVar14 + 8) = 3;
                      *(undefined4 *)(lVar14 + 0x1008) = 0;
LAB_0011f548:
                      uVar12 = 0xfc;
                      goto LAB_0011f3e8;
                    }
                  }
                  else if (iVar13 == 3) {
                    if (*(int *)(lVar14 + 0x408) == 0) {
                      *(undefined4 *)(lVar14 + 8) = 0;
                    }
                    else if (*(int *)(lVar14 + 0x408) == 1) {
                      *(undefined4 *)(lVar14 + 8) = 1;
                      *(undefined4 *)(lVar14 + 0x408) = 0;
                    }
                  }
                  else if (iVar13 == 0) {
                    if (*(int *)(lVar14 + 0x808) == 1) {
                      *(undefined4 *)(lVar14 + 8) = 1;
                      FUN_0011e9d0(param_1,0xfb,bVar3);
                      goto LAB_0011f4c8;
                    }
                    if (*(int *)(lVar14 + 0x1808) != 1) goto LAB_0011f548;
                    *(undefined4 *)(lVar14 + 8) = 1;
                    FUN_0011e9d0(param_1,0xfb,bVar3);
                    goto LAB_0011f4f8;
                  }
                  goto switchD_0011f6a0_default;
                case 5:
                  *puVar17 = 1;
                  lVar14 = *(long *)(*param_1 + 0x1e8) + (ulong)bVar3 * 4;
                  iVar13 = *(int *)(lVar14 + 8);
                  if (iVar13 == 2) {
                    if (*(int *)(lVar14 + 0x408) == 0) {
LAB_0011f5d8:
                      *(undefined4 *)(lVar14 + 8) = 0;
                    }
                    else if (*(int *)(lVar14 + 0x408) == 1) {
                      *(undefined4 *)(lVar14 + 8) = 0;
                      *(undefined4 *)(lVar14 + 0x408) = 0;
                    }
                  }
                  else if (iVar13 == 3) {
                    if (*(int *)(lVar14 + 0x408) == 0) goto LAB_0011f5d8;
                    if (*(int *)(lVar14 + 0x408) == 1) {
                      *(undefined4 *)(lVar14 + 8) = 2;
                      uVar12 = 0xfb;
                      *(undefined4 *)(lVar14 + 0x408) = 0;
                      goto LAB_0011f3e8;
                    }
                  }
                  else if (iVar13 == 1) {
                    *(undefined4 *)(lVar14 + 8) = 0;
                    goto LAB_0011f548;
                  }
                  goto switchD_0011f6a0_default;
                case 6:
                  puVar17[0x7b2] = 0;
                  if (bVar3 != 0) goto LAB_0011f310;
joined_r0x0011f29c:
                  if (iVar8 != -1) {
                    iVar8 = FUN_00114058(param_1,1,(long)__buf + (long)iVar8,(long)(iVar13 - iVar8))
                    ;
                    if (iVar8 != 0) goto LAB_0011f2c8;
                  }
                  iVar8 = -1;
                  break;
                case 7:
                  if (bVar3 == 0xff) {
                    uVar9 = 8;
                    goto LAB_0011f31c;
                  }
                  pbVar11 = *(byte **)(puVar17 + 0x7ae);
                  if (pbVar11 < pbVar1) {
                    *(byte **)(puVar17 + 0x7ae) = pbVar11 + 1;
                    *pbVar11 = bVar3;
                  }
                  break;
                case 8:
                  pbVar11 = *(byte **)(puVar17 + 0x7ae);
                  if (bVar3 != 0xf0) {
                    if (bVar3 != 0xff) {
                      if (pbVar11 < pbVar1) {
                        *(byte **)(puVar17 + 0x7ae) = pbVar11 + 1;
                        *pbVar11 = 0xff;
                      }
                      pbVar11 = *(byte **)(puVar17 + 0x7ae);
                      if (pbVar11 < pbVar1) {
                        *(byte **)(puVar17 + 0x7ae) = pbVar11 + 1;
                        *pbVar11 = bVar3;
                      }
                      *(long *)(puVar17 + 0x7b0) = *(long *)(puVar17 + 0x7ae) + -2;
                      *(undefined4 **)(puVar17 + 0x7ae) = puVar17 + 0x72e;
                      FUN_0011ec28(param_1);
                      puVar17[0x7b2] = 1;
                      goto switchD_0011f28c_caseD_1;
                    }
                    if (pbVar11 < pbVar1) {
                      *(byte **)(puVar17 + 0x7ae) = pbVar11 + 1;
                      *pbVar11 = 0xff;
                    }
                    goto LAB_0011f348;
                  }
                  if (pbVar11 < pbVar1) {
                    *(byte **)(puVar17 + 0x7ae) = pbVar11 + 1;
                    *pbVar11 = 0xff;
                  }
                  pbVar11 = *(byte **)(puVar17 + 0x7ae);
                  if (pbVar11 < pbVar1) {
                    *(byte **)(puVar17 + 0x7ae) = pbVar11 + 1;
                    *pbVar11 = 0xf0;
                  }
                  *(long *)(puVar17 + 0x7b0) = *(long *)(puVar17 + 0x7ae) + -2;
                  *(undefined4 **)(puVar17 + 0x7ae) = puVar17 + 0x72e;
                  FUN_0011ec28(param_1);
switchD_0011f6a0_default:
                  puVar17[0x7b2] = 0;
                }
              }
              if (iVar8 != -1) {
                iVar8 = FUN_00114058(param_1,1,(long)__buf + (long)iVar8,(long)(iVar13 - iVar8));
                if (iVar8 != 0) {
LAB_0011f2c8:
                  iVar6 = iVar8;
                  goto LAB_0011f2cc;
                }
              }
              if ((*piVar16 != 0) && (piVar16[1] == 0)) {
                iVar8 = 0;
                piVar18 = (int *)(*(long *)(*param_1 + 0x1e8) + 0x808);
                do {
                  while (iVar8 == 1) {
                    piVar18 = piVar18 + 1;
                    iVar8 = 2;
                  }
                  if (*piVar18 == 1) {
                    lVar10 = *(long *)(*param_1 + 0x1e8) + (long)iVar8 * 4;
                    iVar13 = *(int *)(lVar10 + 8);
                    if (iVar13 == 2) {
                      if (*(int *)(lVar10 + 0x408) == 1) {
                        *(undefined4 *)(lVar10 + 0x408) = 0;
                      }
                    }
                    else if (iVar13 == 3) {
                      if (*(int *)(lVar10 + 0x408) == 0) {
                        *(undefined4 *)(lVar10 + 0x408) = 1;
                      }
                    }
                    else if (iVar13 == 0) {
                      *(undefined4 *)(lVar10 + 8) = 2;
                      FUN_0011e9d0(param_1,0xfb,iVar8);
                    }
                  }
                  if (piVar18[0x300] == 1) {
                    lVar10 = *(long *)(*param_1 + 0x1e8) + (long)iVar8 * 4;
                    iVar13 = *(int *)(lVar10 + 0xc08);
                    if (iVar13 == 2) {
                      if (*(int *)(lVar10 + 0x1008) == 1) {
                        *(undefined4 *)(lVar10 + 0x1008) = 0;
                      }
                    }
                    else if (iVar13 == 3) {
                      if (*(int *)(lVar10 + 0x1008) == 0) {
                        *(undefined4 *)(lVar10 + 0x1008) = 1;
                      }
                    }
                    else if (iVar13 == 0) {
                      *(undefined4 *)(lVar10 + 0xc08) = 2;
                      FUN_0011e9d0(param_1,0xfd,iVar8);
                    }
                  }
                  iVar8 = iVar8 + 1;
                  piVar18 = piVar18 + 1;
                } while (iVar8 != 0x28);
                piVar16[1] = 1;
              }
              goto LAB_0011f200;
            }
LAB_0011f2cc:
            bVar5 = false;
          }
        }
        if (*(long *)(lVar15 + 0x7a0) != 0) {
          auVar19 = FUN_0010af94();
          lVar10 = FUN_0010afdc(auVar19._0_8_,auVar19._8_8_,param_1[0x49],param_1[0x4a]);
          if (*(long *)(lVar15 + 0x7a0) <= lVar10) {
            bVar5 = false;
            iVar6 = 0x1c;
            FUN_00113d60(lVar15,"Time-out");
          }
        }
        iVar8 = FUN_0010c528(param_1);
        if (iVar8 != 0) {
          iVar6 = 0x2a;
          break;
        }
      } while (bVar5);
      FUN_00121db4(lVar15,0xffffffff,0xffffffffffffffff,0,0xffffffff);
    }
  }
  return iVar6;
}

