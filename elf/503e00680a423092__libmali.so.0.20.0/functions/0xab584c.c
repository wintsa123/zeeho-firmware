// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ab584c
// address: 0xab584c
// body: available
// range: 0xab584c-0xab5cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xab5c40 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab584c(uint *param_1,uint param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  ulong uVar14;
  uint *puVar15;
  uint local_20 [8];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    puVar15 = *(uint **)(param_1 + 2);
    uVar14 = (ulong)param_1[4];
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
    puVar1 = puVar15 + param_1[4];
    puVar4 = puVar15;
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
    uVar14 = (ulong)uVar3;
    if ((*param_1 & 1) != 0) {
      puVar1 = param_1 + 2;
      puVar4 = param_1 + 10;
      if (puVar4 == puVar1) {
        puVar15 = local_20;
      }
      else {
        if (param_1[2] + 0x7fffffff < 0xfffffffe) {
          puVar15 = local_20 + 1;
          local_20[0] = param_1[2];
        }
        else {
          puVar15 = local_20;
        }
        if (puVar4 != param_1 + 3) {
          if (param_1[3] + 0x7fffffff < 0xfffffffe) {
            if (puVar15 != (uint *)0x0) {
              *puVar15 = param_1[3];
            }
            puVar15 = puVar15 + 1;
          }
          if (puVar4 != param_1 + 4) {
            if (param_1[4] + 0x7fffffff < 0xfffffffe) {
              if (puVar15 != (uint *)0x0) {
                *puVar15 = param_1[4];
              }
              puVar15 = puVar15 + 1;
            }
            if (puVar4 != param_1 + 5) {
              if (param_1[5] + 0x7fffffff < 0xfffffffe) {
                if (puVar15 != (uint *)0x0) {
                  *puVar15 = param_1[5];
                }
                puVar15 = puVar15 + 1;
              }
              if (puVar4 != param_1 + 6) {
                if (param_1[6] + 0x7fffffff < 0xfffffffe) {
                  if (puVar15 != (uint *)0x0) {
                    *puVar15 = param_1[6];
                  }
                  puVar15 = puVar15 + 1;
                }
                if (puVar4 != param_1 + 7) {
                  if (param_1[7] + 0x7fffffff < 0xfffffffe) {
                    if (puVar15 != (uint *)0x0) {
                      *puVar15 = param_1[7];
                    }
                    puVar15 = puVar15 + 1;
                  }
                  if (puVar4 != param_1 + 8) {
                    if (param_1[8] + 0x7fffffff < 0xfffffffe) {
                      if (puVar15 != (uint *)0x0) {
                        *puVar15 = param_1[8];
                      }
                      puVar15 = puVar15 + 1;
                    }
                    if ((puVar4 != param_1 + 9) && (param_1[9] + 0x7fffffff < 0xfffffffe)) {
                      if (puVar15 != (uint *)0x0) {
                        *puVar15 = param_1[9];
                      }
                      puVar15 = puVar15 + 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar10 = local_20;
      uVar14 = uVar14 << 2;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar4 = operator_new(uVar14);
      *(uint **)(param_1 + 2) = puVar4;
      uVar7 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar7 & 1;
      param_1[1] = 0;
      if ((uVar7 & 1) != 0) {
        uVar14 = 0x20;
        puVar4 = puVar1;
      }
      puVar8 = (uint *)((long)puVar4 + uVar14);
      for (; puVar4 != puVar8; puVar4 = puVar4 + 1) {
        if (puVar4 != (uint *)0x0) {
          *puVar4 = 0x7fffffff;
        }
      }
      do {
        if (puVar15 == puVar10) {
          return;
        }
        uVar3 = *puVar10;
        if (uVar3 + 0x7fffffff < 0xfffffffe) {
          if ((*param_1 & 1) == 0) {
            puVar4 = *(uint **)puVar1;
            if (param_1[4] == 0) goto LAB_00ab5bd4;
            uVar7 = param_1[4] - 1;
          }
          else {
            uVar7 = 7;
            puVar4 = puVar1;
          }
          uVar6 = uVar7 & uVar3 * 0x25;
          puVar8 = puVar4 + uVar6;
          uVar9 = puVar4[uVar6];
          if ((uVar3 != uVar9) && (uVar9 != 0x7fffffff)) {
            iVar13 = 1;
            puVar11 = (uint *)0x0;
            do {
              if ((puVar11 == (uint *)0x0) && (uVar9 == 0x80000000)) {
                puVar11 = puVar8;
              }
              uVar6 = uVar6 + iVar13;
              iVar13 = iVar13 + 1;
              uVar6 = uVar6 & uVar7;
              puVar8 = puVar4 + uVar6;
              uVar9 = puVar4[uVar6];
              if (uVar3 == uVar9) goto LAB_00ab5aa4;
            } while (uVar9 != 0x7fffffff);
            if (puVar11 != (uint *)0x0) {
              puVar8 = puVar11;
            }
          }
LAB_00ab5aa4:
          *puVar8 = uVar3;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar10 = puVar10 + 1;
      } while( true );
    }
    puVar15 = *(uint **)(param_1 + 2);
    uVar7 = param_1[4];
    puVar4 = operator_new(uVar14 << 2);
    param_1[4] = uVar3;
    *(uint **)(param_1 + 2) = puVar4;
    puVar1 = puVar15 + uVar7;
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
  }
  if (uVar3 == 0) {
    lVar5 = uVar14 << 2;
  }
  else {
    puVar4 = param_1 + 2;
    lVar5 = 0x20;
  }
  puVar10 = (uint *)((long)puVar4 + lVar5);
  for (; puVar8 = puVar15, puVar10 != puVar4; puVar4 = puVar4 + 1) {
    if (puVar4 != (uint *)0x0) {
      *puVar4 = 0x7fffffff;
    }
  }
  do {
    if (puVar1 == puVar8) {
      operator_delete(puVar15);
      return;
    }
    uVar3 = *puVar8;
    if (uVar3 + 0x7fffffff < 0xfffffffe) {
      if ((*param_1 & 1) == 0) {
        puVar4 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_00ab5bd4:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xab5be0);
          (*pcVar2)();
        }
        uVar7 = param_1[4] - 1;
      }
      else {
        puVar4 = param_1 + 2;
        uVar7 = 7;
      }
      uVar6 = uVar7 & uVar3 * 0x25;
      puVar10 = puVar4 + uVar6;
      uVar9 = puVar4[uVar6];
      puVar11 = puVar10;
      if ((uVar3 != uVar9) && (uVar9 != 0x7fffffff)) {
        iVar13 = 1;
        puVar12 = (uint *)0x0;
        do {
          if ((puVar12 == (uint *)0x0) && (uVar9 == 0x80000000)) {
            puVar12 = puVar10;
          }
          uVar6 = uVar6 + iVar13;
          iVar13 = iVar13 + 1;
          uVar6 = uVar6 & uVar7;
          puVar10 = puVar4 + uVar6;
          uVar9 = puVar4[uVar6];
          puVar11 = puVar10;
          if (uVar3 == uVar9) goto LAB_00ab5b8c;
        } while (uVar9 != 0x7fffffff);
        puVar11 = puVar12;
        if (puVar12 == (uint *)0x0) {
          puVar11 = puVar10;
        }
      }
LAB_00ab5b8c:
      *puVar11 = uVar3;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar8 = puVar8 + 1;
  } while( true );
}

