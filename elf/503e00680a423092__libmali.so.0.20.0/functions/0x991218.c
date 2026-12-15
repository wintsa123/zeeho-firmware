// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00991218
// address: 0x991218
// body: available
// range: 0x991218-0x9922e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00991218(long *param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  
  if (0x77 < (long)param_2 - (long)param_1) {
    lVar12 = (long)param_2 - (long)param_1 >> 4;
    uVar13 = lVar12 * 8;
    plVar14 = param_1 + lVar12;
    if (uVar13 < 0x78) {
      plVar1 = param_1;
      if (param_1 != plVar14) {
        while (plVar3 = plVar1 + 1, plVar14 != plVar3) {
          lVar12 = *plVar3;
          if (*(uint *)(lVar12 + 8) < *(uint *)(*param_1 + 8)) {
            sVar10 = (long)plVar3 - (long)param_1;
            if ((long)sVar10 >> 3 == 0) {
              *param_1 = lVar12;
              plVar1 = plVar3;
            }
            else {
              memmove((void *)((long)plVar3 + (8 - sVar10)),param_1,sVar10);
              *param_1 = lVar12;
              plVar1 = plVar3;
            }
          }
          else {
            lVar17 = *plVar1;
            plVar1 = plVar3;
            if (*(uint *)(lVar12 + 8) < *(uint *)(lVar17 + 8)) {
              do {
                plVar2 = plVar1 + -1;
                *plVar1 = lVar17;
                lVar17 = plVar1[-2];
                plVar1 = plVar2;
              } while (*(uint *)(lVar12 + 8) < *(uint *)(lVar17 + 8));
            }
            else {
              plVar2 = plVar3;
            }
            *plVar2 = lVar12;
            plVar1 = plVar3;
          }
        }
      }
    }
    else {
      uVar15 = ((long)uVar13 >> 4) * 8;
      plVar1 = param_1 + ((long)uVar13 >> 4);
      if (uVar15 < 0x78) {
        plVar3 = param_1;
        if (param_1 != plVar1) {
          while (plVar2 = plVar3 + 1, plVar1 != plVar2) {
            lVar12 = *plVar2;
            if (*(uint *)(lVar12 + 8) < *(uint *)(*param_1 + 8)) {
              sVar10 = (long)plVar2 - (long)param_1;
              if ((long)sVar10 >> 3 == 0) {
                *param_1 = lVar12;
                plVar3 = plVar2;
              }
              else {
                memmove((void *)((long)plVar2 + (8 - sVar10)),param_1,sVar10);
                *param_1 = lVar12;
                plVar3 = plVar2;
              }
            }
            else {
              lVar17 = *plVar3;
              plVar3 = plVar2;
              if (*(uint *)(lVar12 + 8) < *(uint *)(lVar17 + 8)) {
                do {
                  plVar4 = plVar3 + -1;
                  *plVar3 = lVar17;
                  lVar17 = plVar3[-2];
                  plVar3 = plVar4;
                } while (*(uint *)(lVar12 + 8) < *(uint *)(lVar17 + 8));
              }
              else {
                plVar4 = plVar2;
              }
              *plVar4 = lVar12;
              plVar3 = plVar2;
            }
          }
        }
      }
      else {
        uVar16 = ((long)uVar15 >> 4) * 8;
        plVar3 = param_1 + ((long)uVar15 >> 4);
        if (uVar16 < 0x78) {
          plVar2 = param_1;
          if (param_1 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
              lVar12 = *plVar4;
              if (*(uint *)(lVar12 + 8) < *(uint *)(*param_1 + 8)) {
                sVar10 = (long)plVar4 - (long)param_1;
                if ((long)sVar10 >> 3 == 0) {
                  *param_1 = lVar12;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar10)),param_1,sVar10);
                  *param_1 = lVar12;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar17 = *plVar2;
                plVar2 = plVar4;
                if (*(uint *)(lVar12 + 8) < *(uint *)(lVar17 + 8)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar17;
                    lVar17 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(uint *)(lVar12 + 8) < *(uint *)(lVar17 + 8));
                }
                else {
                  plVar5 = plVar4;
                }
                *plVar5 = lVar12;
                plVar2 = plVar4;
              }
            }
          }
        }
        else {
          plVar2 = param_1 + ((long)uVar16 >> 4);
          FUN_00991218(param_1,plVar2);
          FUN_00991218(plVar2,plVar3,param_3);
          FUN_00991038(param_1,plVar2,plVar3,((long)uVar16 >> 4) * 8 >> 3,
                       (long)plVar3 - (long)plVar2 >> 3,param_3);
        }
        lVar12 = (long)plVar1 - (long)plVar3;
        if (lVar12 < 0x78) {
          plVar2 = plVar3;
          if (plVar1 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar1 != plVar4) {
              lVar17 = *plVar4;
              if (*(uint *)(lVar17 + 8) < *(uint *)(*plVar3 + 8)) {
                sVar10 = (long)plVar4 - (long)plVar3;
                if ((long)sVar10 >> 3 == 0) {
                  *plVar3 = lVar17;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar10)),plVar3,sVar10);
                  *plVar3 = lVar17;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar7 = *plVar2;
                plVar2 = plVar4;
                if (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar7;
                    lVar7 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8));
                }
                else {
                  plVar5 = plVar4;
                }
                *plVar5 = lVar17;
                plVar2 = plVar4;
              }
            }
          }
        }
        else {
          plVar2 = plVar3 + (lVar12 >> 4);
          FUN_00991218(plVar3,plVar2,param_3);
          FUN_00991218(plVar2,plVar1,param_3);
          FUN_00991038(plVar3,plVar2,plVar1,(lVar12 >> 4) * 8 >> 3,(long)plVar1 - (long)plVar2 >> 3,
                       param_3);
        }
        FUN_00991038(param_1,plVar3,plVar1,(long)uVar16 >> 3,lVar12 >> 3,param_3);
      }
      lVar12 = (long)plVar14 - (long)plVar1;
      if (lVar12 < 0x78) {
        plVar3 = plVar1;
        if (plVar14 != plVar1) {
          while (plVar2 = plVar3 + 1, plVar14 != plVar2) {
            lVar17 = *plVar2;
            if (*(uint *)(lVar17 + 8) < *(uint *)(*plVar1 + 8)) {
              sVar10 = (long)plVar2 - (long)plVar1;
              if ((long)sVar10 >> 3 == 0) {
                *plVar1 = lVar17;
                plVar3 = plVar2;
              }
              else {
                memmove((void *)((long)plVar2 + (8 - sVar10)),plVar1,sVar10);
                *plVar1 = lVar17;
                plVar3 = plVar2;
              }
            }
            else {
              lVar7 = *plVar3;
              plVar3 = plVar2;
              if (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8)) {
                do {
                  plVar4 = plVar3 + -1;
                  *plVar3 = lVar7;
                  lVar7 = plVar3[-2];
                  plVar3 = plVar4;
                } while (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8));
              }
              else {
                plVar4 = plVar2;
              }
              *plVar4 = lVar17;
              plVar3 = plVar2;
            }
          }
        }
      }
      else {
        uVar16 = (lVar12 >> 4) * 8;
        plVar3 = plVar1 + (lVar12 >> 4);
        if (uVar16 < 0x78) {
          plVar2 = plVar1;
          if (plVar1 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
              lVar17 = *plVar4;
              if (*(uint *)(lVar17 + 8) < *(uint *)(*plVar1 + 8)) {
                sVar10 = (long)plVar4 - (long)plVar1;
                if ((long)sVar10 >> 3 == 0) {
                  *plVar1 = lVar17;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar10)),plVar1,sVar10);
                  *plVar1 = lVar17;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar7 = *plVar2;
                plVar2 = plVar4;
                if (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar7;
                    lVar7 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8));
                }
                else {
                  plVar5 = plVar4;
                }
                *plVar5 = lVar17;
                plVar2 = plVar4;
              }
            }
          }
        }
        else {
          plVar2 = plVar1 + ((long)uVar16 >> 4);
          FUN_00991218(plVar1,plVar2,param_3);
          FUN_00991218(plVar2,plVar3,param_3);
          FUN_00991038(plVar1,plVar2,plVar3,((long)uVar16 >> 4) * 8 >> 3,
                       (long)plVar3 - (long)plVar2 >> 3,param_3);
        }
        lVar17 = (long)plVar14 - (long)plVar3;
        if (lVar17 < 0x78) {
          plVar2 = plVar3;
          if (plVar14 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar14 != plVar4) {
              lVar7 = *plVar4;
              if (*(uint *)(lVar7 + 8) < *(uint *)(*plVar3 + 8)) {
                sVar10 = (long)plVar4 - (long)plVar3;
                if ((long)sVar10 >> 3 == 0) {
                  *plVar3 = lVar7;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar10)),plVar3,sVar10);
                  *plVar3 = lVar7;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar11 = *plVar2;
                plVar2 = plVar4;
                if (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar11;
                    lVar11 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8));
                }
                else {
                  plVar5 = plVar4;
                }
                *plVar5 = lVar7;
                plVar2 = plVar4;
              }
            }
          }
        }
        else {
          plVar2 = plVar3 + (lVar17 >> 4);
          FUN_00991218(plVar3,plVar2,param_3);
          FUN_00991218(plVar2,plVar14,param_3);
          FUN_00991038(plVar3,plVar2,plVar14,(lVar17 >> 4) * 8 >> 3,
                       (long)plVar14 - (long)plVar2 >> 3,param_3);
        }
        FUN_00991038(plVar1,plVar3,plVar14,(long)uVar16 >> 3,lVar17 >> 3,param_3);
      }
      FUN_00991038(param_1,plVar1,plVar14,(long)uVar15 >> 3,lVar12 >> 3,param_3);
    }
    lVar12 = (long)param_2 - (long)plVar14;
    if (lVar12 < 0x78) {
      plVar1 = plVar14;
      if (plVar14 != param_2) {
        while (plVar1 = plVar1 + 1, param_2 != plVar1) {
          lVar17 = *plVar1;
          if (*(uint *)(lVar17 + 8) < *(uint *)(*plVar14 + 8)) {
            sVar10 = (long)plVar1 - (long)plVar14;
            if ((long)sVar10 >> 3 == 0) {
              *plVar14 = lVar17;
            }
            else {
              memmove((void *)((long)plVar1 + (8 - sVar10)),plVar14,sVar10);
              *plVar14 = lVar17;
            }
          }
          else {
            lVar7 = plVar1[-1];
            plVar3 = plVar1;
            if (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8)) {
              do {
                plVar2 = plVar3 + -1;
                *plVar3 = lVar7;
                lVar7 = plVar3[-2];
                plVar3 = plVar2;
              } while (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8));
            }
            else {
              plVar2 = plVar1;
            }
            *plVar2 = lVar17;
          }
        }
      }
      FUN_00991038(param_1,plVar14,param_2,(long)uVar13 >> 3,lVar12 >> 3,param_3);
      return;
    }
    uVar15 = (lVar12 >> 4) * 8;
    plVar1 = plVar14 + (lVar12 >> 4);
    if (uVar15 < 0x78) {
      plVar3 = plVar14;
      if (plVar14 != plVar1) {
        while (plVar2 = plVar3 + 1, plVar1 != plVar2) {
          lVar17 = *plVar2;
          if (*(uint *)(lVar17 + 8) < *(uint *)(*plVar14 + 8)) {
            sVar10 = (long)plVar2 - (long)plVar14;
            if ((long)sVar10 >> 3 == 0) {
              *plVar14 = lVar17;
              plVar3 = plVar2;
            }
            else {
              memmove((void *)((long)plVar2 + (8 - sVar10)),plVar14,sVar10);
              *plVar14 = lVar17;
              plVar3 = plVar2;
            }
          }
          else {
            lVar7 = *plVar3;
            plVar3 = plVar2;
            if (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8)) {
              do {
                plVar4 = plVar3 + -1;
                *plVar3 = lVar7;
                lVar7 = plVar3[-2];
                plVar3 = plVar4;
              } while (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8));
            }
            else {
              plVar4 = plVar2;
            }
            *plVar4 = lVar17;
            plVar3 = plVar2;
          }
        }
      }
    }
    else {
      uVar16 = ((long)uVar15 >> 4) * 8;
      plVar3 = plVar14 + ((long)uVar15 >> 4);
      if (uVar16 < 0x78) {
        plVar2 = plVar14;
        if (plVar14 != plVar3) {
          while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
            lVar17 = *plVar4;
            if (*(uint *)(lVar17 + 8) < *(uint *)(*plVar14 + 8)) {
              sVar10 = (long)plVar4 - (long)plVar14;
              if ((long)sVar10 >> 3 == 0) {
                *plVar14 = lVar17;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar10)),plVar14,sVar10);
                *plVar14 = lVar17;
                plVar2 = plVar4;
              }
            }
            else {
              lVar7 = *plVar2;
              plVar2 = plVar4;
              if (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar7;
                  lVar7 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(uint *)(lVar17 + 8) < *(uint *)(lVar7 + 8));
              }
              else {
                plVar5 = plVar4;
              }
              *plVar5 = lVar17;
              plVar2 = plVar4;
            }
          }
        }
      }
      else {
        plVar2 = plVar14 + ((long)uVar16 >> 4);
        FUN_00991218(plVar14,plVar2,param_3);
        FUN_00991218(plVar2,plVar3,param_3);
        FUN_00991038(plVar14,plVar2,plVar3,((long)uVar16 >> 4) * 8 >> 3,
                     (long)plVar3 - (long)plVar2 >> 3,param_3);
      }
      lVar17 = (long)plVar1 - (long)plVar3;
      if (lVar17 < 0x78) {
        plVar2 = plVar3;
        if (plVar1 != plVar3) {
          while (plVar4 = plVar2 + 1, plVar1 != plVar4) {
            lVar7 = *plVar4;
            if (*(uint *)(lVar7 + 8) < *(uint *)(*plVar3 + 8)) {
              sVar10 = (long)plVar4 - (long)plVar3;
              if ((long)sVar10 >> 3 == 0) {
                *plVar3 = lVar7;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar10)),plVar3,sVar10);
                *plVar3 = lVar7;
                plVar2 = plVar4;
              }
            }
            else {
              lVar11 = *plVar2;
              plVar2 = plVar4;
              if (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar11;
                  lVar11 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8));
              }
              else {
                plVar5 = plVar4;
              }
              *plVar5 = lVar7;
              plVar2 = plVar4;
            }
          }
        }
      }
      else {
        plVar2 = plVar3 + (lVar17 >> 4);
        FUN_00991218(plVar3,plVar2,param_3);
        FUN_00991218(plVar2,plVar1,param_3);
        FUN_00991038(plVar3,plVar2,plVar1,(lVar17 >> 4) * 8 >> 3,(long)plVar1 - (long)plVar2 >> 3,
                     param_3);
      }
      FUN_00991038(plVar14,plVar3,plVar1,(long)uVar16 >> 3,lVar17 >> 3,param_3);
    }
    lVar17 = (long)param_2 - (long)plVar1;
    if (lVar17 < 0x78) {
      plVar3 = plVar1;
      if (param_2 != plVar1) {
        while (plVar2 = plVar3 + 1, param_2 != plVar2) {
          lVar7 = *plVar2;
          if (*(uint *)(lVar7 + 8) < *(uint *)(*plVar1 + 8)) {
            sVar10 = (long)plVar2 - (long)plVar1;
            if ((long)sVar10 >> 3 == 0) {
              *plVar1 = lVar7;
              plVar3 = plVar2;
            }
            else {
              memmove((void *)((long)plVar2 + (8 - sVar10)),plVar1,sVar10);
              *plVar1 = lVar7;
              plVar3 = plVar2;
            }
          }
          else {
            lVar11 = *plVar3;
            plVar3 = plVar2;
            if (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8)) {
              do {
                plVar4 = plVar3 + -1;
                *plVar3 = lVar11;
                lVar11 = plVar3[-2];
                plVar3 = plVar4;
              } while (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8));
            }
            else {
              plVar4 = plVar2;
            }
            *plVar4 = lVar7;
            plVar3 = plVar2;
          }
        }
      }
    }
    else {
      uVar16 = (lVar17 >> 4) * 8;
      plVar3 = plVar1 + (lVar17 >> 4);
      if (uVar16 < 0x78) {
        plVar2 = plVar1;
        if (plVar1 != plVar3) {
          while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
            lVar7 = *plVar4;
            if (*(uint *)(lVar7 + 8) < *(uint *)(*plVar1 + 8)) {
              sVar10 = (long)plVar4 - (long)plVar1;
              if ((long)sVar10 >> 3 == 0) {
                *plVar1 = lVar7;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar10)),plVar1,sVar10);
                *plVar1 = lVar7;
                plVar2 = plVar4;
              }
            }
            else {
              lVar11 = *plVar2;
              plVar2 = plVar4;
              if (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar11;
                  lVar11 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8));
              }
              else {
                plVar5 = plVar4;
              }
              *plVar5 = lVar7;
              plVar2 = plVar4;
            }
          }
        }
      }
      else {
        uVar18 = ((long)uVar16 >> 4) * 8;
        plVar2 = plVar1 + ((long)uVar16 >> 4);
        if (uVar18 < 0x78) {
          plVar4 = plVar1;
          if (plVar1 != plVar2) {
            while (plVar5 = plVar4 + 1, plVar2 != plVar5) {
              lVar7 = *plVar5;
              if (*(uint *)(lVar7 + 8) < *(uint *)(*plVar1 + 8)) {
                sVar10 = (long)plVar5 - (long)plVar1;
                if ((long)sVar10 >> 3 == 0) {
                  *plVar1 = lVar7;
                  plVar4 = plVar5;
                }
                else {
                  memmove((void *)((long)plVar5 + (8 - sVar10)),plVar1,sVar10);
                  *plVar1 = lVar7;
                  plVar4 = plVar5;
                }
              }
              else {
                lVar11 = *plVar4;
                plVar4 = plVar5;
                if (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8)) {
                  do {
                    plVar6 = plVar4 + -1;
                    *plVar4 = lVar11;
                    lVar11 = plVar4[-2];
                    plVar4 = plVar6;
                  } while (*(uint *)(lVar7 + 8) < *(uint *)(lVar11 + 8));
                }
                else {
                  plVar6 = plVar5;
                }
                *plVar6 = lVar7;
                plVar4 = plVar5;
              }
            }
          }
        }
        else {
          plVar4 = plVar1 + ((long)uVar18 >> 4);
          FUN_00991218(plVar1,plVar4,param_3);
          FUN_00991218(plVar4,plVar2,param_3);
          FUN_00991038(plVar1,plVar4,plVar2,((long)uVar18 >> 4) * 8 >> 3,
                       (long)plVar2 - (long)plVar4 >> 3,param_3);
        }
        FUN_00991218(plVar2,plVar3,param_3);
        FUN_00991038(plVar1,plVar2,plVar3,(long)uVar18 >> 3,(long)plVar3 - (long)plVar2 >> 3,param_3
                    );
      }
      lVar7 = (long)param_2 - (long)plVar3;
      if (lVar7 < 0x78) {
        plVar2 = plVar3;
        if (param_2 != plVar3) {
          while (plVar4 = plVar2 + 1, param_2 != plVar4) {
            lVar11 = *plVar4;
            if (*(uint *)(lVar11 + 8) < *(uint *)(*plVar3 + 8)) {
              sVar10 = (long)plVar4 - (long)plVar3;
              if ((long)sVar10 >> 3 == 0) {
                *plVar3 = lVar11;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar10)),plVar3,sVar10);
                *plVar3 = lVar11;
                plVar2 = plVar4;
              }
            }
            else {
              lVar8 = *plVar2;
              plVar2 = plVar4;
              if (*(uint *)(lVar11 + 8) < *(uint *)(lVar8 + 8)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar8;
                  lVar8 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(uint *)(lVar11 + 8) < *(uint *)(lVar8 + 8));
              }
              else {
                plVar5 = plVar4;
              }
              *plVar5 = lVar11;
              plVar2 = plVar4;
            }
          }
        }
      }
      else {
        plVar2 = plVar3 + (lVar7 >> 4);
        FUN_00991218(plVar3,plVar2,param_3);
        FUN_00991218(plVar2,param_2,param_3);
        FUN_00991038(plVar3,plVar2,param_2,(lVar7 >> 4) * 8 >> 3,(long)param_2 - (long)plVar2 >> 3,
                     param_3);
      }
      FUN_00991038(plVar1,plVar3,param_2,(long)uVar16 >> 3,lVar7 >> 3,param_3);
    }
    FUN_00991038(plVar14,plVar1,param_2,(long)uVar15 >> 3,lVar17 >> 3,param_3);
    FUN_00991038(param_1,plVar14,param_2,(long)uVar13 >> 3,lVar12 >> 3,param_3);
    return;
  }
  if (param_1 == param_2) {
    return;
  }
  plVar14 = param_1 + 1;
  if (param_2 == plVar14) {
    return;
  }
  lVar12 = *plVar14;
  uVar9 = *(uint *)(lVar12 + 8);
  if (uVar9 < *(uint *)(*param_1 + 8)) goto LAB_009918f8;
  do {
    lVar17 = plVar14[-1];
    plVar1 = plVar14;
    if (uVar9 < *(uint *)(lVar17 + 8)) {
      do {
        plVar3 = plVar1 + -1;
        *plVar1 = lVar17;
        lVar17 = plVar1[-2];
        plVar1 = plVar3;
      } while (*(uint *)(lVar12 + 8) < *(uint *)(lVar17 + 8));
    }
    else {
      plVar3 = plVar14;
    }
    *plVar3 = lVar12;
    while( true ) {
      plVar14 = plVar14 + 1;
      if (param_2 == plVar14) {
        return;
      }
      lVar12 = *plVar14;
      uVar9 = *(uint *)(lVar12 + 8);
      if (*(uint *)(*param_1 + 8) <= uVar9) break;
LAB_009918f8:
      sVar10 = (long)plVar14 - (long)param_1;
      if ((long)sVar10 >> 3 == 0) {
        *param_1 = lVar12;
      }
      else {
        memmove((void *)((long)plVar14 + (8 - sVar10)),param_1,sVar10);
        *param_1 = lVar12;
      }
    }
  } while( true );
}

