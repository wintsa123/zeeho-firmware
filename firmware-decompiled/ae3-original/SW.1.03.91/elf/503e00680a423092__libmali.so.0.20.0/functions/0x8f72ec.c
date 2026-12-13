// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008f72ec
// address: 0x8f72ec
// body: available
// range: 0x8f72ec-0x8f7823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8f7760 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f72ec(uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  ulong uVar15;
  uint local_60;
  undefined8 local_5c;
  uint local_54 [21];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar3 = param_1[4];
    puVar14 = *(uint **)(param_1 + 2);
    uVar1 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar1;
    puVar4 = puVar14 + (ulong)uVar3 * 3;
    puVar5 = puVar14;
  }
  else {
    uVar1 = param_2 - 1 | param_2 - 1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    uVar3 = (uVar1 | uVar1 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    if ((*param_1 & 1) != 0) {
      puVar5 = param_1 + 2;
      puVar4 = param_1 + 0x1a;
      if (puVar4 == puVar5) {
        puVar14 = &local_60;
      }
      else {
        if (param_1[2] + 2 < 2) {
          puVar14 = &local_60;
        }
        else {
          local_5c = *(undefined8 *)(param_1 + 3);
          puVar14 = local_54;
          local_60 = param_1[2];
        }
        if (puVar4 != param_1 + 5) {
          if (1 < param_1[5] + 2) {
            if (puVar14 != (uint *)0x0) {
              *puVar14 = param_1[5];
            }
            if (puVar14 != (uint *)0xfffffffffffffffc) {
              *(undefined8 *)(puVar14 + 1) = *(undefined8 *)(param_1 + 6);
            }
            puVar14 = puVar14 + 3;
          }
          if (puVar4 != param_1 + 8) {
            if (1 < param_1[8] + 2) {
              if (puVar14 != (uint *)0x0) {
                *puVar14 = param_1[8];
              }
              if (puVar14 != (uint *)0xfffffffffffffffc) {
                *(undefined8 *)(puVar14 + 1) = *(undefined8 *)(param_1 + 9);
              }
              puVar14 = puVar14 + 3;
            }
            if (puVar4 != param_1 + 0xb) {
              if (1 < param_1[0xb] + 2) {
                if (puVar14 != (uint *)0x0) {
                  *puVar14 = param_1[0xb];
                }
                if (puVar14 != (uint *)0xfffffffffffffffc) {
                  *(undefined8 *)(puVar14 + 1) = *(undefined8 *)(param_1 + 0xc);
                }
                puVar14 = puVar14 + 3;
              }
              if (puVar4 != param_1 + 0xe) {
                if (1 < param_1[0xe] + 2) {
                  if (puVar14 != (uint *)0x0) {
                    *puVar14 = param_1[0xe];
                  }
                  if (puVar14 != (uint *)0xfffffffffffffffc) {
                    *(undefined8 *)(puVar14 + 1) = *(undefined8 *)(param_1 + 0xf);
                  }
                  puVar14 = puVar14 + 3;
                }
                if (puVar4 != param_1 + 0x11) {
                  if (1 < param_1[0x11] + 2) {
                    if (puVar14 != (uint *)0x0) {
                      *puVar14 = param_1[0x11];
                    }
                    if (puVar14 != (uint *)0xfffffffffffffffc) {
                      *(undefined8 *)(puVar14 + 1) = *(undefined8 *)(param_1 + 0x12);
                    }
                    puVar14 = puVar14 + 3;
                  }
                  if (puVar4 != param_1 + 0x14) {
                    if (1 < param_1[0x14] + 2) {
                      if (puVar14 != (uint *)0x0) {
                        *puVar14 = param_1[0x14];
                      }
                      if (puVar14 != (uint *)0xfffffffffffffffc) {
                        *(undefined8 *)(puVar14 + 1) = *(undefined8 *)(param_1 + 0x15);
                      }
                      puVar14 = puVar14 + 3;
                    }
                    if ((puVar4 != param_1 + 0x17) && (1 < param_1[0x17] + 2)) {
                      if (puVar14 != (uint *)0x0) {
                        *puVar14 = param_1[0x17];
                      }
                      if (puVar14 != (uint *)0xfffffffffffffffc) {
                        *(undefined8 *)(puVar14 + 1) = *(undefined8 *)(param_1 + 0x18);
                      }
                      puVar14 = puVar14 + 3;
                    }
                  }
                }
              }
            }
          }
        }
      }
      puVar7 = &local_60;
      uVar15 = (ulong)uVar3 * 0xc;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar4 = operator_new(uVar15);
      *(uint **)(param_1 + 2) = puVar4;
      uVar1 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar1 & 1;
      param_1[1] = 0;
      if ((uVar1 & 1) != 0) {
        uVar15 = 0x60;
        puVar4 = puVar5;
      }
      puVar8 = (uint *)((long)puVar4 + uVar15);
      for (; puVar4 != puVar8; puVar4 = puVar4 + 3) {
        if (puVar4 != (uint *)0x0) {
          *puVar4 = 0xffffffff;
        }
      }
      do {
        if (puVar14 == puVar7) {
          return;
        }
        uVar1 = *puVar7;
        if (1 < uVar1 + 2) {
          if ((*param_1 & 1) == 0) {
            puVar4 = *(uint **)puVar5;
            if (param_1[4] == 0) goto LAB_008f76e8;
            uVar3 = param_1[4] - 1;
          }
          else {
            uVar3 = 7;
            puVar4 = puVar5;
          }
          uVar9 = uVar3 & uVar1 * 0x25;
          puVar8 = puVar4 + (ulong)uVar9 * 3;
          uVar10 = puVar4[(ulong)uVar9 * 3];
          if ((uVar1 != uVar10) && (uVar10 != 0xffffffff)) {
            iVar13 = 1;
            puVar11 = (uint *)0x0;
            do {
              if ((puVar11 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
                puVar11 = puVar8;
              }
              uVar9 = uVar9 + iVar13;
              iVar13 = iVar13 + 1;
              uVar9 = uVar9 & uVar3;
              puVar8 = puVar4 + (ulong)uVar9 * 3;
              uVar10 = puVar4[(ulong)uVar9 * 3];
              if (uVar1 == uVar10) goto LAB_008f75a0;
            } while (uVar10 != 0xffffffff);
            if (puVar11 != (uint *)0x0) {
              puVar8 = puVar11;
            }
          }
LAB_008f75a0:
          *(undefined8 *)(puVar8 + 1) = *(undefined8 *)(puVar7 + 1);
          *puVar8 = uVar1;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar7 = puVar7 + 3;
      } while( true );
    }
    puVar14 = *(uint **)(param_1 + 2);
    uVar9 = param_1[4];
    puVar5 = operator_new((ulong)uVar3 * 0xc);
    param_1[4] = uVar3;
    *(uint **)(param_1 + 2) = puVar5;
    uVar1 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar1;
    puVar4 = puVar14 + (ulong)uVar9 * 3;
  }
  if (uVar1 == 0) {
    lVar6 = (ulong)uVar3 * 0xc;
  }
  else {
    puVar5 = param_1 + 2;
    lVar6 = 0x60;
  }
  puVar7 = (uint *)((long)puVar5 + lVar6);
  for (; puVar8 = puVar14, puVar7 != puVar5; puVar5 = puVar5 + 3) {
    if (puVar5 != (uint *)0x0) {
      *puVar5 = 0xffffffff;
    }
  }
  do {
    if (puVar4 == puVar8) {
      operator_delete(puVar14);
      return;
    }
    uVar1 = *puVar8;
    if (1 < uVar1 + 2) {
      if ((*param_1 & 1) == 0) {
        puVar5 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_008f76e8:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x8f76f4);
          (*pcVar2)();
        }
        uVar3 = param_1[4] - 1;
      }
      else {
        puVar5 = param_1 + 2;
        uVar3 = 7;
      }
      uVar9 = uVar3 & uVar1 * 0x25;
      puVar7 = puVar5 + (ulong)uVar9 * 3;
      uVar10 = puVar5[(ulong)uVar9 * 3];
      puVar11 = puVar7;
      if ((uVar1 != uVar10) && (uVar10 != 0xffffffff)) {
        iVar13 = 1;
        puVar12 = (uint *)0x0;
        do {
          if ((puVar12 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
            puVar12 = puVar7;
          }
          uVar9 = uVar9 + iVar13;
          iVar13 = iVar13 + 1;
          uVar9 = uVar9 & uVar3;
          puVar7 = puVar5 + (ulong)uVar9 * 3;
          uVar10 = puVar5[(ulong)uVar9 * 3];
          puVar11 = puVar7;
          if (uVar1 == uVar10) goto LAB_008f7698;
        } while (uVar10 != 0xffffffff);
        puVar11 = puVar12;
        if (puVar12 == (uint *)0x0) {
          puVar11 = puVar7;
        }
      }
LAB_008f7698:
      *puVar11 = uVar1;
      *(undefined8 *)(puVar11 + 1) = *(undefined8 *)(puVar8 + 1);
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar8 = puVar8 + 3;
  } while( true );
}

