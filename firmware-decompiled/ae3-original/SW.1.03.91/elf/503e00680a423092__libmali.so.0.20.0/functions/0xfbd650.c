// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fbd650
// address: 0xfbd650
// body: available
// range: 0xfbd650-0xfbddc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfbd7a0 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbd650(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7,long *param_8)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  size_t sVar14;
  long lVar15;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        lVar15 = (long)param_3 - (long)param_2 >> 3;
        lVar11 = param_4 / 2;
        puVar10 = param_1 + lVar11;
        puVar12 = param_2;
        if (lVar15 < 1) {
          lVar15 = 0;
        }
        else {
          uVar6 = *puVar10;
          lVar8 = *param_8 + 8;
          lVar7 = *(long *)(*param_8 + 0x10);
          do {
            lVar13 = lVar15 >> 1;
            uVar9 = puVar12[lVar13];
            if (lVar7 != 0) {
              lVar2 = lVar7;
              lVar4 = lVar8;
              do {
                while (lVar3 = lVar2, uVar9 <= *(ulong *)(lVar3 + 0x20)) {
                  lVar2 = *(long *)(lVar3 + 0x10);
                  lVar4 = lVar3;
                  if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fbdb2c;
                }
                lVar2 = *(long *)(lVar3 + 0x18);
              } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fbdb2c:
              if ((lVar8 != lVar4) && (uVar9 < *(ulong *)(lVar4 + 0x20))) {
                lVar4 = lVar8;
              }
              if (*(int *)(*(long *)(lVar4 + 0x28) + 8) == 0) {
                lVar2 = lVar7;
                lVar4 = lVar8;
                do {
                  while (lVar3 = lVar2, uVar6 <= *(ulong *)(lVar3 + 0x20)) {
                    lVar2 = *(long *)(lVar3 + 0x10);
                    lVar4 = lVar3;
                    if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fbdd28;
                  }
                  lVar2 = *(long *)(lVar3 + 0x18);
                } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fbdd28:
                if ((lVar8 != lVar4) && (uVar6 < *(ulong *)(lVar4 + 0x20))) {
                  lVar4 = lVar8;
                }
                if (*(int *)(*(long *)(lVar4 + 0x28) + 8) != 0) {
                  puVar12 = puVar12 + lVar13 + 1;
                  lVar13 = (lVar15 - lVar13) + -1;
                  goto LAB_00fbdb90;
                }
              }
              lVar4 = lVar7;
              lVar15 = lVar8;
              do {
                while (lVar2 = lVar4, uVar9 <= *(ulong *)(lVar2 + 0x20)) {
                  lVar4 = *(long *)(lVar2 + 0x10);
                  lVar15 = lVar2;
                  if (*(long *)(lVar2 + 0x10) == 0) goto LAB_00fbdb6c;
                }
                lVar4 = *(long *)(lVar2 + 0x18);
              } while (*(long *)(lVar2 + 0x18) != 0);
LAB_00fbdb6c:
              if ((lVar8 != lVar15) && (uVar9 < *(ulong *)(lVar15 + 0x20))) {
                lVar15 = lVar8;
              }
              if (*(int *)(*(long *)(lVar15 + 0x28) + 8) != 0) {
                uVar9 = *(ulong *)(lVar7 + 0x20);
                lVar15 = lVar7;
                while( true ) {
                  if (uVar9 < uVar6) {
                    lVar15 = *(long *)(lVar15 + 0x18);
                  }
                  else {
                    lVar15 = *(long *)(lVar15 + 0x10);
                  }
                  if (lVar15 == 0) break;
                  uVar9 = *(ulong *)(lVar15 + 0x20);
                }
              }
            }
LAB_00fbdb90:
            lVar15 = lVar13;
          } while (0 < lVar13);
          lVar15 = (long)puVar12 - (long)param_2 >> 3;
        }
      }
      else {
        lVar11 = (long)param_2 - (long)param_1 >> 3;
        lVar15 = param_5 / 2;
        puVar12 = param_2 + lVar15;
        puVar10 = param_1;
        if (lVar11 < 1) {
          lVar11 = 0;
        }
        else {
          uVar6 = param_2[lVar15];
          lVar8 = *param_8 + 8;
          lVar7 = *(long *)(*param_8 + 0x10);
          do {
            lVar13 = lVar11 >> 1;
            uVar9 = puVar10[lVar13];
            if (lVar7 == 0) {
LAB_00fbd870:
              puVar10 = puVar10 + lVar13 + 1;
              lVar13 = (lVar11 - lVar13) + -1;
            }
            else {
              lVar2 = lVar7;
              lVar4 = lVar8;
              do {
                while (lVar3 = lVar2, uVar6 <= *(ulong *)(lVar3 + 0x20)) {
                  lVar2 = *(long *)(lVar3 + 0x10);
                  lVar4 = lVar3;
                  if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fbd810;
                }
                lVar2 = *(long *)(lVar3 + 0x18);
              } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fbd810:
              if ((lVar8 != lVar4) && (uVar6 < *(ulong *)(lVar4 + 0x20))) {
                lVar4 = lVar8;
              }
              if (*(int *)(*(long *)(lVar4 + 0x28) + 8) != 0) {
LAB_00fbd830:
                lVar2 = lVar7;
                lVar4 = lVar8;
                do {
                  while (lVar3 = lVar2, uVar6 <= *(ulong *)(lVar3 + 0x20)) {
                    lVar2 = *(long *)(lVar3 + 0x10);
                    lVar4 = lVar3;
                    if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fbd850;
                  }
                  lVar2 = *(long *)(lVar3 + 0x18);
                } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fbd850:
                if ((lVar8 != lVar4) && (uVar6 < *(ulong *)(lVar4 + 0x20))) {
                  lVar4 = lVar8;
                }
                if (*(int *)(*(long *)(lVar4 + 0x28) + 8) != 0) {
                  uVar5 = *(ulong *)(lVar7 + 0x20);
                  lVar4 = lVar7;
                  while( true ) {
                    if (uVar5 < uVar9) {
                      lVar4 = *(long *)(lVar4 + 0x18);
                    }
                    else {
                      lVar4 = *(long *)(lVar4 + 0x10);
                    }
                    if (lVar4 == 0) break;
                    uVar5 = *(ulong *)(lVar4 + 0x20);
                  }
                }
                goto LAB_00fbd870;
              }
              lVar2 = lVar7;
              lVar4 = lVar8;
              do {
                while (lVar3 = lVar2, uVar9 <= *(ulong *)(lVar3 + 0x20)) {
                  lVar2 = *(long *)(lVar3 + 0x10);
                  lVar4 = lVar3;
                  if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fbdcd0;
                }
                lVar2 = *(long *)(lVar3 + 0x18);
              } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fbdcd0:
              if ((lVar8 != lVar4) && (uVar9 < *(ulong *)(lVar4 + 0x20))) {
                lVar4 = lVar8;
              }
              if (*(int *)(*(long *)(lVar4 + 0x28) + 8) == 0) goto LAB_00fbd830;
            }
            lVar11 = lVar13;
          } while (0 < lVar13);
          lVar11 = (long)puVar10 - (long)param_1 >> 3;
        }
      }
      uVar1 = FUN_00fbd4d0(puVar10,param_2,puVar12,param_4 - lVar11,lVar15,param_6,param_7);
      FUN_00fbd650(param_1,puVar10,uVar1,lVar11,lVar15,param_6,param_7,param_8);
      FUN_00fbd650(uVar1,puVar12,param_3,param_4 - lVar11,param_5 - lVar15,param_6,param_7,param_8);
    }
    else {
      sVar14 = (long)param_3 - (long)param_2;
      if ((long)sVar14 >> 3 == 0) {
        if (param_2 == param_1) {
          return;
        }
      }
      else {
        memmove(param_6,param_2,sVar14);
        if (param_2 == param_1) {
          param_1 = (ulong *)((long)param_3 - sVar14);
          goto LAB_00fbd788;
        }
      }
      if (param_6 != (ulong *)((long)param_6 + sVar14)) {
        param_2 = param_2 + -1;
        puVar10 = (ulong *)((long)param_6 + sVar14) + -1;
        param_3 = param_3 + -1;
        do {
          while( true ) {
            uVar6 = *puVar10;
            uVar9 = *param_2;
            lVar15 = *param_8 + 8;
            lVar11 = *(long *)(*param_8 + 0x10);
            if (lVar11 != 0) break;
LAB_00fbda0c:
            *param_3 = uVar6;
            if (param_6 == puVar10) {
              return;
            }
            puVar10 = puVar10 + -1;
            param_3 = param_3 + -1;
          }
          lVar7 = lVar11;
          lVar8 = lVar15;
          do {
            while (lVar13 = lVar7, uVar6 <= *(ulong *)(lVar13 + 0x20)) {
              lVar7 = *(long *)(lVar13 + 0x10);
              lVar8 = lVar13;
              if (*(long *)(lVar13 + 0x10) == 0) goto LAB_00fbd9ac;
            }
            lVar7 = *(long *)(lVar13 + 0x18);
          } while (*(long *)(lVar13 + 0x18) != 0);
LAB_00fbd9ac:
          if ((lVar15 != lVar8) && (uVar6 < *(ulong *)(lVar8 + 0x20))) {
            lVar8 = lVar15;
          }
          if (*(int *)(*(long *)(lVar8 + 0x28) + 8) != 0) {
LAB_00fbd9cc:
            lVar7 = lVar11;
            lVar8 = lVar15;
            do {
              while (lVar13 = lVar7, uVar6 <= *(ulong *)(lVar13 + 0x20)) {
                lVar7 = *(long *)(lVar13 + 0x10);
                lVar8 = lVar13;
                if (*(long *)(lVar13 + 0x10) == 0) goto LAB_00fbd9ec;
              }
              lVar7 = *(long *)(lVar13 + 0x18);
            } while (*(long *)(lVar13 + 0x18) != 0);
LAB_00fbd9ec:
            if ((lVar15 != lVar8) && (uVar6 < *(ulong *)(lVar8 + 0x20))) {
              lVar8 = lVar15;
            }
            if (*(int *)(*(long *)(lVar8 + 0x28) + 8) != 0) {
              do {
                while (uVar9 <= *(ulong *)(lVar11 + 0x20)) {
                  lVar11 = *(long *)(lVar11 + 0x10);
                  if (lVar11 == 0) goto LAB_00fbda0c;
                }
                lVar11 = *(long *)(lVar11 + 0x18);
              } while (lVar11 != 0);
            }
            goto LAB_00fbda0c;
          }
          lVar7 = lVar11;
          lVar8 = lVar15;
          do {
            while (lVar13 = lVar7, uVar9 <= *(ulong *)(lVar13 + 0x20)) {
              lVar7 = *(long *)(lVar13 + 0x10);
              lVar8 = lVar13;
              if (*(long *)(lVar13 + 0x10) == 0) goto LAB_00fbdc6c;
            }
            lVar7 = *(long *)(lVar13 + 0x18);
          } while (*(long *)(lVar13 + 0x18) != 0);
LAB_00fbdc6c:
          if ((lVar15 != lVar8) && (uVar9 < *(ulong *)(lVar8 + 0x20))) {
            lVar8 = lVar15;
          }
          if (*(int *)(*(long *)(lVar8 + 0x28) + 8) == 0) goto LAB_00fbd9cc;
          *param_3 = uVar9;
          if (param_2 == param_1) goto LAB_00fbdd94;
          param_2 = param_2 + -1;
          param_3 = param_3 + -1;
        } while( true );
      }
    }
  }
  else {
    sVar14 = (long)param_2 - (long)param_1;
    if ((long)sVar14 >> 3 != 0) {
      memmove(param_6,param_1,sVar14);
    }
    if (param_6 != (ulong *)((long)param_6 + sVar14)) {
      puVar10 = (ulong *)((long)param_6 + sVar14);
      do {
        if (param_3 == param_2) {
          sVar14 = (long)puVar10 - (long)param_6;
          if ((long)sVar14 >> 3 == 0) {
            return;
          }
          goto LAB_00fbd788;
        }
        uVar9 = *param_6;
        lVar15 = *param_8 + 8;
        uVar6 = *param_2;
        lVar7 = *(long *)(*param_8 + 0x10);
        lVar8 = lVar7;
        lVar11 = lVar15;
        if (lVar7 == 0) {
LAB_00fbd758:
          param_6 = param_6 + 1;
          uVar6 = uVar9;
        }
        else {
          do {
            while (lVar13 = lVar8, uVar6 <= *(ulong *)(lVar13 + 0x20)) {
              lVar8 = *(long *)(lVar13 + 0x10);
              lVar11 = lVar13;
              if (*(long *)(lVar13 + 0x10) == 0) goto LAB_00fbd6f4;
            }
            lVar8 = *(long *)(lVar13 + 0x18);
          } while (*(long *)(lVar13 + 0x18) != 0);
LAB_00fbd6f4:
          if ((lVar15 != lVar11) && (uVar6 < *(ulong *)(lVar11 + 0x20))) {
            lVar11 = lVar15;
          }
          if (*(int *)(*(long *)(lVar11 + 0x28) + 8) != 0) {
LAB_00fbd718:
            lVar8 = lVar7;
            lVar11 = lVar15;
            do {
              while (lVar13 = lVar8, uVar6 <= *(ulong *)(lVar13 + 0x20)) {
                lVar8 = *(long *)(lVar13 + 0x10);
                lVar11 = lVar13;
                if (*(long *)(lVar13 + 0x10) == 0) goto LAB_00fbd738;
              }
              lVar8 = *(long *)(lVar13 + 0x18);
            } while (*(long *)(lVar13 + 0x18) != 0);
LAB_00fbd738:
            if ((lVar15 != lVar11) && (uVar6 < *(ulong *)(lVar11 + 0x20))) {
              lVar11 = lVar15;
            }
            if (*(int *)(*(long *)(lVar11 + 0x28) + 8) != 0) {
              do {
                while (uVar9 <= *(ulong *)(lVar7 + 0x20)) {
                  lVar7 = *(long *)(lVar7 + 0x10);
                  if (lVar7 == 0) goto LAB_00fbd758;
                }
                lVar7 = *(long *)(lVar7 + 0x18);
              } while (lVar7 != 0);
            }
            goto LAB_00fbd758;
          }
          lVar8 = lVar7;
          lVar11 = lVar15;
          do {
            while (lVar13 = lVar8, uVar9 <= *(ulong *)(lVar13 + 0x20)) {
              lVar8 = *(long *)(lVar13 + 0x10);
              lVar11 = lVar13;
              if (*(long *)(lVar13 + 0x10) == 0) goto LAB_00fbda7c;
            }
            lVar8 = *(long *)(lVar13 + 0x18);
          } while (*(long *)(lVar13 + 0x18) != 0);
LAB_00fbda7c:
          if ((lVar15 != lVar11) && (uVar9 < *(ulong *)(lVar11 + 0x20))) {
            lVar11 = lVar15;
          }
          if (*(int *)(*(long *)(lVar11 + 0x28) + 8) == 0) goto LAB_00fbd718;
          param_2 = param_2 + 1;
        }
        *param_1 = uVar6;
        param_1 = param_1 + 1;
      } while (puVar10 != param_6);
    }
  }
  return;
LAB_00fbdd94:
  sVar14 = (long)puVar10 + (8 - (long)param_6);
  if ((long)sVar14 >> 3 == 0) {
    return;
  }
  param_1 = (ulong *)((long)param_3 - sVar14);
LAB_00fbd788:
  memmove(param_1,param_6,sVar14);
  return;
}

