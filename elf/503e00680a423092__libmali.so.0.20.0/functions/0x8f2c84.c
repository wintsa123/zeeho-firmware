// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008f2c84
// address: 0x8f2c84
// body: available
// range: 0x8f2c84-0x8f3163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8f30a0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f2c84(uint *param_1,uint param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  ulong uVar13;
  uint *puVar14;
  uint local_40 [16];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    puVar14 = *(uint **)(param_1 + 2);
    uVar13 = (ulong)param_1[4];
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
    puVar1 = puVar14 + (ulong)param_1[4] * 2;
    puVar4 = puVar14;
  }
  else {
    uVar3 = param_2 - 1 | param_2 - 1 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    uVar13 = (ulong)uVar3;
    if ((*param_1 & 1) != 0) {
      puVar1 = param_1 + 2;
      puVar4 = param_1 + 0x12;
      if (puVar4 == puVar1) {
        puVar14 = local_40;
      }
      else {
        if (param_1[2] + 2 < 2) {
          puVar14 = local_40;
        }
        else {
          local_40[1] = param_1[3];
          puVar14 = local_40 + 2;
          local_40[0] = param_1[2];
        }
        if (puVar4 != param_1 + 4) {
          puVar7 = puVar14;
          if (1 < param_1[4] + 2) {
            if (puVar14 != (uint *)0x0) {
              *puVar14 = param_1[4];
            }
            puVar7 = puVar14 + 2;
            puVar14[1] = param_1[5];
          }
          puVar14 = puVar7;
          if (puVar4 != param_1 + 6) {
            if (1 < param_1[6] + 2) {
              if (puVar7 != (uint *)0x0) {
                *puVar7 = param_1[6];
              }
              puVar14 = puVar7 + 2;
              puVar7[1] = param_1[7];
            }
            if (puVar4 != param_1 + 8) {
              puVar7 = puVar14;
              if (1 < param_1[8] + 2) {
                if (puVar14 != (uint *)0x0) {
                  *puVar14 = param_1[8];
                }
                puVar7 = puVar14 + 2;
                puVar14[1] = param_1[9];
              }
              puVar14 = puVar7;
              if (puVar4 != param_1 + 10) {
                if (1 < param_1[10] + 2) {
                  if (puVar7 != (uint *)0x0) {
                    *puVar7 = param_1[10];
                  }
                  puVar14 = puVar7 + 2;
                  puVar7[1] = param_1[0xb];
                }
                if (puVar4 != param_1 + 0xc) {
                  puVar7 = puVar14;
                  if (1 < param_1[0xc] + 2) {
                    if (puVar14 != (uint *)0x0) {
                      *puVar14 = param_1[0xc];
                    }
                    puVar7 = puVar14 + 2;
                    puVar14[1] = param_1[0xd];
                  }
                  puVar14 = puVar7;
                  if (puVar4 != param_1 + 0xe) {
                    puVar8 = puVar7;
                    if (1 < param_1[0xe] + 2) {
                      if (puVar7 != (uint *)0x0) {
                        *puVar7 = param_1[0xe];
                      }
                      puVar8 = puVar7 + 2;
                      puVar7[1] = param_1[0xf];
                    }
                    puVar14 = puVar8;
                    if ((puVar4 != param_1 + 0x10) && (1 < param_1[0x10] + 2)) {
                      if (puVar8 != (uint *)0x0) {
                        *puVar8 = param_1[0x10];
                      }
                      puVar14 = puVar8 + 2;
                      puVar8[1] = param_1[0x11];
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar7 = local_40;
      uVar13 = uVar13 << 3;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar4 = operator_new(uVar13);
      *(uint **)(param_1 + 2) = puVar4;
      uVar6 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar6 & 1;
      param_1[1] = 0;
      if ((uVar6 & 1) != 0) {
        uVar13 = 0x40;
        puVar4 = puVar1;
      }
      puVar8 = (uint *)((long)puVar4 + uVar13);
      for (; puVar4 != puVar8; puVar4 = puVar4 + 2) {
        if (puVar4 != (uint *)0x0) {
          *puVar4 = 0xffffffff;
        }
      }
      do {
        if (puVar14 == puVar7) {
          return;
        }
        uVar3 = *puVar7;
        if (1 < uVar3 + 2) {
          if ((*param_1 & 1) == 0) {
            puVar4 = *(uint **)puVar1;
            if (param_1[4] == 0) goto LAB_008f3034;
            uVar6 = param_1[4] - 1;
          }
          else {
            uVar6 = 7;
            puVar4 = puVar1;
          }
          uVar13 = (ulong)(uVar6 & uVar3 * 0x25);
          puVar8 = puVar4 + uVar13 * 2;
          uVar9 = puVar4[uVar13 * 2];
          if ((uVar3 != uVar9) && (uVar9 != 0xffffffff)) {
            iVar12 = 1;
            puVar10 = (uint *)0x0;
            do {
              if ((puVar10 == (uint *)0x0) && (uVar9 == 0xfffffffe)) {
                puVar10 = puVar8;
              }
              uVar9 = (int)uVar13 + iVar12;
              iVar12 = iVar12 + 1;
              uVar13 = (ulong)(uVar9 & uVar6);
              puVar8 = puVar4 + uVar13 * 2;
              uVar9 = puVar4[uVar13 * 2];
              if (uVar3 == uVar9) goto LAB_008f2ef8;
            } while (uVar9 != 0xffffffff);
            if (puVar10 != (uint *)0x0) {
              puVar8 = puVar10;
            }
          }
LAB_008f2ef8:
          puVar8[1] = puVar7[1];
          *puVar8 = uVar3;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar7 = puVar7 + 2;
      } while( true );
    }
    puVar14 = *(uint **)(param_1 + 2);
    uVar6 = param_1[4];
    puVar4 = operator_new(uVar13 << 3);
    param_1[4] = uVar3;
    *(uint **)(param_1 + 2) = puVar4;
    puVar1 = puVar14 + (ulong)uVar6 * 2;
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
  }
  if (uVar3 == 0) {
    lVar5 = uVar13 << 3;
  }
  else {
    puVar4 = param_1 + 2;
    lVar5 = 0x40;
  }
  puVar7 = (uint *)((long)puVar4 + lVar5);
  for (; puVar8 = puVar14, puVar7 != puVar4; puVar4 = puVar4 + 2) {
    if (puVar4 != (uint *)0x0) {
      *puVar4 = 0xffffffff;
    }
  }
  do {
    if (puVar1 == puVar8) {
      operator_delete(puVar14);
      return;
    }
    uVar3 = *puVar8;
    if (1 < uVar3 + 2) {
      if ((*param_1 & 1) == 0) {
        puVar4 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_008f3034:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x8f3040);
          (*pcVar2)();
        }
        uVar6 = param_1[4] - 1;
      }
      else {
        puVar4 = param_1 + 2;
        uVar6 = 7;
      }
      uVar13 = (ulong)(uVar6 & uVar3 * 0x25);
      puVar7 = puVar4 + uVar13 * 2;
      uVar9 = puVar4[uVar13 * 2];
      puVar10 = puVar7;
      if ((uVar3 != uVar9) && (uVar9 != 0xffffffff)) {
        iVar12 = 1;
        puVar11 = (uint *)0x0;
        do {
          if ((puVar11 == (uint *)0x0) && (uVar9 == 0xfffffffe)) {
            puVar11 = puVar7;
          }
          uVar9 = (int)uVar13 + iVar12;
          iVar12 = iVar12 + 1;
          uVar13 = (ulong)(uVar9 & uVar6);
          puVar7 = puVar4 + uVar13 * 2;
          uVar9 = puVar4[uVar13 * 2];
          puVar10 = puVar7;
          if (uVar3 == uVar9) goto LAB_008f2fe4;
        } while (uVar9 != 0xffffffff);
        puVar10 = puVar11;
        if (puVar11 == (uint *)0x0) {
          puVar10 = puVar7;
        }
      }
LAB_008f2fe4:
      *puVar10 = uVar3;
      puVar10[1] = puVar8[1];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar8 = puVar8 + 2;
  } while( true );
}

