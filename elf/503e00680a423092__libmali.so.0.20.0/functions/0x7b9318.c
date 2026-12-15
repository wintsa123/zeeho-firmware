// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007b9318
// address: 0x7b9318
// body: available
// range: 0x7b9318-0x7ba5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7b9620 to 0x7b910c FUN_007b910c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b9318(long *param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  
  if ((long)param_2 - (long)param_1 < 0x78) {
    plVar1 = param_1;
    if (param_2 != param_1) {
      while (plVar1 = plVar1 + 1, param_2 != plVar1) {
        lVar11 = *plVar1;
        if (*(uint *)(lVar11 + 0x28) < *(uint *)(*param_1 + 0x28)) {
          sVar10 = (long)plVar1 - (long)param_1;
          if ((long)sVar10 >> 3 == 0) {
            *param_1 = lVar11;
          }
          else {
            memmove((void *)((long)plVar1 + (8 - sVar10)),param_1,sVar10);
            *param_1 = lVar11;
          }
        }
        else {
          lVar15 = plVar1[-1];
          plVar2 = plVar1;
          if (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28)) {
            do {
              plVar4 = plVar2 + -1;
              *plVar2 = lVar15;
              lVar15 = plVar2[-2];
              plVar2 = plVar4;
            } while (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28));
          }
          else {
            plVar4 = plVar1;
          }
          *plVar4 = lVar11;
        }
      }
    }
    return;
  }
  lVar11 = (long)param_2 - (long)param_1 >> 4;
  uVar14 = lVar11 * 8;
  plVar1 = param_1 + lVar11;
  if (uVar14 < 0x78) {
    plVar2 = param_1;
    if (param_1 != plVar1) {
      while (plVar4 = plVar2 + 1, plVar1 != plVar4) {
        lVar11 = *plVar4;
        if (*(uint *)(lVar11 + 0x28) < *(uint *)(*param_1 + 0x28)) {
          sVar10 = (long)plVar4 - (long)param_1;
          if ((long)sVar10 >> 3 == 0) {
            *param_1 = lVar11;
            plVar2 = plVar4;
          }
          else {
            memmove((void *)((long)plVar4 + (8 - sVar10)),param_1,sVar10);
            *param_1 = lVar11;
            plVar2 = plVar4;
          }
        }
        else {
          lVar15 = *plVar2;
          plVar2 = plVar4;
          if (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28)) {
            do {
              plVar3 = plVar2 + -1;
              *plVar2 = lVar15;
              lVar15 = plVar2[-2];
              plVar2 = plVar3;
            } while (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28));
          }
          else {
            plVar3 = plVar4;
          }
          *plVar3 = lVar11;
          plVar2 = plVar4;
        }
      }
    }
  }
  else {
    uVar12 = ((long)uVar14 >> 4) * 8;
    plVar2 = param_1 + ((long)uVar14 >> 4);
    if (uVar12 < 0x78) {
      plVar4 = param_1;
      if (param_1 != plVar2) {
        while (plVar3 = plVar4 + 1, plVar2 != plVar3) {
          lVar11 = *plVar3;
          if (*(uint *)(lVar11 + 0x28) < *(uint *)(*param_1 + 0x28)) {
            sVar10 = (long)plVar3 - (long)param_1;
            if ((long)sVar10 >> 3 == 0) {
              *param_1 = lVar11;
              plVar4 = plVar3;
            }
            else {
              memmove((void *)((long)plVar3 + (8 - sVar10)),param_1,sVar10);
              *param_1 = lVar11;
              plVar4 = plVar3;
            }
          }
          else {
            lVar15 = *plVar4;
            plVar4 = plVar3;
            if (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28)) {
              do {
                plVar5 = plVar4 + -1;
                *plVar4 = lVar15;
                lVar15 = plVar4[-2];
                plVar4 = plVar5;
              } while (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28));
            }
            else {
              plVar5 = plVar3;
            }
            *plVar5 = lVar11;
            plVar4 = plVar3;
          }
        }
      }
    }
    else {
      uVar13 = ((long)uVar12 >> 4) * 8;
      plVar4 = param_1 + ((long)uVar12 >> 4);
      if (uVar13 < 0x78) {
        plVar3 = param_1;
        if (param_1 != plVar4) {
          while (plVar5 = plVar3 + 1, plVar4 != plVar5) {
            lVar11 = *plVar5;
            if (*(uint *)(lVar11 + 0x28) < *(uint *)(*param_1 + 0x28)) {
              sVar10 = (long)plVar5 - (long)param_1;
              if ((long)sVar10 >> 3 == 0) {
                *param_1 = lVar11;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),param_1,sVar10);
                *param_1 = lVar11;
                plVar3 = plVar5;
              }
            }
            else {
              lVar15 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar15;
                  lVar15 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar15 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar11;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        plVar3 = param_1 + ((long)uVar13 >> 4);
        FUN_007b9318(param_1,plVar3);
        FUN_007b9318(plVar3,plVar4,param_3);
        FUN_007b910c(param_1,plVar3,plVar4,((long)uVar13 >> 4) * 8 >> 3,
                     (long)plVar4 - (long)plVar3 >> 3,param_3);
      }
      lVar11 = (long)plVar2 - (long)plVar4;
      if (lVar11 < 0x78) {
        plVar3 = plVar4;
        if (plVar2 != plVar4) {
          while (plVar5 = plVar3 + 1, plVar2 != plVar5) {
            lVar15 = *plVar5;
            if (*(uint *)(lVar15 + 0x28) < *(uint *)(*plVar4 + 0x28)) {
              sVar10 = (long)plVar5 - (long)plVar4;
              if ((long)sVar10 >> 3 == 0) {
                *plVar4 = lVar15;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),plVar4,sVar10);
                *plVar4 = lVar15;
                plVar3 = plVar5;
              }
            }
            else {
              lVar8 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar8;
                  lVar8 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar15;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        plVar3 = plVar4 + (lVar11 >> 4);
        FUN_007b9318(plVar4,plVar3,param_3);
        FUN_007b9318(plVar3,plVar2,param_3);
        FUN_007b910c(plVar4,plVar3,plVar2,(lVar11 >> 4) * 8 >> 3,(long)plVar2 - (long)plVar3 >> 3,
                     param_3);
      }
      FUN_007b910c(param_1,plVar4,plVar2,(long)uVar13 >> 3,lVar11 >> 3,param_3);
    }
    lVar11 = (long)plVar1 - (long)plVar2;
    if (lVar11 < 0x78) {
      plVar4 = plVar2;
      if (plVar1 != plVar2) {
        while (plVar3 = plVar4 + 1, plVar1 != plVar3) {
          lVar15 = *plVar3;
          if (*(uint *)(lVar15 + 0x28) < *(uint *)(*plVar2 + 0x28)) {
            sVar10 = (long)plVar3 - (long)plVar2;
            if ((long)sVar10 >> 3 == 0) {
              *plVar2 = lVar15;
              plVar4 = plVar3;
            }
            else {
              memmove((void *)((long)plVar3 + (8 - sVar10)),plVar2,sVar10);
              *plVar2 = lVar15;
              plVar4 = plVar3;
            }
          }
          else {
            lVar8 = *plVar4;
            plVar4 = plVar3;
            if (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28)) {
              do {
                plVar5 = plVar4 + -1;
                *plVar4 = lVar8;
                lVar8 = plVar4[-2];
                plVar4 = plVar5;
              } while (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28));
            }
            else {
              plVar5 = plVar3;
            }
            *plVar5 = lVar15;
            plVar4 = plVar3;
          }
        }
      }
    }
    else {
      uVar13 = (lVar11 >> 4) * 8;
      plVar4 = plVar2 + (lVar11 >> 4);
      if (uVar13 < 0x78) {
        plVar3 = plVar2;
        if (plVar2 != plVar4) {
          while (plVar5 = plVar3 + 1, plVar4 != plVar5) {
            lVar15 = *plVar5;
            if (*(uint *)(lVar15 + 0x28) < *(uint *)(*plVar2 + 0x28)) {
              sVar10 = (long)plVar5 - (long)plVar2;
              if ((long)sVar10 >> 3 == 0) {
                *plVar2 = lVar15;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),plVar2,sVar10);
                *plVar2 = lVar15;
                plVar3 = plVar5;
              }
            }
            else {
              lVar8 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar8;
                  lVar8 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar15;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        plVar3 = plVar2 + ((long)uVar13 >> 4);
        FUN_007b9318(plVar2,plVar3,param_3);
        FUN_007b9318(plVar3,plVar4,param_3);
        FUN_007b910c(plVar2,plVar3,plVar4,((long)uVar13 >> 4) * 8 >> 3,
                     (long)plVar4 - (long)plVar3 >> 3,param_3);
      }
      lVar15 = (long)plVar1 - (long)plVar4;
      if (lVar15 < 0x78) {
        plVar3 = plVar4;
        if (plVar1 != plVar4) {
          while (plVar5 = plVar3 + 1, plVar1 != plVar5) {
            lVar8 = *plVar5;
            if (*(uint *)(lVar8 + 0x28) < *(uint *)(*plVar4 + 0x28)) {
              sVar10 = (long)plVar5 - (long)plVar4;
              if ((long)sVar10 >> 3 == 0) {
                *plVar4 = lVar8;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),plVar4,sVar10);
                *plVar4 = lVar8;
                plVar3 = plVar5;
              }
            }
            else {
              lVar16 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar16;
                  lVar16 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar8;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        plVar3 = plVar4 + (lVar15 >> 4);
        FUN_007b9318(plVar4,plVar3,param_3);
        FUN_007b9318(plVar3,plVar1,param_3);
        FUN_007b910c(plVar4,plVar3,plVar1,(lVar15 >> 4) * 8 >> 3,(long)plVar1 - (long)plVar3 >> 3,
                     param_3);
      }
      FUN_007b910c(plVar2,plVar4,plVar1,(long)uVar13 >> 3,lVar15 >> 3,param_3);
    }
    FUN_007b910c(param_1,plVar2,plVar1,(long)uVar12 >> 3,lVar11 >> 3,param_3);
  }
  lVar11 = (long)param_2 - (long)plVar1;
  if (lVar11 < 0x78) {
    plVar2 = plVar1;
    if (param_2 != plVar1) {
      while (plVar4 = plVar2 + 1, param_2 != plVar4) {
        lVar15 = *plVar4;
        if (*(uint *)(lVar15 + 0x28) < *(uint *)(*plVar1 + 0x28)) {
          sVar10 = (long)plVar4 - (long)plVar1;
          if ((long)sVar10 >> 3 == 0) {
            *plVar1 = lVar15;
            plVar2 = plVar4;
          }
          else {
            memmove((void *)((long)plVar4 + (8 - sVar10)),plVar1,sVar10);
            *plVar1 = lVar15;
            plVar2 = plVar4;
          }
        }
        else {
          lVar8 = *plVar2;
          plVar2 = plVar4;
          if (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28)) {
            do {
              plVar3 = plVar2 + -1;
              *plVar2 = lVar8;
              lVar8 = plVar2[-2];
              plVar2 = plVar3;
            } while (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28));
          }
          else {
            plVar3 = plVar4;
          }
          *plVar3 = lVar15;
          plVar2 = plVar4;
        }
      }
    }
  }
  else {
    uVar12 = (lVar11 >> 4) * 8;
    plVar2 = plVar1 + (lVar11 >> 4);
    if (uVar12 < 0x78) {
      plVar4 = plVar1;
      if (plVar1 != plVar2) {
        while (plVar3 = plVar4 + 1, plVar2 != plVar3) {
          lVar15 = *plVar3;
          if (*(uint *)(lVar15 + 0x28) < *(uint *)(*plVar1 + 0x28)) {
            sVar10 = (long)plVar3 - (long)plVar1;
            if ((long)sVar10 >> 3 == 0) {
              *plVar1 = lVar15;
              plVar4 = plVar3;
            }
            else {
              memmove((void *)((long)plVar3 + (8 - sVar10)),plVar1,sVar10);
              *plVar1 = lVar15;
              plVar4 = plVar3;
            }
          }
          else {
            lVar8 = *plVar4;
            plVar4 = plVar3;
            if (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28)) {
              do {
                plVar5 = plVar4 + -1;
                *plVar4 = lVar8;
                lVar8 = plVar4[-2];
                plVar4 = plVar5;
              } while (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28));
            }
            else {
              plVar5 = plVar3;
            }
            *plVar5 = lVar15;
            plVar4 = plVar3;
          }
        }
      }
    }
    else {
      uVar13 = ((long)uVar12 >> 4) * 8;
      plVar4 = plVar1 + ((long)uVar12 >> 4);
      if (uVar13 < 0x78) {
        plVar3 = plVar1;
        if (plVar1 != plVar4) {
          while (plVar5 = plVar3 + 1, plVar4 != plVar5) {
            lVar15 = *plVar5;
            if (*(uint *)(lVar15 + 0x28) < *(uint *)(*plVar1 + 0x28)) {
              sVar10 = (long)plVar5 - (long)plVar1;
              if ((long)sVar10 >> 3 == 0) {
                *plVar1 = lVar15;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),plVar1,sVar10);
                *plVar1 = lVar15;
                plVar3 = plVar5;
              }
            }
            else {
              lVar8 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar8;
                  lVar8 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar15 + 0x28) < *(uint *)(lVar8 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar15;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        plVar3 = plVar1 + ((long)uVar13 >> 4);
        FUN_007b9318(plVar1,plVar3,param_3);
        FUN_007b9318(plVar3,plVar4,param_3);
        FUN_007b910c(plVar1,plVar3,plVar4,((long)uVar13 >> 4) * 8 >> 3,
                     (long)plVar4 - (long)plVar3 >> 3,param_3);
      }
      lVar15 = (long)plVar2 - (long)plVar4;
      if (lVar15 < 0x78) {
        plVar3 = plVar4;
        if (plVar2 != plVar4) {
          while (plVar5 = plVar3 + 1, plVar2 != plVar5) {
            lVar8 = *plVar5;
            if (*(uint *)(lVar8 + 0x28) < *(uint *)(*plVar4 + 0x28)) {
              sVar10 = (long)plVar5 - (long)plVar4;
              if ((long)sVar10 >> 3 == 0) {
                *plVar4 = lVar8;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),plVar4,sVar10);
                *plVar4 = lVar8;
                plVar3 = plVar5;
              }
            }
            else {
              lVar16 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar16;
                  lVar16 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar8;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        plVar3 = plVar4 + (lVar15 >> 4);
        FUN_007b9318(plVar4,plVar3,param_3);
        FUN_007b9318(plVar3,plVar2,param_3);
        FUN_007b910c(plVar4,plVar3,plVar2,(lVar15 >> 4) * 8 >> 3,(long)plVar2 - (long)plVar3 >> 3,
                     param_3);
      }
      FUN_007b910c(plVar1,plVar4,plVar2,(long)uVar13 >> 3,lVar15 >> 3,param_3);
    }
    lVar15 = (long)param_2 - (long)plVar2;
    if (lVar15 < 0x78) {
      plVar4 = plVar2;
      if (param_2 != plVar2) {
        while (plVar3 = plVar4 + 1, param_2 != plVar3) {
          lVar8 = *plVar3;
          if (*(uint *)(lVar8 + 0x28) < *(uint *)(*plVar2 + 0x28)) {
            sVar10 = (long)plVar3 - (long)plVar2;
            if ((long)sVar10 >> 3 == 0) {
              *plVar2 = lVar8;
              plVar4 = plVar3;
            }
            else {
              memmove((void *)((long)plVar3 + (8 - sVar10)),plVar2,sVar10);
              *plVar2 = lVar8;
              plVar4 = plVar3;
            }
          }
          else {
            lVar16 = *plVar4;
            plVar4 = plVar3;
            if (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28)) {
              do {
                plVar5 = plVar4 + -1;
                *plVar4 = lVar16;
                lVar16 = plVar4[-2];
                plVar4 = plVar5;
              } while (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28));
            }
            else {
              plVar5 = plVar3;
            }
            *plVar5 = lVar8;
            plVar4 = plVar3;
          }
        }
      }
    }
    else {
      uVar13 = (lVar15 >> 4) * 8;
      plVar4 = plVar2 + (lVar15 >> 4);
      if (uVar13 < 0x78) {
        plVar3 = plVar2;
        if (plVar2 != plVar4) {
          while (plVar5 = plVar3 + 1, plVar4 != plVar5) {
            lVar8 = *plVar5;
            if (*(uint *)(lVar8 + 0x28) < *(uint *)(*plVar2 + 0x28)) {
              sVar10 = (long)plVar5 - (long)plVar2;
              if ((long)sVar10 >> 3 == 0) {
                *plVar2 = lVar8;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),plVar2,sVar10);
                *plVar2 = lVar8;
                plVar3 = plVar5;
              }
            }
            else {
              lVar16 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar16;
                  lVar16 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar8;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        uVar17 = ((long)uVar13 >> 4) * 8;
        plVar3 = plVar2 + ((long)uVar13 >> 4);
        if (uVar17 < 0x78) {
          plVar5 = plVar2;
          if (plVar2 != plVar3) {
            while (plVar6 = plVar5 + 1, plVar3 != plVar6) {
              lVar8 = *plVar6;
              if (*(uint *)(lVar8 + 0x28) < *(uint *)(*plVar2 + 0x28)) {
                sVar10 = (long)plVar6 - (long)plVar2;
                if ((long)sVar10 >> 3 == 0) {
                  *plVar2 = lVar8;
                  plVar5 = plVar6;
                }
                else {
                  memmove((void *)((long)plVar6 + (8 - sVar10)),plVar2,sVar10);
                  *plVar2 = lVar8;
                  plVar5 = plVar6;
                }
              }
              else {
                lVar16 = *plVar5;
                plVar5 = plVar6;
                if (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28)) {
                  do {
                    plVar7 = plVar5 + -1;
                    *plVar5 = lVar16;
                    lVar16 = plVar5[-2];
                    plVar5 = plVar7;
                  } while (*(uint *)(lVar8 + 0x28) < *(uint *)(lVar16 + 0x28));
                }
                else {
                  plVar7 = plVar6;
                }
                *plVar7 = lVar8;
                plVar5 = plVar6;
              }
            }
          }
        }
        else {
          plVar5 = plVar2 + ((long)uVar17 >> 4);
          FUN_007b9318(plVar2,plVar5,param_3);
          FUN_007b9318(plVar5,plVar3,param_3);
          FUN_007b910c(plVar2,plVar5,plVar3,((long)uVar17 >> 4) * 8 >> 3,
                       (long)plVar3 - (long)plVar5 >> 3,param_3);
        }
        lVar8 = (long)plVar4 - (long)plVar3;
        if (lVar8 < 0x78) {
          plVar5 = plVar3;
          if (plVar4 != plVar3) {
            while (plVar6 = plVar5 + 1, plVar4 != plVar6) {
              lVar16 = *plVar6;
              if (*(uint *)(lVar16 + 0x28) < *(uint *)(*plVar3 + 0x28)) {
                sVar10 = (long)plVar6 - (long)plVar3;
                if ((long)sVar10 >> 3 == 0) {
                  *plVar3 = lVar16;
                  plVar5 = plVar6;
                }
                else {
                  memmove((void *)((long)plVar6 + (8 - sVar10)),plVar3,sVar10);
                  *plVar3 = lVar16;
                  plVar5 = plVar6;
                }
              }
              else {
                lVar9 = *plVar5;
                plVar5 = plVar6;
                if (*(uint *)(lVar16 + 0x28) < *(uint *)(lVar9 + 0x28)) {
                  do {
                    plVar7 = plVar5 + -1;
                    *plVar5 = lVar9;
                    lVar9 = plVar5[-2];
                    plVar5 = plVar7;
                  } while (*(uint *)(lVar16 + 0x28) < *(uint *)(lVar9 + 0x28));
                }
                else {
                  plVar7 = plVar6;
                }
                *plVar7 = lVar16;
                plVar5 = plVar6;
              }
            }
          }
        }
        else {
          plVar5 = plVar3 + (lVar8 >> 4);
          FUN_007b9318(plVar3,plVar5,param_3);
          FUN_007b9318(plVar5,plVar4,param_3);
          FUN_007b910c(plVar3,plVar5,plVar4,(lVar8 >> 4) * 8 >> 3,(long)plVar4 - (long)plVar5 >> 3,
                       param_3);
        }
        FUN_007b910c(plVar2,plVar3,plVar4,(long)uVar17 >> 3,lVar8 >> 3,param_3);
      }
      lVar8 = (long)param_2 - (long)plVar4;
      if (lVar8 < 0x78) {
        plVar3 = plVar4;
        if (param_2 != plVar4) {
          while (plVar5 = plVar3 + 1, param_2 != plVar5) {
            lVar16 = *plVar5;
            if (*(uint *)(lVar16 + 0x28) < *(uint *)(*plVar4 + 0x28)) {
              sVar10 = (long)plVar5 - (long)plVar4;
              if ((long)sVar10 >> 3 == 0) {
                *plVar4 = lVar16;
                plVar3 = plVar5;
              }
              else {
                memmove((void *)((long)plVar5 + (8 - sVar10)),plVar4,sVar10);
                *plVar4 = lVar16;
                plVar3 = plVar5;
              }
            }
            else {
              lVar9 = *plVar3;
              plVar3 = plVar5;
              if (*(uint *)(lVar16 + 0x28) < *(uint *)(lVar9 + 0x28)) {
                do {
                  plVar6 = plVar3 + -1;
                  *plVar3 = lVar9;
                  lVar9 = plVar3[-2];
                  plVar3 = plVar6;
                } while (*(uint *)(lVar16 + 0x28) < *(uint *)(lVar9 + 0x28));
              }
              else {
                plVar6 = plVar5;
              }
              *plVar6 = lVar16;
              plVar3 = plVar5;
            }
          }
        }
      }
      else {
        uVar17 = (lVar8 >> 4) * 8;
        plVar3 = plVar4 + (lVar8 >> 4);
        if (uVar17 < 0x78) {
          plVar5 = plVar4;
          if (plVar4 != plVar3) {
            while (plVar6 = plVar5 + 1, plVar3 != plVar6) {
              lVar16 = *plVar6;
              if (*(uint *)(lVar16 + 0x28) < *(uint *)(*plVar4 + 0x28)) {
                sVar10 = (long)plVar6 - (long)plVar4;
                if ((long)sVar10 >> 3 == 0) {
                  *plVar4 = lVar16;
                  plVar5 = plVar6;
                }
                else {
                  memmove((void *)((long)plVar6 + (8 - sVar10)),plVar4,sVar10);
                  *plVar4 = lVar16;
                  plVar5 = plVar6;
                }
              }
              else {
                lVar9 = *plVar5;
                plVar5 = plVar6;
                if (*(uint *)(lVar16 + 0x28) < *(uint *)(lVar9 + 0x28)) {
                  do {
                    plVar7 = plVar5 + -1;
                    *plVar5 = lVar9;
                    lVar9 = plVar5[-2];
                    plVar5 = plVar7;
                  } while (*(uint *)(lVar16 + 0x28) < *(uint *)(lVar9 + 0x28));
                }
                else {
                  plVar7 = plVar6;
                }
                *plVar7 = lVar16;
                plVar5 = plVar6;
              }
            }
          }
        }
        else {
          plVar5 = plVar4 + ((long)uVar17 >> 4);
          FUN_007b9318(plVar4,plVar5,param_3);
          FUN_007b9318(plVar5,plVar3,param_3);
          FUN_007b910c(plVar4,plVar5,plVar3,((long)uVar17 >> 4) * 8 >> 3,
                       (long)plVar3 - (long)plVar5 >> 3,param_3);
        }
        FUN_007b9318(plVar3,param_2,param_3);
        FUN_007b910c(plVar4,plVar3,param_2,(long)uVar17 >> 3,(long)param_2 - (long)plVar3 >> 3,
                     param_3);
      }
      FUN_007b910c(plVar2,plVar4,param_2,(long)uVar13 >> 3,lVar8 >> 3,param_3);
    }
    FUN_007b910c(plVar1,plVar2,param_2,(long)uVar12 >> 3,lVar15 >> 3,param_3);
  }
  FUN_007b910c(param_1,plVar1,param_2,(long)uVar14 >> 3,lVar11 >> 3,param_3);
  return;
}

