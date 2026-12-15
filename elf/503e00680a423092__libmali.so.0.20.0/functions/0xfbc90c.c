// 功能：功能未能确认；函数体调用了 FUN_00fbc500、FUN_00fbc90c。
// rea decompile_all
// name: FUN_00fbc90c
// address: 0xfbc90c
// body: available
// range: 0xfbc90c-0xfbcdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbc90c(ulong *param_1,ulong *param_2,long param_3,long param_4,long param_5,long *param_6
                 )

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      uVar6 = *param_2;
      uVar5 = *param_1;
      lVar12 = *param_6 + 8;
      lVar7 = *(long *)(*param_6 + 0x10);
      if (lVar7 != 0) {
        lVar9 = lVar7;
        lVar11 = lVar12;
        do {
          while (lVar8 = lVar9, *(ulong *)(lVar8 + 0x20) < uVar6) {
            lVar9 = *(long *)(lVar8 + 0x18);
            if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fbccf4;
          }
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar11 = lVar8;
        } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbccf4:
        if ((lVar12 != lVar11) && (uVar6 < *(ulong *)(lVar11 + 0x20))) {
          lVar11 = lVar12;
        }
        if (*(int *)(*(long *)(lVar11 + 0x28) + 8) == 0) {
          lVar9 = lVar7;
          lVar11 = lVar12;
          do {
            if (*(ulong *)(lVar9 + 0x20) < uVar5) {
              lVar8 = *(long *)(lVar9 + 0x18);
            }
            else {
              lVar8 = *(long *)(lVar9 + 0x10);
              lVar11 = lVar9;
            }
            lVar9 = lVar8;
          } while (lVar8 != 0);
          if ((lVar12 != lVar11) && (uVar5 < *(ulong *)(lVar11 + 0x20))) {
            lVar11 = lVar12;
          }
          if (*(int *)(*(long *)(lVar11 + 0x28) + 8) != 0) {
            *param_1 = uVar6;
            *param_2 = uVar5;
            return;
          }
        }
        lVar9 = lVar7;
        lVar11 = lVar12;
        do {
          while (lVar8 = lVar9, *(ulong *)(lVar8 + 0x20) < uVar6) {
            lVar9 = *(long *)(lVar8 + 0x18);
            if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fbcd34;
          }
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar11 = lVar8;
        } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fbcd34:
        if ((lVar12 != lVar11) && (uVar6 < *(ulong *)(lVar11 + 0x20))) {
          lVar11 = lVar12;
        }
        if (*(int *)(*(long *)(lVar11 + 0x28) + 8) != 0) {
          do {
            while (*(ulong *)(lVar7 + 0x20) < uVar5) {
              lVar7 = *(long *)(lVar7 + 0x18);
              if (lVar7 == 0) {
                return;
              }
            }
            lVar7 = *(long *)(lVar7 + 0x10);
          } while (lVar7 != 0);
        }
      }
    }
    else {
      if (param_5 < param_4) {
        lVar7 = param_3 - (long)param_2 >> 3;
        lVar12 = param_4 / 2;
        puVar13 = param_2;
        puVar14 = param_1 + lVar12;
        if (lVar7 < 1) {
          lVar7 = 0;
          lVar11 = 0;
        }
        else {
          uVar6 = param_1[lVar12];
          lVar11 = *param_6 + 8;
          lVar9 = *(long *)(*param_6 + 0x10);
          do {
            lVar8 = lVar7 >> 1;
            uVar5 = puVar13[lVar8];
            if (lVar9 != 0) {
              lVar3 = lVar9;
              lVar10 = lVar11;
              do {
                while (lVar1 = lVar3, *(ulong *)(lVar1 + 0x20) < uVar5) {
                  lVar3 = *(long *)(lVar1 + 0x18);
                  if (*(long *)(lVar1 + 0x18) == 0) goto LAB_00fbc9a4;
                }
                lVar3 = *(long *)(lVar1 + 0x10);
                lVar10 = lVar1;
              } while (*(long *)(lVar1 + 0x10) != 0);
LAB_00fbc9a4:
              if ((lVar11 != lVar10) && (uVar5 < *(ulong *)(lVar10 + 0x20))) {
                lVar10 = lVar11;
              }
              if (*(int *)(*(long *)(lVar10 + 0x28) + 8) == 0) {
                lVar3 = lVar9;
                lVar10 = lVar11;
                do {
                  while (lVar1 = lVar3, *(ulong *)(lVar1 + 0x20) < uVar6) {
                    lVar3 = *(long *)(lVar1 + 0x18);
                    if (*(long *)(lVar1 + 0x18) == 0) goto LAB_00fbcbf8;
                  }
                  lVar3 = *(long *)(lVar1 + 0x10);
                  lVar10 = lVar1;
                } while (*(long *)(lVar1 + 0x10) != 0);
LAB_00fbcbf8:
                if ((lVar11 != lVar10) && (uVar6 < *(ulong *)(lVar10 + 0x20))) {
                  lVar10 = lVar11;
                }
                if (*(int *)(*(long *)(lVar10 + 0x28) + 8) != 0) {
                  puVar13 = puVar13 + lVar8 + 1;
                  lVar8 = (lVar7 - lVar8) + -1;
                  goto LAB_00fbca0c;
                }
              }
              lVar10 = lVar9;
              lVar7 = lVar11;
              do {
                while (lVar3 = lVar10, *(ulong *)(lVar3 + 0x20) < uVar5) {
                  lVar10 = *(long *)(lVar3 + 0x18);
                  if (*(long *)(lVar3 + 0x18) == 0) goto LAB_00fbc9e8;
                }
                lVar10 = *(long *)(lVar3 + 0x10);
                lVar7 = lVar3;
              } while (*(long *)(lVar3 + 0x10) != 0);
LAB_00fbc9e8:
              if ((lVar11 != lVar7) && (uVar5 < *(ulong *)(lVar7 + 0x20))) {
                lVar7 = lVar11;
              }
              if (*(int *)(*(long *)(lVar7 + 0x28) + 8) != 0) {
                uVar5 = *(ulong *)(lVar9 + 0x20);
                lVar7 = lVar9;
                while( true ) {
                  if (uVar5 < uVar6) {
                    lVar7 = *(long *)(lVar7 + 0x18);
                  }
                  else {
                    lVar7 = *(long *)(lVar7 + 0x10);
                  }
                  if (lVar7 == 0) break;
                  uVar5 = *(ulong *)(lVar7 + 0x20);
                }
              }
            }
LAB_00fbca0c:
            lVar7 = lVar8;
          } while (0 < lVar8);
          lVar7 = (long)puVar13 - (long)param_2;
          lVar11 = lVar7 >> 3;
        }
      }
      else {
        lVar12 = (long)param_2 - (long)param_1 >> 3;
        lVar11 = param_5 / 2;
        lVar7 = lVar11 * 8;
        puVar13 = param_2 + lVar11;
        puVar14 = param_1;
        if (lVar12 < 1) {
          lVar12 = 0;
        }
        else {
          uVar6 = param_2[lVar11];
          lVar9 = *param_6 + 8;
          lVar8 = *(long *)(*param_6 + 0x10);
          do {
            lVar10 = lVar12 >> 1;
            uVar5 = puVar14[lVar10];
            if (lVar8 == 0) {
LAB_00fbcb58:
              puVar14 = puVar14 + lVar10 + 1;
              lVar10 = (lVar12 - lVar10) + -1;
            }
            else {
              lVar1 = lVar8;
              lVar3 = lVar9;
              do {
                while (lVar2 = lVar1, *(ulong *)(lVar2 + 0x20) < uVar6) {
                  lVar1 = *(long *)(lVar2 + 0x18);
                  if (*(long *)(lVar2 + 0x18) == 0) goto LAB_00fbcaf8;
                }
                lVar1 = *(long *)(lVar2 + 0x10);
                lVar3 = lVar2;
              } while (*(long *)(lVar2 + 0x10) != 0);
LAB_00fbcaf8:
              if ((lVar9 != lVar3) && (uVar6 < *(ulong *)(lVar3 + 0x20))) {
                lVar3 = lVar9;
              }
              if (*(int *)(*(long *)(lVar3 + 0x28) + 8) != 0) {
LAB_00fbcb18:
                lVar1 = lVar8;
                lVar3 = lVar9;
                do {
                  while (lVar2 = lVar1, *(ulong *)(lVar2 + 0x20) < uVar6) {
                    lVar1 = *(long *)(lVar2 + 0x18);
                    if (*(long *)(lVar2 + 0x18) == 0) goto LAB_00fbcb38;
                  }
                  lVar1 = *(long *)(lVar2 + 0x10);
                  lVar3 = lVar2;
                } while (*(long *)(lVar2 + 0x10) != 0);
LAB_00fbcb38:
                if ((lVar9 != lVar3) && (uVar6 < *(ulong *)(lVar3 + 0x20))) {
                  lVar3 = lVar9;
                }
                if (*(int *)(*(long *)(lVar3 + 0x28) + 8) != 0) {
                  uVar4 = *(ulong *)(lVar8 + 0x20);
                  lVar3 = lVar8;
                  while( true ) {
                    if (uVar4 < uVar5) {
                      lVar3 = *(long *)(lVar3 + 0x18);
                    }
                    else {
                      lVar3 = *(long *)(lVar3 + 0x10);
                    }
                    if (lVar3 == 0) break;
                    uVar4 = *(ulong *)(lVar3 + 0x20);
                  }
                }
                goto LAB_00fbcb58;
              }
              lVar1 = lVar8;
              lVar3 = lVar9;
              do {
                while (lVar2 = lVar1, *(ulong *)(lVar2 + 0x20) < uVar5) {
                  lVar1 = *(long *)(lVar2 + 0x18);
                  if (*(long *)(lVar2 + 0x18) == 0) goto LAB_00fbcc58;
                }
                lVar1 = *(long *)(lVar2 + 0x10);
                lVar3 = lVar2;
              } while (*(long *)(lVar2 + 0x10) != 0);
LAB_00fbcc58:
              if ((lVar9 != lVar3) && (uVar5 < *(ulong *)(lVar3 + 0x20))) {
                lVar3 = lVar9;
              }
              if (*(int *)(*(long *)(lVar3 + 0x28) + 8) == 0) goto LAB_00fbcb18;
            }
            lVar12 = lVar10;
          } while (0 < lVar10);
          lVar12 = (long)puVar14 - (long)param_1 >> 3;
        }
      }
      FUN_00fbc500(puVar14,param_2,puVar13,0);
      FUN_00fbc90c(param_1,puVar14,(long)puVar14 + lVar7,lVar12,lVar11,param_6);
      FUN_00fbc90c((long)puVar14 + lVar7,puVar13,param_3,param_4 - lVar12,param_5 - lVar11,param_6);
    }
  }
  return;
}

