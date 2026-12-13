// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b15d30
// address: 0xb15d30
// body: available
// range: 0xb15d30-0xb16dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b15d30(long *param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  size_t sVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  
  if (0x77 < (long)param_2 - (long)param_1) {
    lVar11 = (long)param_2 - (long)param_1 >> 4;
    uVar12 = lVar11 * 8;
    plVar13 = param_1 + lVar11;
    if (uVar12 < 0x78) {
      plVar1 = param_1;
      if (param_1 != plVar13) {
        while (plVar3 = plVar1 + 1, plVar13 != plVar3) {
          lVar11 = *plVar3;
          if (*(float *)(*param_1 + 0x74) < *(float *)(lVar11 + 0x74)) {
            sVar9 = (long)plVar3 - (long)param_1;
            if ((long)sVar9 >> 3 == 0) {
              *param_1 = lVar11;
              plVar1 = plVar3;
            }
            else {
              memmove((void *)((long)plVar3 + (8 - sVar9)),param_1,sVar9);
              *param_1 = lVar11;
              plVar1 = plVar3;
            }
          }
          else {
            lVar16 = *plVar1;
            plVar1 = plVar3;
            if (*(float *)(lVar16 + 0x74) < *(float *)(lVar11 + 0x74)) {
              do {
                plVar2 = plVar1 + -1;
                *plVar1 = lVar16;
                lVar16 = plVar1[-2];
                plVar1 = plVar2;
              } while (*(float *)(lVar16 + 0x74) < *(float *)(lVar11 + 0x74));
            }
            else {
              plVar2 = plVar3;
            }
            *plVar2 = lVar11;
            plVar1 = plVar3;
          }
        }
      }
    }
    else {
      uVar14 = ((long)uVar12 >> 4) * 8;
      plVar1 = param_1 + ((long)uVar12 >> 4);
      if (uVar14 < 0x78) {
        plVar3 = param_1;
        if (param_1 != plVar1) {
          while (plVar2 = plVar3 + 1, plVar1 != plVar2) {
            lVar11 = *plVar2;
            if (*(float *)(*param_1 + 0x74) < *(float *)(lVar11 + 0x74)) {
              sVar9 = (long)plVar2 - (long)param_1;
              if ((long)sVar9 >> 3 == 0) {
                *param_1 = lVar11;
                plVar3 = plVar2;
              }
              else {
                memmove((void *)((long)plVar2 + (8 - sVar9)),param_1,sVar9);
                *param_1 = lVar11;
                plVar3 = plVar2;
              }
            }
            else {
              lVar16 = *plVar3;
              plVar3 = plVar2;
              if (*(float *)(lVar16 + 0x74) < *(float *)(lVar11 + 0x74)) {
                do {
                  plVar4 = plVar3 + -1;
                  *plVar3 = lVar16;
                  lVar16 = plVar3[-2];
                  plVar3 = plVar4;
                } while (*(float *)(lVar16 + 0x74) < *(float *)(lVar11 + 0x74));
              }
              else {
                plVar4 = plVar2;
              }
              *plVar4 = lVar11;
              plVar3 = plVar2;
            }
          }
        }
      }
      else {
        uVar15 = ((long)uVar14 >> 4) * 8;
        plVar3 = param_1 + ((long)uVar14 >> 4);
        if (uVar15 < 0x78) {
          plVar2 = param_1;
          if (param_1 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
              lVar11 = *plVar4;
              if (*(float *)(*param_1 + 0x74) < *(float *)(lVar11 + 0x74)) {
                sVar9 = (long)plVar4 - (long)param_1;
                if ((long)sVar9 >> 3 == 0) {
                  *param_1 = lVar11;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar9)),param_1,sVar9);
                  *param_1 = lVar11;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar16 = *plVar2;
                plVar2 = plVar4;
                if (*(float *)(lVar16 + 0x74) < *(float *)(lVar11 + 0x74)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar16;
                    lVar16 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(float *)(lVar16 + 0x74) < *(float *)(lVar11 + 0x74));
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
          plVar2 = param_1 + ((long)uVar15 >> 4);
          FUN_00b15d30(param_1,plVar2);
          FUN_00b15d30(plVar2,plVar3,param_3);
          FUN_00b15b50(param_1,plVar2,plVar3,((long)uVar15 >> 4) * 8 >> 3,
                       (long)plVar3 - (long)plVar2 >> 3,param_3);
        }
        lVar11 = (long)plVar1 - (long)plVar3;
        if (lVar11 < 0x78) {
          plVar2 = plVar3;
          if (plVar1 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar1 != plVar4) {
              lVar16 = *plVar4;
              if (*(float *)(*plVar3 + 0x74) < *(float *)(lVar16 + 0x74)) {
                sVar9 = (long)plVar4 - (long)plVar3;
                if ((long)sVar9 >> 3 == 0) {
                  *plVar3 = lVar16;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar9)),plVar3,sVar9);
                  *plVar3 = lVar16;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar7 = *plVar2;
                plVar2 = plVar4;
                if (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar7;
                    lVar7 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74));
                }
                else {
                  plVar5 = plVar4;
                }
                *plVar5 = lVar16;
                plVar2 = plVar4;
              }
            }
          }
        }
        else {
          plVar2 = plVar3 + (lVar11 >> 4);
          FUN_00b15d30(plVar3,plVar2,param_3);
          FUN_00b15d30(plVar2,plVar1,param_3);
          FUN_00b15b50(plVar3,plVar2,plVar1,(lVar11 >> 4) * 8 >> 3,(long)plVar1 - (long)plVar2 >> 3,
                       param_3);
        }
        FUN_00b15b50(param_1,plVar3,plVar1,(long)uVar15 >> 3,lVar11 >> 3,param_3);
      }
      lVar11 = (long)plVar13 - (long)plVar1;
      if (lVar11 < 0x78) {
        plVar3 = plVar1;
        if (plVar13 != plVar1) {
          while (plVar2 = plVar3 + 1, plVar13 != plVar2) {
            lVar16 = *plVar2;
            if (*(float *)(*plVar1 + 0x74) < *(float *)(lVar16 + 0x74)) {
              sVar9 = (long)plVar2 - (long)plVar1;
              if ((long)sVar9 >> 3 == 0) {
                *plVar1 = lVar16;
                plVar3 = plVar2;
              }
              else {
                memmove((void *)((long)plVar2 + (8 - sVar9)),plVar1,sVar9);
                *plVar1 = lVar16;
                plVar3 = plVar2;
              }
            }
            else {
              lVar7 = *plVar3;
              plVar3 = plVar2;
              if (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74)) {
                do {
                  plVar4 = plVar3 + -1;
                  *plVar3 = lVar7;
                  lVar7 = plVar3[-2];
                  plVar3 = plVar4;
                } while (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74));
              }
              else {
                plVar4 = plVar2;
              }
              *plVar4 = lVar16;
              plVar3 = plVar2;
            }
          }
        }
      }
      else {
        uVar15 = (lVar11 >> 4) * 8;
        plVar3 = plVar1 + (lVar11 >> 4);
        if (uVar15 < 0x78) {
          plVar2 = plVar1;
          if (plVar1 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
              lVar16 = *plVar4;
              if (*(float *)(*plVar1 + 0x74) < *(float *)(lVar16 + 0x74)) {
                sVar9 = (long)plVar4 - (long)plVar1;
                if ((long)sVar9 >> 3 == 0) {
                  *plVar1 = lVar16;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar9)),plVar1,sVar9);
                  *plVar1 = lVar16;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar7 = *plVar2;
                plVar2 = plVar4;
                if (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar7;
                    lVar7 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74));
                }
                else {
                  plVar5 = plVar4;
                }
                *plVar5 = lVar16;
                plVar2 = plVar4;
              }
            }
          }
        }
        else {
          plVar2 = plVar1 + ((long)uVar15 >> 4);
          FUN_00b15d30(plVar1,plVar2,param_3);
          FUN_00b15d30(plVar2,plVar3,param_3);
          FUN_00b15b50(plVar1,plVar2,plVar3,((long)uVar15 >> 4) * 8 >> 3,
                       (long)plVar3 - (long)plVar2 >> 3,param_3);
        }
        lVar16 = (long)plVar13 - (long)plVar3;
        if (lVar16 < 0x78) {
          plVar2 = plVar3;
          if (plVar13 != plVar3) {
            while (plVar4 = plVar2 + 1, plVar13 != plVar4) {
              lVar7 = *plVar4;
              if (*(float *)(*plVar3 + 0x74) < *(float *)(lVar7 + 0x74)) {
                sVar9 = (long)plVar4 - (long)plVar3;
                if ((long)sVar9 >> 3 == 0) {
                  *plVar3 = lVar7;
                  plVar2 = plVar4;
                }
                else {
                  memmove((void *)((long)plVar4 + (8 - sVar9)),plVar3,sVar9);
                  *plVar3 = lVar7;
                  plVar2 = plVar4;
                }
              }
              else {
                lVar10 = *plVar2;
                plVar2 = plVar4;
                if (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74)) {
                  do {
                    plVar5 = plVar2 + -1;
                    *plVar2 = lVar10;
                    lVar10 = plVar2[-2];
                    plVar2 = plVar5;
                  } while (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74));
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
          plVar2 = plVar3 + (lVar16 >> 4);
          FUN_00b15d30(plVar3,plVar2,param_3);
          FUN_00b15d30(plVar2,plVar13,param_3);
          FUN_00b15b50(plVar3,plVar2,plVar13,(lVar16 >> 4) * 8 >> 3,
                       (long)plVar13 - (long)plVar2 >> 3,param_3);
        }
        FUN_00b15b50(plVar1,plVar3,plVar13,(long)uVar15 >> 3,lVar16 >> 3,param_3);
      }
      FUN_00b15b50(param_1,plVar1,plVar13,(long)uVar14 >> 3,lVar11 >> 3,param_3);
    }
    lVar11 = (long)param_2 - (long)plVar13;
    if (lVar11 < 0x78) {
      plVar1 = plVar13;
      if (plVar13 != param_2) {
        while (plVar1 = plVar1 + 1, param_2 != plVar1) {
          lVar16 = *plVar1;
          if (*(float *)(*plVar13 + 0x74) < *(float *)(lVar16 + 0x74)) {
            sVar9 = (long)plVar1 - (long)plVar13;
            if ((long)sVar9 >> 3 == 0) {
              *plVar13 = lVar16;
            }
            else {
              memmove((void *)((long)plVar1 + (8 - sVar9)),plVar13,sVar9);
              *plVar13 = lVar16;
            }
          }
          else {
            lVar7 = plVar1[-1];
            plVar3 = plVar1;
            if (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74)) {
              do {
                plVar2 = plVar3 + -1;
                *plVar3 = lVar7;
                lVar7 = plVar3[-2];
                plVar3 = plVar2;
              } while (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74));
            }
            else {
              plVar2 = plVar1;
            }
            *plVar2 = lVar16;
          }
        }
      }
      FUN_00b15b50(param_1,plVar13,param_2,(long)uVar12 >> 3,lVar11 >> 3,param_3);
      return;
    }
    uVar14 = (lVar11 >> 4) * 8;
    plVar1 = plVar13 + (lVar11 >> 4);
    if (uVar14 < 0x78) {
      plVar3 = plVar13;
      if (plVar13 != plVar1) {
        while (plVar2 = plVar3 + 1, plVar1 != plVar2) {
          lVar16 = *plVar2;
          if (*(float *)(*plVar13 + 0x74) < *(float *)(lVar16 + 0x74)) {
            sVar9 = (long)plVar2 - (long)plVar13;
            if ((long)sVar9 >> 3 == 0) {
              *plVar13 = lVar16;
              plVar3 = plVar2;
            }
            else {
              memmove((void *)((long)plVar2 + (8 - sVar9)),plVar13,sVar9);
              *plVar13 = lVar16;
              plVar3 = plVar2;
            }
          }
          else {
            lVar7 = *plVar3;
            plVar3 = plVar2;
            if (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74)) {
              do {
                plVar4 = plVar3 + -1;
                *plVar3 = lVar7;
                lVar7 = plVar3[-2];
                plVar3 = plVar4;
              } while (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74));
            }
            else {
              plVar4 = plVar2;
            }
            *plVar4 = lVar16;
            plVar3 = plVar2;
          }
        }
      }
    }
    else {
      uVar15 = ((long)uVar14 >> 4) * 8;
      plVar3 = plVar13 + ((long)uVar14 >> 4);
      if (uVar15 < 0x78) {
        plVar2 = plVar13;
        if (plVar13 != plVar3) {
          while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
            lVar16 = *plVar4;
            if (*(float *)(*plVar13 + 0x74) < *(float *)(lVar16 + 0x74)) {
              sVar9 = (long)plVar4 - (long)plVar13;
              if ((long)sVar9 >> 3 == 0) {
                *plVar13 = lVar16;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar9)),plVar13,sVar9);
                *plVar13 = lVar16;
                plVar2 = plVar4;
              }
            }
            else {
              lVar7 = *plVar2;
              plVar2 = plVar4;
              if (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar7;
                  lVar7 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(float *)(lVar7 + 0x74) < *(float *)(lVar16 + 0x74));
              }
              else {
                plVar5 = plVar4;
              }
              *plVar5 = lVar16;
              plVar2 = plVar4;
            }
          }
        }
      }
      else {
        plVar2 = plVar13 + ((long)uVar15 >> 4);
        FUN_00b15d30(plVar13,plVar2,param_3);
        FUN_00b15d30(plVar2,plVar3,param_3);
        FUN_00b15b50(plVar13,plVar2,plVar3,((long)uVar15 >> 4) * 8 >> 3,
                     (long)plVar3 - (long)plVar2 >> 3,param_3);
      }
      lVar16 = (long)plVar1 - (long)plVar3;
      if (lVar16 < 0x78) {
        plVar2 = plVar3;
        if (plVar1 != plVar3) {
          while (plVar4 = plVar2 + 1, plVar1 != plVar4) {
            lVar7 = *plVar4;
            if (*(float *)(*plVar3 + 0x74) < *(float *)(lVar7 + 0x74)) {
              sVar9 = (long)plVar4 - (long)plVar3;
              if ((long)sVar9 >> 3 == 0) {
                *plVar3 = lVar7;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar9)),plVar3,sVar9);
                *plVar3 = lVar7;
                plVar2 = plVar4;
              }
            }
            else {
              lVar10 = *plVar2;
              plVar2 = plVar4;
              if (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar10;
                  lVar10 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74));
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
        plVar2 = plVar3 + (lVar16 >> 4);
        FUN_00b15d30(plVar3,plVar2,param_3);
        FUN_00b15d30(plVar2,plVar1,param_3);
        FUN_00b15b50(plVar3,plVar2,plVar1,(lVar16 >> 4) * 8 >> 3,(long)plVar1 - (long)plVar2 >> 3,
                     param_3);
      }
      FUN_00b15b50(plVar13,plVar3,plVar1,(long)uVar15 >> 3,lVar16 >> 3,param_3);
    }
    lVar16 = (long)param_2 - (long)plVar1;
    if (lVar16 < 0x78) {
      plVar3 = plVar1;
      if (param_2 != plVar1) {
        while (plVar2 = plVar3 + 1, param_2 != plVar2) {
          lVar7 = *plVar2;
          if (*(float *)(*plVar1 + 0x74) < *(float *)(lVar7 + 0x74)) {
            sVar9 = (long)plVar2 - (long)plVar1;
            if ((long)sVar9 >> 3 == 0) {
              *plVar1 = lVar7;
              plVar3 = plVar2;
            }
            else {
              memmove((void *)((long)plVar2 + (8 - sVar9)),plVar1,sVar9);
              *plVar1 = lVar7;
              plVar3 = plVar2;
            }
          }
          else {
            lVar10 = *plVar3;
            plVar3 = plVar2;
            if (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74)) {
              do {
                plVar4 = plVar3 + -1;
                *plVar3 = lVar10;
                lVar10 = plVar3[-2];
                plVar3 = plVar4;
              } while (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74));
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
      uVar15 = (lVar16 >> 4) * 8;
      plVar3 = plVar1 + (lVar16 >> 4);
      if (uVar15 < 0x78) {
        plVar2 = plVar1;
        if (plVar1 != plVar3) {
          while (plVar4 = plVar2 + 1, plVar3 != plVar4) {
            lVar7 = *plVar4;
            if (*(float *)(*plVar1 + 0x74) < *(float *)(lVar7 + 0x74)) {
              sVar9 = (long)plVar4 - (long)plVar1;
              if ((long)sVar9 >> 3 == 0) {
                *plVar1 = lVar7;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar9)),plVar1,sVar9);
                *plVar1 = lVar7;
                plVar2 = plVar4;
              }
            }
            else {
              lVar10 = *plVar2;
              plVar2 = plVar4;
              if (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar10;
                  lVar10 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74));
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
        uVar17 = ((long)uVar15 >> 4) * 8;
        plVar2 = plVar1 + ((long)uVar15 >> 4);
        if (uVar17 < 0x78) {
          plVar4 = plVar1;
          if (plVar1 != plVar2) {
            while (plVar5 = plVar4 + 1, plVar2 != plVar5) {
              lVar7 = *plVar5;
              if (*(float *)(*plVar1 + 0x74) < *(float *)(lVar7 + 0x74)) {
                sVar9 = (long)plVar5 - (long)plVar1;
                if ((long)sVar9 >> 3 == 0) {
                  *plVar1 = lVar7;
                  plVar4 = plVar5;
                }
                else {
                  memmove((void *)((long)plVar5 + (8 - sVar9)),plVar1,sVar9);
                  *plVar1 = lVar7;
                  plVar4 = plVar5;
                }
              }
              else {
                lVar10 = *plVar4;
                plVar4 = plVar5;
                if (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74)) {
                  do {
                    plVar6 = plVar4 + -1;
                    *plVar4 = lVar10;
                    lVar10 = plVar4[-2];
                    plVar4 = plVar6;
                  } while (*(float *)(lVar10 + 0x74) < *(float *)(lVar7 + 0x74));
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
          plVar4 = plVar1 + ((long)uVar17 >> 4);
          FUN_00b15d30(plVar1,plVar4,param_3);
          FUN_00b15d30(plVar4,plVar2,param_3);
          FUN_00b15b50(plVar1,plVar4,plVar2,((long)uVar17 >> 4) * 8 >> 3,
                       (long)plVar2 - (long)plVar4 >> 3,param_3);
        }
        FUN_00b15d30(plVar2,plVar3,param_3);
        FUN_00b15b50(plVar1,plVar2,plVar3,(long)uVar17 >> 3,(long)plVar3 - (long)plVar2 >> 3,param_3
                    );
      }
      lVar7 = (long)param_2 - (long)plVar3;
      if (lVar7 < 0x78) {
        plVar2 = plVar3;
        if (param_2 != plVar3) {
          while (plVar4 = plVar2 + 1, param_2 != plVar4) {
            lVar10 = *plVar4;
            if (*(float *)(*plVar3 + 0x74) < *(float *)(lVar10 + 0x74)) {
              sVar9 = (long)plVar4 - (long)plVar3;
              if ((long)sVar9 >> 3 == 0) {
                *plVar3 = lVar10;
                plVar2 = plVar4;
              }
              else {
                memmove((void *)((long)plVar4 + (8 - sVar9)),plVar3,sVar9);
                *plVar3 = lVar10;
                plVar2 = plVar4;
              }
            }
            else {
              lVar8 = *plVar2;
              plVar2 = plVar4;
              if (*(float *)(lVar8 + 0x74) < *(float *)(lVar10 + 0x74)) {
                do {
                  plVar5 = plVar2 + -1;
                  *plVar2 = lVar8;
                  lVar8 = plVar2[-2];
                  plVar2 = plVar5;
                } while (*(float *)(lVar8 + 0x74) < *(float *)(lVar10 + 0x74));
              }
              else {
                plVar5 = plVar4;
              }
              *plVar5 = lVar10;
              plVar2 = plVar4;
            }
          }
        }
      }
      else {
        plVar2 = plVar3 + (lVar7 >> 4);
        FUN_00b15d30(plVar3,plVar2,param_3);
        FUN_00b15d30(plVar2,param_2,param_3);
        FUN_00b15b50(plVar3,plVar2,param_2,(lVar7 >> 4) * 8 >> 3,(long)param_2 - (long)plVar2 >> 3,
                     param_3);
      }
      FUN_00b15b50(plVar1,plVar3,param_2,(long)uVar15 >> 3,lVar7 >> 3,param_3);
    }
    FUN_00b15b50(plVar13,plVar1,param_2,(long)uVar14 >> 3,lVar16 >> 3,param_3);
    FUN_00b15b50(param_1,plVar13,param_2,(long)uVar12 >> 3,lVar11 >> 3,param_3);
    return;
  }
  if (param_1 == param_2) {
    return;
  }
  plVar13 = param_1 + 1;
  if (param_2 == plVar13) {
    return;
  }
  lVar11 = *plVar13;
  fVar18 = *(float *)(lVar11 + 0x74);
  if (*(float *)(*param_1 + 0x74) < fVar18) goto LAB_00b16410;
  do {
    lVar16 = plVar13[-1];
    plVar1 = plVar13;
    if (*(float *)(lVar16 + 0x74) < fVar18) {
      do {
        plVar3 = plVar1 + -1;
        *plVar1 = lVar16;
        lVar16 = plVar1[-2];
        plVar1 = plVar3;
      } while (*(float *)(lVar16 + 0x74) < *(float *)(lVar11 + 0x74));
    }
    else {
      plVar3 = plVar13;
    }
    *plVar3 = lVar11;
    while( true ) {
      plVar13 = plVar13 + 1;
      if (param_2 == plVar13) {
        return;
      }
      lVar11 = *plVar13;
      fVar18 = *(float *)(lVar11 + 0x74);
      if (fVar18 <= *(float *)(*param_1 + 0x74)) break;
LAB_00b16410:
      sVar9 = (long)plVar13 - (long)param_1;
      if ((long)sVar9 >> 3 == 0) {
        *param_1 = lVar11;
      }
      else {
        memmove((void *)((long)plVar13 + (8 - sVar9)),param_1,sVar9);
        *param_1 = lVar11;
      }
    }
  } while( true );
}

