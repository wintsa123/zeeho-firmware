// 功能：功能未能确认；函数体调用了 FUN_007bbde0、FUN_007bbbd4。
// rea decompile_all
// name: FUN_007bbde0
// address: 0x7bbde0
// body: available
// range: 0x7bbde0-0x7bd10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7bc0f4 to 0x7bbbd4 FUN_007bbbd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bbde0(uint *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  
  if ((long)param_2 - (long)param_1 < 0xf0) {
    if ((param_2 != param_1) && (puVar13 = param_1 + 4, param_2 != puVar13)) {
      puVar10 = param_1 + 8;
      do {
        uVar1 = *puVar13;
        if (uVar1 < *param_1) {
          uVar11 = *(undefined8 *)(puVar13 + 2);
          puVar4 = puVar13;
          if (0xf < (long)puVar13 - (long)param_1) {
            do {
              puVar5 = puVar4 + -4;
              *puVar4 = *puVar5;
              *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
              puVar4 = puVar5;
            } while (puVar5 != (uint *)((long)puVar13 - ((long)puVar13 - (long)param_1)));
          }
          *param_1 = uVar1;
          *(undefined8 *)(param_1 + 2) = uVar11;
        }
        else {
          uVar9 = puVar13[-4];
          uVar11 = *(undefined8 *)(puVar13 + 2);
          puVar4 = puVar13;
          if (uVar1 < uVar9) {
            while( true ) {
              *puVar4 = uVar9;
              uVar9 = puVar4[-8];
              *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
              if (uVar9 <= uVar1) break;
              puVar4 = puVar4 + -4;
            }
            puVar4[-4] = uVar1;
            *(undefined8 *)(puVar4 + -2) = uVar11;
          }
          else {
            *puVar13 = uVar1;
            *(undefined8 *)(puVar13 + 2) = uVar11;
          }
        }
        bVar3 = param_2 != puVar10;
        puVar13 = puVar13 + 4;
        puVar10 = puVar10 + 4;
      } while (bVar3);
    }
    return;
  }
  lVar15 = (long)param_2 - (long)param_1 >> 5;
  uVar16 = lVar15 * 0x10;
  puVar13 = param_1 + lVar15 * 4;
  if (uVar16 < 0xf0) {
    if (param_1 != puVar13) {
      puVar10 = param_1 + 4;
      puVar5 = param_1 + 8;
      puVar4 = puVar10;
      while (puVar6 = puVar5, puVar13 != puVar4) {
        uVar1 = *puVar10;
        if (uVar1 < *param_1) {
          uVar11 = *(undefined8 *)(puVar10 + 2);
          puVar4 = puVar10;
          if (0xf < (long)puVar10 - (long)param_1) {
            do {
              puVar5 = puVar4 + -4;
              *puVar4 = *puVar5;
              *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
              puVar4 = puVar5;
            } while (puVar5 != (uint *)((long)puVar10 - ((long)puVar10 - (long)param_1)));
          }
          *param_1 = uVar1;
          *(undefined8 *)(param_1 + 2) = uVar11;
        }
        else {
          uVar9 = puVar10[-4];
          uVar11 = *(undefined8 *)(puVar10 + 2);
          puVar4 = puVar10;
          if (uVar1 < uVar9) {
            while( true ) {
              puVar5 = puVar4 + -4;
              *puVar4 = uVar9;
              uVar9 = puVar4[-8];
              *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
              if (uVar9 <= uVar1) break;
              puVar4 = puVar5;
            }
          }
          else {
            puVar5 = puVar10;
          }
          *puVar5 = uVar1;
          *(undefined8 *)(puVar5 + 2) = uVar11;
        }
        puVar10 = puVar10 + 4;
        puVar5 = puVar6 + 4;
        puVar4 = puVar6;
      }
    }
    goto joined_r0x007bc17c;
  }
  uVar17 = ((long)uVar16 >> 5) * 0x10;
  puVar10 = param_1 + ((long)uVar16 >> 5) * 4;
  if (uVar17 < 0xf0) {
    if (param_1 != puVar10) {
      puVar4 = param_1 + 4;
      puVar6 = param_1 + 8;
      puVar5 = puVar4;
      while (puVar7 = puVar6, puVar10 != puVar5) {
        uVar1 = *puVar4;
        if (uVar1 < *param_1) {
          uVar11 = *(undefined8 *)(puVar4 + 2);
          puVar5 = puVar4;
          if (0xf < (long)puVar4 - (long)param_1) {
            do {
              puVar6 = puVar5 + -4;
              *puVar5 = *puVar6;
              *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
              puVar5 = puVar6;
            } while (puVar6 != (uint *)((long)puVar4 - ((long)puVar4 - (long)param_1)));
          }
          *param_1 = uVar1;
          *(undefined8 *)(param_1 + 2) = uVar11;
        }
        else {
          uVar9 = puVar4[-4];
          uVar11 = *(undefined8 *)(puVar4 + 2);
          puVar5 = puVar4;
          if (uVar1 < uVar9) {
            while( true ) {
              puVar6 = puVar5 + -4;
              *puVar5 = uVar9;
              uVar9 = puVar5[-8];
              *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
              if (uVar9 <= uVar1) break;
              puVar5 = puVar6;
            }
          }
          else {
            puVar6 = puVar4;
          }
          *puVar6 = uVar1;
          *(undefined8 *)(puVar6 + 2) = uVar11;
        }
        puVar4 = puVar4 + 4;
        puVar6 = puVar7 + 4;
        puVar5 = puVar7;
      }
    }
    lVar15 = (long)puVar13 - (long)puVar10;
    if (lVar15 < 0xf0) goto LAB_007bc95c;
LAB_007bbf2c:
    uVar18 = (lVar15 >> 5) * 0x10;
    puVar4 = puVar10 + (lVar15 >> 5) * 4;
    if (uVar18 < 0xf0) {
      if (puVar10 != puVar4) {
        puVar5 = puVar10 + 4;
        puVar7 = puVar10 + 8;
        puVar6 = puVar5;
        while (puVar8 = puVar7, puVar4 != puVar6) {
          uVar1 = *puVar5;
          if (uVar1 < *puVar10) {
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (0xf < (long)puVar5 - (long)puVar10) {
              do {
                puVar7 = puVar6 + -4;
                *puVar6 = *puVar7;
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                puVar6 = puVar7;
              } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar10)));
            }
            *puVar10 = uVar1;
            *(undefined8 *)(puVar10 + 2) = uVar11;
          }
          else {
            uVar9 = puVar5[-4];
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (uVar1 < uVar9) {
              while( true ) {
                puVar7 = puVar6 + -4;
                *puVar6 = uVar9;
                uVar9 = puVar6[-8];
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                if (uVar9 <= uVar1) break;
                puVar6 = puVar7;
              }
            }
            else {
              puVar7 = puVar5;
            }
            *puVar7 = uVar1;
            *(undefined8 *)(puVar7 + 2) = uVar11;
          }
          puVar5 = puVar5 + 4;
          puVar7 = puVar8 + 4;
          puVar6 = puVar8;
        }
      }
    }
    else {
      puVar5 = puVar10 + ((long)uVar18 >> 5) * 4;
      FUN_007bbde0(puVar10,puVar5,param_3);
      FUN_007bbde0(puVar5,puVar4,param_3);
      FUN_007bbbd4(puVar10,puVar5,puVar4,((long)uVar18 >> 5) * 0x10 >> 4,
                   (long)puVar4 - (long)puVar5 >> 4,param_3);
    }
    lVar12 = (long)puVar13 - (long)puVar4;
    if (lVar12 < 0xf0) {
      if (puVar13 != puVar4) {
        puVar5 = puVar4 + 4;
        puVar7 = puVar4 + 8;
        puVar6 = puVar5;
        while (puVar8 = puVar7, puVar13 != puVar6) {
          uVar1 = *puVar5;
          if (uVar1 < *puVar4) {
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (0xf < (long)puVar5 - (long)puVar4) {
              do {
                puVar7 = puVar6 + -4;
                *puVar6 = *puVar7;
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                puVar6 = puVar7;
              } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar4)));
            }
            *puVar4 = uVar1;
            *(undefined8 *)(puVar4 + 2) = uVar11;
          }
          else {
            uVar9 = puVar5[-4];
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (uVar1 < uVar9) {
              while( true ) {
                puVar7 = puVar6 + -4;
                *puVar6 = uVar9;
                uVar9 = puVar6[-8];
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                if (uVar9 <= uVar1) break;
                puVar6 = puVar7;
              }
            }
            else {
              puVar7 = puVar5;
            }
            *puVar7 = uVar1;
            *(undefined8 *)(puVar7 + 2) = uVar11;
          }
          puVar5 = puVar5 + 4;
          puVar7 = puVar8 + 4;
          puVar6 = puVar8;
        }
      }
    }
    else {
      puVar5 = puVar4 + (lVar12 >> 5) * 4;
      FUN_007bbde0(puVar4,puVar5,param_3);
      FUN_007bbde0(puVar5,puVar13,param_3);
      FUN_007bbbd4(puVar4,puVar5,puVar13,(lVar12 >> 5) * 0x10 >> 4,(long)puVar13 - (long)puVar5 >> 4
                   ,param_3);
    }
    FUN_007bbbd4(puVar10,puVar4,puVar13,(long)uVar18 >> 4,lVar12 >> 4,param_3);
  }
  else {
    uVar18 = ((long)uVar17 >> 5) * 0x10;
    puVar4 = param_1 + ((long)uVar17 >> 5) * 4;
    if (uVar18 < 0xf0) {
      if (param_1 != puVar4) {
        puVar5 = param_1 + 4;
        puVar7 = param_1 + 8;
        puVar6 = puVar5;
        while (puVar8 = puVar7, puVar4 != puVar6) {
          uVar1 = *puVar5;
          if (uVar1 < *param_1) {
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (0xf < (long)puVar5 - (long)param_1) {
              do {
                puVar7 = puVar6 + -4;
                *puVar6 = *puVar7;
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                puVar6 = puVar7;
              } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)param_1)));
            }
            *param_1 = uVar1;
            *(undefined8 *)(param_1 + 2) = uVar11;
          }
          else {
            uVar9 = puVar5[-4];
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (uVar1 < uVar9) {
              while( true ) {
                puVar7 = puVar6 + -4;
                *puVar6 = uVar9;
                uVar9 = puVar6[-8];
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                if (uVar9 <= uVar1) break;
                puVar6 = puVar7;
              }
            }
            else {
              puVar7 = puVar5;
            }
            *puVar7 = uVar1;
            *(undefined8 *)(puVar7 + 2) = uVar11;
          }
          puVar5 = puVar5 + 4;
          puVar7 = puVar8 + 4;
          puVar6 = puVar8;
        }
      }
    }
    else {
      puVar5 = param_1 + ((long)uVar18 >> 5) * 4;
      FUN_007bbde0(param_1,puVar5);
      FUN_007bbde0(puVar5,puVar4,param_3);
      FUN_007bbbd4(param_1,puVar5,puVar4,((long)uVar18 >> 5) * 0x10 >> 4,
                   (long)puVar4 - (long)puVar5 >> 4,param_3);
    }
    lVar12 = (long)puVar10 - (long)puVar4;
    if (lVar12 < 0xf0) {
      if (puVar10 != puVar4) {
        puVar5 = puVar4 + 4;
        puVar7 = puVar4 + 8;
        puVar6 = puVar5;
        while (puVar8 = puVar7, puVar10 != puVar6) {
          uVar1 = *puVar5;
          if (uVar1 < *puVar4) {
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (0xf < (long)puVar5 - (long)puVar4) {
              do {
                puVar7 = puVar6 + -4;
                *puVar6 = *puVar7;
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                puVar6 = puVar7;
              } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar4)));
            }
            *puVar4 = uVar1;
            *(undefined8 *)(puVar4 + 2) = uVar11;
          }
          else {
            uVar9 = puVar5[-4];
            uVar11 = *(undefined8 *)(puVar5 + 2);
            puVar6 = puVar5;
            if (uVar1 < uVar9) {
              while( true ) {
                puVar7 = puVar6 + -4;
                *puVar6 = uVar9;
                uVar9 = puVar6[-8];
                *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                if (uVar9 <= uVar1) break;
                puVar6 = puVar7;
              }
            }
            else {
              puVar7 = puVar5;
            }
            *puVar7 = uVar1;
            *(undefined8 *)(puVar7 + 2) = uVar11;
          }
          puVar5 = puVar5 + 4;
          puVar7 = puVar8 + 4;
          puVar6 = puVar8;
        }
      }
    }
    else {
      puVar5 = puVar4 + (lVar12 >> 5) * 4;
      FUN_007bbde0(puVar4,puVar5,param_3);
      FUN_007bbde0(puVar5,puVar10,param_3);
      FUN_007bbbd4(puVar4,puVar5,puVar10,(lVar12 >> 5) * 0x10 >> 4,(long)puVar10 - (long)puVar5 >> 4
                   ,param_3);
    }
    lVar15 = (long)puVar13 - (long)puVar10;
    FUN_007bbbd4(param_1,puVar4,puVar10,(long)uVar18 >> 4,lVar12 >> 4,param_3);
    if (0xef < lVar15) goto LAB_007bbf2c;
LAB_007bc95c:
    if (puVar13 != puVar10) {
      puVar4 = puVar10 + 4;
      puVar6 = puVar10 + 8;
      puVar5 = puVar4;
      while (puVar7 = puVar6, puVar13 != puVar5) {
        uVar1 = *puVar4;
        if (uVar1 < *puVar10) {
          uVar11 = *(undefined8 *)(puVar4 + 2);
          puVar5 = puVar4;
          if (0xf < (long)puVar4 - (long)puVar10) {
            do {
              puVar6 = puVar5 + -4;
              *puVar5 = *puVar6;
              *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
              puVar5 = puVar6;
            } while (puVar6 != (uint *)((long)puVar4 - ((long)puVar4 - (long)puVar10)));
          }
          *puVar10 = uVar1;
          *(undefined8 *)(puVar10 + 2) = uVar11;
        }
        else {
          uVar9 = puVar4[-4];
          uVar11 = *(undefined8 *)(puVar4 + 2);
          puVar5 = puVar4;
          if (uVar1 < uVar9) {
            while( true ) {
              puVar6 = puVar5 + -4;
              *puVar5 = uVar9;
              uVar9 = puVar5[-8];
              *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
              if (uVar9 <= uVar1) break;
              puVar5 = puVar6;
            }
          }
          else {
            puVar6 = puVar4;
          }
          *puVar6 = uVar1;
          *(undefined8 *)(puVar6 + 2) = uVar11;
        }
        puVar4 = puVar4 + 4;
        puVar6 = puVar7 + 4;
        puVar5 = puVar7;
      }
    }
  }
  FUN_007bbbd4(param_1,puVar10,puVar13,(long)uVar17 >> 4,lVar15 >> 4,param_3);
joined_r0x007bc17c:
  lVar15 = (long)param_2 - (long)puVar13;
  if (lVar15 < 0xf0) {
    if (param_2 != puVar13) {
      puVar10 = puVar13 + 4;
      puVar5 = puVar13 + 8;
      puVar4 = puVar10;
      while (puVar6 = puVar5, param_2 != puVar4) {
        uVar1 = *puVar10;
        if (uVar1 < *puVar13) {
          uVar11 = *(undefined8 *)(puVar10 + 2);
          puVar4 = puVar10;
          if (0xf < (long)puVar10 - (long)puVar13) {
            do {
              puVar5 = puVar4 + -4;
              *puVar4 = *puVar5;
              *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
              puVar4 = puVar5;
            } while (puVar5 != (uint *)((long)puVar10 - ((long)puVar10 - (long)puVar13)));
          }
          *puVar13 = uVar1;
          *(undefined8 *)(puVar13 + 2) = uVar11;
        }
        else {
          uVar9 = puVar10[-4];
          uVar11 = *(undefined8 *)(puVar10 + 2);
          puVar4 = puVar10;
          if (uVar1 < uVar9) {
            while( true ) {
              puVar5 = puVar4 + -4;
              *puVar4 = uVar9;
              uVar9 = puVar4[-8];
              *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
              if (uVar9 <= uVar1) break;
              puVar4 = puVar5;
            }
          }
          else {
            puVar5 = puVar10;
          }
          *puVar5 = uVar1;
          *(undefined8 *)(puVar5 + 2) = uVar11;
        }
        puVar10 = puVar10 + 4;
        puVar5 = puVar6 + 4;
        puVar4 = puVar6;
      }
    }
  }
  else {
    uVar17 = (lVar15 >> 5) * 0x10;
    puVar10 = puVar13 + (lVar15 >> 5) * 4;
    if (uVar17 < 0xf0) {
      if (puVar13 != puVar10) {
        puVar4 = puVar13 + 4;
        puVar6 = puVar13 + 8;
        puVar5 = puVar4;
        while (puVar7 = puVar6, puVar10 != puVar5) {
          uVar1 = *puVar4;
          if (uVar1 < *puVar13) {
            uVar11 = *(undefined8 *)(puVar4 + 2);
            puVar5 = puVar4;
            if (0xf < (long)puVar4 - (long)puVar13) {
              do {
                puVar6 = puVar5 + -4;
                *puVar5 = *puVar6;
                *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
                puVar5 = puVar6;
              } while (puVar6 != (uint *)((long)puVar4 - ((long)puVar4 - (long)puVar13)));
            }
            *puVar13 = uVar1;
            *(undefined8 *)(puVar13 + 2) = uVar11;
          }
          else {
            uVar9 = puVar4[-4];
            uVar11 = *(undefined8 *)(puVar4 + 2);
            puVar5 = puVar4;
            if (uVar1 < uVar9) {
              while( true ) {
                puVar6 = puVar5 + -4;
                *puVar5 = uVar9;
                uVar9 = puVar5[-8];
                *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
                if (uVar9 <= uVar1) break;
                puVar5 = puVar6;
              }
            }
            else {
              puVar6 = puVar4;
            }
            *puVar6 = uVar1;
            *(undefined8 *)(puVar6 + 2) = uVar11;
          }
          puVar4 = puVar4 + 4;
          puVar6 = puVar7 + 4;
          puVar5 = puVar7;
        }
      }
    }
    else {
      uVar18 = ((long)uVar17 >> 5) * 0x10;
      puVar4 = puVar13 + ((long)uVar17 >> 5) * 4;
      if (uVar18 < 0xf0) {
        if (puVar13 != puVar4) {
          puVar5 = puVar13 + 4;
          puVar7 = puVar13 + 8;
          puVar6 = puVar5;
          while (puVar8 = puVar7, puVar4 != puVar6) {
            uVar1 = *puVar5;
            if (uVar1 < *puVar13) {
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (0xf < (long)puVar5 - (long)puVar13) {
                do {
                  puVar7 = puVar6 + -4;
                  *puVar6 = *puVar7;
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  puVar6 = puVar7;
                } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar13)));
              }
              *puVar13 = uVar1;
              *(undefined8 *)(puVar13 + 2) = uVar11;
            }
            else {
              uVar9 = puVar5[-4];
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (uVar1 < uVar9) {
                while( true ) {
                  puVar7 = puVar6 + -4;
                  *puVar6 = uVar9;
                  uVar9 = puVar6[-8];
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  if (uVar9 <= uVar1) break;
                  puVar6 = puVar7;
                }
              }
              else {
                puVar7 = puVar5;
              }
              *puVar7 = uVar1;
              *(undefined8 *)(puVar7 + 2) = uVar11;
            }
            puVar5 = puVar5 + 4;
            puVar7 = puVar8 + 4;
            puVar6 = puVar8;
          }
        }
      }
      else {
        puVar5 = puVar13 + ((long)uVar18 >> 5) * 4;
        FUN_007bbde0(puVar13,puVar5,param_3);
        FUN_007bbde0(puVar5,puVar4,param_3);
        FUN_007bbbd4(puVar13,puVar5,puVar4,((long)uVar18 >> 5) * 0x10 >> 4,
                     (long)puVar4 - (long)puVar5 >> 4,param_3);
      }
      lVar12 = (long)puVar10 - (long)puVar4;
      if (lVar12 < 0xf0) {
        if (puVar10 != puVar4) {
          puVar5 = puVar4 + 4;
          puVar7 = puVar4 + 8;
          puVar6 = puVar5;
          while (puVar8 = puVar7, puVar10 != puVar6) {
            uVar1 = *puVar5;
            if (uVar1 < *puVar4) {
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (0xf < (long)puVar5 - (long)puVar4) {
                do {
                  puVar7 = puVar6 + -4;
                  *puVar6 = *puVar7;
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  puVar6 = puVar7;
                } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar4)));
              }
              *puVar4 = uVar1;
              *(undefined8 *)(puVar4 + 2) = uVar11;
            }
            else {
              uVar9 = puVar5[-4];
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (uVar1 < uVar9) {
                while( true ) {
                  puVar7 = puVar6 + -4;
                  *puVar6 = uVar9;
                  uVar9 = puVar6[-8];
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  if (uVar9 <= uVar1) break;
                  puVar6 = puVar7;
                }
              }
              else {
                puVar7 = puVar5;
              }
              *puVar7 = uVar1;
              *(undefined8 *)(puVar7 + 2) = uVar11;
            }
            puVar5 = puVar5 + 4;
            puVar7 = puVar8 + 4;
            puVar6 = puVar8;
          }
        }
      }
      else {
        puVar5 = puVar4 + (lVar12 >> 5) * 4;
        FUN_007bbde0(puVar4,puVar5,param_3);
        FUN_007bbde0(puVar5,puVar10,param_3);
        FUN_007bbbd4(puVar4,puVar5,puVar10,(lVar12 >> 5) * 0x10 >> 4,
                     (long)puVar10 - (long)puVar5 >> 4,param_3);
      }
      FUN_007bbbd4(puVar13,puVar4,puVar10,(long)uVar18 >> 4,lVar12 >> 4,param_3);
    }
    lVar12 = (long)param_2 - (long)puVar10;
    if (lVar12 < 0xf0) {
      if (param_2 != puVar10) {
        puVar4 = puVar10 + 4;
        puVar6 = puVar10 + 8;
        puVar5 = puVar4;
        while (puVar7 = puVar6, param_2 != puVar5) {
          uVar1 = *puVar4;
          if (uVar1 < *puVar10) {
            uVar11 = *(undefined8 *)(puVar4 + 2);
            puVar5 = puVar4;
            if (0xf < (long)puVar4 - (long)puVar10) {
              do {
                puVar6 = puVar5 + -4;
                *puVar5 = *puVar6;
                *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
                puVar5 = puVar6;
              } while (puVar6 != (uint *)((long)puVar4 - ((long)puVar4 - (long)puVar10)));
            }
            *puVar10 = uVar1;
            *(undefined8 *)(puVar10 + 2) = uVar11;
          }
          else {
            uVar9 = puVar4[-4];
            uVar11 = *(undefined8 *)(puVar4 + 2);
            puVar5 = puVar4;
            if (uVar1 < uVar9) {
              while( true ) {
                puVar6 = puVar5 + -4;
                *puVar5 = uVar9;
                uVar9 = puVar5[-8];
                *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
                if (uVar9 <= uVar1) break;
                puVar5 = puVar6;
              }
            }
            else {
              puVar6 = puVar4;
            }
            *puVar6 = uVar1;
            *(undefined8 *)(puVar6 + 2) = uVar11;
          }
          puVar4 = puVar4 + 4;
          puVar6 = puVar7 + 4;
          puVar5 = puVar7;
        }
      }
    }
    else {
      uVar18 = (lVar12 >> 5) * 0x10;
      puVar4 = puVar10 + (lVar12 >> 5) * 4;
      if (uVar18 < 0xf0) {
        if (puVar10 != puVar4) {
          puVar5 = puVar10 + 4;
          puVar7 = puVar10 + 8;
          puVar6 = puVar5;
          while (puVar8 = puVar7, puVar4 != puVar6) {
            uVar1 = *puVar5;
            if (uVar1 < *puVar10) {
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (0xf < (long)puVar5 - (long)puVar10) {
                do {
                  puVar7 = puVar6 + -4;
                  *puVar6 = *puVar7;
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  puVar6 = puVar7;
                } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar10)));
              }
              *puVar10 = uVar1;
              *(undefined8 *)(puVar10 + 2) = uVar11;
            }
            else {
              uVar9 = puVar5[-4];
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (uVar1 < uVar9) {
                while( true ) {
                  puVar7 = puVar6 + -4;
                  *puVar6 = uVar9;
                  uVar9 = puVar6[-8];
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  if (uVar9 <= uVar1) break;
                  puVar6 = puVar7;
                }
              }
              else {
                puVar7 = puVar5;
              }
              *puVar7 = uVar1;
              *(undefined8 *)(puVar7 + 2) = uVar11;
            }
            puVar5 = puVar5 + 4;
            puVar7 = puVar8 + 4;
            puVar6 = puVar8;
          }
        }
      }
      else {
        uVar19 = ((long)uVar18 >> 5) * 0x10;
        puVar5 = puVar10 + ((long)uVar18 >> 5) * 4;
        if (uVar19 < 0xf0) {
          if (puVar10 != puVar5) {
            puVar6 = puVar10 + 4;
            puVar8 = puVar10 + 8;
            puVar7 = puVar6;
            while (puVar2 = puVar8, puVar5 != puVar7) {
              uVar1 = *puVar6;
              if (uVar1 < *puVar10) {
                uVar11 = *(undefined8 *)(puVar6 + 2);
                puVar7 = puVar6;
                if (0xf < (long)puVar6 - (long)puVar10) {
                  do {
                    puVar8 = puVar7 + -4;
                    *puVar7 = *puVar8;
                    *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar7 + -2);
                    puVar7 = puVar8;
                  } while (puVar8 != (uint *)((long)puVar6 - ((long)puVar6 - (long)puVar10)));
                }
                *puVar10 = uVar1;
                *(undefined8 *)(puVar10 + 2) = uVar11;
              }
              else {
                uVar9 = puVar6[-4];
                uVar11 = *(undefined8 *)(puVar6 + 2);
                puVar7 = puVar6;
                if (uVar1 < uVar9) {
                  while( true ) {
                    puVar8 = puVar7 + -4;
                    *puVar7 = uVar9;
                    uVar9 = puVar7[-8];
                    *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar7 + -2);
                    if (uVar9 <= uVar1) break;
                    puVar7 = puVar8;
                  }
                }
                else {
                  puVar8 = puVar6;
                }
                *puVar8 = uVar1;
                *(undefined8 *)(puVar8 + 2) = uVar11;
              }
              puVar6 = puVar6 + 4;
              puVar8 = puVar2 + 4;
              puVar7 = puVar2;
            }
          }
        }
        else {
          puVar6 = puVar10 + ((long)uVar19 >> 5) * 4;
          FUN_007bbde0(puVar10,puVar6,param_3);
          FUN_007bbde0(puVar6,puVar5,param_3);
          FUN_007bbbd4(puVar10,puVar6,puVar5,((long)uVar19 >> 5) * 0x10 >> 4,
                       (long)puVar5 - (long)puVar6 >> 4,param_3);
        }
        lVar14 = (long)puVar4 - (long)puVar5;
        if (lVar14 < 0xf0) {
          if (puVar4 != puVar5) {
            puVar6 = puVar5 + 4;
            puVar8 = puVar5 + 8;
            puVar7 = puVar6;
            while (puVar2 = puVar8, puVar4 != puVar7) {
              uVar1 = *puVar6;
              if (uVar1 < *puVar5) {
                uVar11 = *(undefined8 *)(puVar6 + 2);
                puVar7 = puVar6;
                if (0xf < (long)puVar6 - (long)puVar5) {
                  do {
                    puVar8 = puVar7 + -4;
                    *puVar7 = *puVar8;
                    *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar7 + -2);
                    puVar7 = puVar8;
                  } while (puVar8 != (uint *)((long)puVar6 - ((long)puVar6 - (long)puVar5)));
                }
                *puVar5 = uVar1;
                *(undefined8 *)(puVar5 + 2) = uVar11;
              }
              else {
                uVar9 = puVar6[-4];
                uVar11 = *(undefined8 *)(puVar6 + 2);
                puVar7 = puVar6;
                if (uVar1 < uVar9) {
                  while( true ) {
                    puVar8 = puVar7 + -4;
                    *puVar7 = uVar9;
                    uVar9 = puVar7[-8];
                    *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar7 + -2);
                    if (uVar9 <= uVar1) break;
                    puVar7 = puVar8;
                  }
                }
                else {
                  puVar8 = puVar6;
                }
                *puVar8 = uVar1;
                *(undefined8 *)(puVar8 + 2) = uVar11;
              }
              puVar6 = puVar6 + 4;
              puVar8 = puVar2 + 4;
              puVar7 = puVar2;
            }
          }
        }
        else {
          puVar6 = puVar5 + (lVar14 >> 5) * 4;
          FUN_007bbde0(puVar5,puVar6,param_3);
          FUN_007bbde0(puVar6,puVar4,param_3);
          FUN_007bbbd4(puVar5,puVar6,puVar4,(lVar14 >> 5) * 0x10 >> 4,
                       (long)puVar4 - (long)puVar6 >> 4,param_3);
        }
        FUN_007bbbd4(puVar10,puVar5,puVar4,(long)uVar19 >> 4,lVar14 >> 4,param_3);
      }
      lVar14 = (long)param_2 - (long)puVar4;
      if (lVar14 < 0xf0) {
        if (param_2 != puVar4) {
          puVar5 = puVar4 + 4;
          puVar7 = puVar4 + 8;
          puVar6 = puVar5;
          while (puVar8 = puVar7, param_2 != puVar6) {
            uVar1 = *puVar5;
            if (uVar1 < *puVar4) {
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (0xf < (long)puVar5 - (long)puVar4) {
                do {
                  puVar7 = puVar6 + -4;
                  *puVar6 = *puVar7;
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  puVar6 = puVar7;
                } while (puVar7 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar4)));
              }
              *puVar4 = uVar1;
              *(undefined8 *)(puVar4 + 2) = uVar11;
            }
            else {
              uVar9 = puVar5[-4];
              uVar11 = *(undefined8 *)(puVar5 + 2);
              puVar6 = puVar5;
              if (uVar1 < uVar9) {
                while( true ) {
                  puVar7 = puVar6 + -4;
                  *puVar6 = uVar9;
                  uVar9 = puVar6[-8];
                  *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
                  if (uVar9 <= uVar1) break;
                  puVar6 = puVar7;
                }
              }
              else {
                puVar7 = puVar5;
              }
              *puVar7 = uVar1;
              *(undefined8 *)(puVar7 + 2) = uVar11;
            }
            puVar5 = puVar5 + 4;
            puVar7 = puVar8 + 4;
            puVar6 = puVar8;
          }
        }
      }
      else {
        puVar5 = puVar4 + (lVar14 >> 5) * 4;
        FUN_007bbde0(puVar4,puVar5,param_3);
        FUN_007bbde0(puVar5,param_2,param_3);
        FUN_007bbbd4(puVar4,puVar5,param_2,(lVar14 >> 5) * 0x10 >> 4,
                     (long)param_2 - (long)puVar5 >> 4,param_3);
      }
      FUN_007bbbd4(puVar10,puVar4,param_2,(long)uVar18 >> 4,lVar14 >> 4,param_3);
    }
    FUN_007bbbd4(puVar13,puVar10,param_2,(long)uVar17 >> 4,lVar12 >> 4,param_3);
  }
  FUN_007bbbd4(param_1,puVar13,param_2,(long)uVar16 >> 4,lVar15 >> 4,param_3);
  return;
}

