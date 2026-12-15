// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008f1934
// address: 0x8f1934
// body: available
// range: 0x8f1934-0x8f1e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8f1dc4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f1934(uint *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  ulong uVar17;
  uint local_c0 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint local_a8 [42];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar5 = param_1[4];
    puVar16 = *(uint **)(param_1 + 2);
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
    puVar6 = puVar16 + (ulong)uVar5 * 6;
    puVar7 = puVar16;
  }
  else {
    uVar3 = param_2 - 1 | param_2 - 1 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    if ((*param_1 & 1) != 0) {
      puVar7 = param_1 + 2;
      puVar6 = param_1 + 0x32;
      if (puVar6 == puVar7) {
        puVar16 = local_c0;
      }
      else {
        if (param_1[2] + 2 < 2) {
          puVar16 = local_c0;
        }
        else {
          local_b8 = *(undefined8 *)(param_1 + 4);
          uStack_b0 = *(undefined8 *)(param_1 + 6);
          puVar16 = local_a8;
          local_c0[0] = param_1[2];
        }
        if (puVar6 != param_1 + 8) {
          if (1 < param_1[8] + 2) {
            if (puVar16 != (uint *)0x0) {
              *puVar16 = param_1[8];
            }
            if (puVar16 + 2 != (uint *)0x0) {
              uVar2 = *(undefined8 *)(param_1 + 0xc);
              *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(param_1 + 10);
              *(undefined8 *)(puVar16 + 4) = uVar2;
            }
            puVar16 = puVar16 + 6;
          }
          if (puVar6 != param_1 + 0xe) {
            if (1 < param_1[0xe] + 2) {
              if (puVar16 != (uint *)0x0) {
                *puVar16 = param_1[0xe];
              }
              if (puVar16 + 2 != (uint *)0x0) {
                uVar2 = *(undefined8 *)(param_1 + 0x12);
                *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(param_1 + 0x10);
                *(undefined8 *)(puVar16 + 4) = uVar2;
              }
              puVar16 = puVar16 + 6;
            }
            if (puVar6 != param_1 + 0x14) {
              if (1 < param_1[0x14] + 2) {
                if (puVar16 != (uint *)0x0) {
                  *puVar16 = param_1[0x14];
                }
                if (puVar16 + 2 != (uint *)0x0) {
                  uVar2 = *(undefined8 *)(param_1 + 0x18);
                  *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(param_1 + 0x16);
                  *(undefined8 *)(puVar16 + 4) = uVar2;
                }
                puVar16 = puVar16 + 6;
              }
              if (puVar6 != param_1 + 0x1a) {
                if (1 < param_1[0x1a] + 2) {
                  if (puVar16 != (uint *)0x0) {
                    *puVar16 = param_1[0x1a];
                  }
                  if (puVar16 + 2 != (uint *)0x0) {
                    uVar2 = *(undefined8 *)(param_1 + 0x1e);
                    *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(param_1 + 0x1c);
                    *(undefined8 *)(puVar16 + 4) = uVar2;
                  }
                  puVar16 = puVar16 + 6;
                }
                if (puVar6 != param_1 + 0x20) {
                  if (1 < param_1[0x20] + 2) {
                    if (puVar16 != (uint *)0x0) {
                      *puVar16 = param_1[0x20];
                    }
                    if (puVar16 + 2 != (uint *)0x0) {
                      uVar2 = *(undefined8 *)(param_1 + 0x24);
                      *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(param_1 + 0x22);
                      *(undefined8 *)(puVar16 + 4) = uVar2;
                    }
                    puVar16 = puVar16 + 6;
                  }
                  if (puVar6 != param_1 + 0x26) {
                    if (1 < param_1[0x26] + 2) {
                      if (puVar16 != (uint *)0x0) {
                        *puVar16 = param_1[0x26];
                      }
                      if (puVar16 + 2 != (uint *)0x0) {
                        uVar2 = *(undefined8 *)(param_1 + 0x2a);
                        *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(param_1 + 0x28);
                        *(undefined8 *)(puVar16 + 4) = uVar2;
                      }
                      puVar16 = puVar16 + 6;
                    }
                    if ((puVar6 != param_1 + 0x2c) && (1 < param_1[0x2c] + 2)) {
                      if (puVar16 != (uint *)0x0) {
                        *puVar16 = param_1[0x2c];
                      }
                      if (puVar16 + 2 != (uint *)0x0) {
                        uVar2 = *(undefined8 *)(param_1 + 0x30);
                        *(undefined8 *)(puVar16 + 2) = *(undefined8 *)(param_1 + 0x2e);
                        *(undefined8 *)(puVar16 + 4) = uVar2;
                      }
                      puVar16 = puVar16 + 6;
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar9 = local_c0;
      uVar17 = (ulong)uVar5 * 0x18;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar6 = operator_new(uVar17);
      *(uint **)(param_1 + 2) = puVar6;
      uVar3 = *param_1;
      param_1[4] = uVar5;
      *param_1 = uVar3 & 1;
      param_1[1] = 0;
      if ((uVar3 & 1) != 0) {
        uVar17 = 0xc0;
        puVar6 = puVar7;
      }
      puVar13 = (uint *)((long)puVar6 + uVar17);
      for (; puVar6 != puVar13; puVar6 = puVar6 + 6) {
        if (puVar6 != (uint *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
      puVar1 = &local_b8;
      do {
        if (puVar16 == puVar9) {
          return;
        }
        uVar3 = *(uint *)(puVar1 + -1);
        if (1 < uVar3 + 2) {
          if ((*param_1 & 1) == 0) {
            puVar6 = *(uint **)puVar7;
            if (param_1[4] == 0) goto LAB_008f1d4c;
            uVar5 = param_1[4] - 1;
          }
          else {
            uVar5 = 7;
            puVar6 = puVar7;
          }
          uVar11 = uVar5 & uVar3 * 0x25;
          puVar9 = puVar6 + (ulong)uVar11 * 6;
          uVar12 = puVar6[(ulong)uVar11 * 6];
          if ((uVar3 != uVar12) && (uVar12 != 0xffffffff)) {
            iVar15 = 1;
            puVar13 = (uint *)0x0;
            do {
              if ((puVar13 == (uint *)0x0) && (uVar12 == 0xfffffffe)) {
                puVar13 = puVar9;
              }
              uVar11 = uVar11 + iVar15;
              iVar15 = iVar15 + 1;
              uVar11 = uVar11 & uVar5;
              puVar9 = puVar6 + (ulong)uVar11 * 6;
              uVar12 = puVar6[(ulong)uVar11 * 6];
              if (uVar3 == uVar12) goto LAB_008f1bfc;
            } while (uVar12 != 0xffffffff);
            if (puVar13 != (uint *)0x0) {
              puVar9 = puVar13;
            }
          }
LAB_008f1bfc:
          *puVar9 = uVar3;
          uVar2 = puVar1[1];
          *(undefined8 *)(puVar9 + 2) = *puVar1;
          *(undefined8 *)(puVar9 + 4) = uVar2;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar9 = (uint *)(puVar1 + 2);
        puVar1 = puVar1 + 3;
      } while( true );
    }
    puVar16 = *(uint **)(param_1 + 2);
    uVar11 = param_1[4];
    puVar7 = operator_new((ulong)uVar5 * 0x18);
    param_1[4] = uVar5;
    *(uint **)(param_1 + 2) = puVar7;
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
    puVar6 = puVar16 + (ulong)uVar11 * 6;
  }
  if (uVar3 == 0) {
    lVar8 = (ulong)uVar5 * 0x18;
  }
  else {
    puVar7 = param_1 + 2;
    lVar8 = 0xc0;
  }
  puVar9 = (uint *)((long)puVar7 + lVar8);
  for (; puVar13 = puVar16, puVar9 != puVar7; puVar7 = puVar7 + 6) {
    if (puVar7 != (uint *)0x0) {
      *puVar7 = 0xffffffff;
    }
  }
  do {
    if (puVar6 == puVar13) {
      operator_delete(puVar16);
      return;
    }
    uVar3 = *puVar13;
    if (1 < uVar3 + 2) {
      if ((*param_1 & 1) == 0) {
        puVar7 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_008f1d4c:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x8f1d58);
          (*pcVar4)();
        }
        uVar5 = param_1[4] - 1;
      }
      else {
        puVar7 = param_1 + 2;
        uVar5 = 7;
      }
      uVar11 = uVar5 & uVar3 * 0x25;
      puVar9 = puVar7 + (ulong)uVar11 * 6;
      uVar12 = puVar7[(ulong)uVar11 * 6];
      puVar10 = puVar9;
      if ((uVar3 != uVar12) && (uVar12 != 0xffffffff)) {
        iVar15 = 1;
        puVar14 = (uint *)0x0;
        do {
          if ((puVar14 == (uint *)0x0) && (uVar12 == 0xfffffffe)) {
            puVar14 = puVar9;
          }
          uVar11 = uVar11 + iVar15;
          iVar15 = iVar15 + 1;
          uVar11 = uVar11 & uVar5;
          puVar9 = puVar7 + (ulong)uVar11 * 6;
          uVar12 = puVar7[(ulong)uVar11 * 6];
          puVar10 = puVar9;
          if (uVar3 == uVar12) goto LAB_008f1cf8;
        } while (uVar12 != 0xffffffff);
        puVar10 = puVar14;
        if (puVar14 == (uint *)0x0) {
          puVar10 = puVar9;
        }
      }
LAB_008f1cf8:
      *puVar10 = uVar3;
      uVar2 = *(undefined8 *)(puVar13 + 4);
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar13 + 2);
      *(undefined8 *)(puVar10 + 4) = uVar2;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar13 = puVar13 + 6;
  } while( true );
}

