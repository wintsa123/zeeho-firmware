// 功能：功能未能确认；可见将 0xffffffff 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008f1324
// address: 0x8f1324
// body: available
// range: 0x8f1324-0x8f1933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8f1798 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f1324(uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  uint uVar9;
  ulong uVar10;
  uint *puVar11;
  ulong *puVar12;
  int iVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong local_c0;
  undefined8 local_b8;
  uint local_b0;
  ulong local_a8 [21];
  
  if (param_2 < 8) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar3 = param_1[4];
    puVar14 = *(ulong **)(param_1 + 2);
    uVar9 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar9;
    puVar4 = puVar14 + (ulong)uVar3 * 3;
    puVar5 = puVar14;
  }
  else {
    uVar9 = param_2 - 1 | param_2 - 1 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar3 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    if ((*param_1 & 1) != 0) {
      puVar5 = (ulong *)(param_1 + 2);
      puVar4 = (ulong *)(param_1 + 0x32);
      if (puVar4 == puVar5) {
        puVar14 = &local_c0;
      }
      else {
        if ((*(long *)(param_1 + 2) == 0) && (param_1[4] + 2 < 2)) {
          puVar14 = &local_c0;
        }
        else {
          local_c0 = *puVar5;
          local_b8 = *(undefined8 *)(param_1 + 4);
          local_b0 = param_1[6];
          puVar14 = local_a8;
        }
        if (puVar4 != (ulong *)(param_1 + 8)) {
          if ((*(long *)(param_1 + 8) != 0) || (1 < param_1[10] + 2)) {
            if (puVar14 != (ulong *)0x0) {
              uVar15 = *(ulong *)(param_1 + 10);
              *puVar14 = *(ulong *)(param_1 + 8);
              puVar14[1] = uVar15;
            }
            if (puVar14 != (ulong *)&DAT_fffffffffffffff0) {
              *(uint *)(puVar14 + 2) = param_1[0xc];
            }
            puVar14 = puVar14 + 3;
          }
          if (puVar4 != (ulong *)(param_1 + 0xe)) {
            if ((*(long *)(param_1 + 0xe) != 0) || (1 < param_1[0x10] + 2)) {
              if (puVar14 != (ulong *)0x0) {
                uVar15 = *(ulong *)(param_1 + 0x10);
                *puVar14 = *(ulong *)(param_1 + 0xe);
                puVar14[1] = uVar15;
              }
              if (puVar14 != (ulong *)&DAT_fffffffffffffff0) {
                *(uint *)(puVar14 + 2) = param_1[0x12];
              }
              puVar14 = puVar14 + 3;
            }
            if (puVar4 != (ulong *)(param_1 + 0x14)) {
              if ((*(long *)(param_1 + 0x14) != 0) || (1 < param_1[0x16] + 2)) {
                if (puVar14 != (ulong *)0x0) {
                  uVar15 = *(ulong *)(param_1 + 0x16);
                  *puVar14 = *(ulong *)(param_1 + 0x14);
                  puVar14[1] = uVar15;
                }
                if (puVar14 != (ulong *)&DAT_fffffffffffffff0) {
                  *(uint *)(puVar14 + 2) = param_1[0x18];
                }
                puVar14 = puVar14 + 3;
              }
              if (puVar4 != (ulong *)(param_1 + 0x1a)) {
                if ((*(long *)(param_1 + 0x1a) != 0) || (1 < param_1[0x1c] + 2)) {
                  if (puVar14 != (ulong *)0x0) {
                    uVar15 = *(ulong *)(param_1 + 0x1c);
                    *puVar14 = *(ulong *)(param_1 + 0x1a);
                    puVar14[1] = uVar15;
                  }
                  if (puVar14 != (ulong *)&DAT_fffffffffffffff0) {
                    *(uint *)(puVar14 + 2) = param_1[0x1e];
                  }
                  puVar14 = puVar14 + 3;
                }
                if (puVar4 != (ulong *)(param_1 + 0x20)) {
                  if ((*(long *)(param_1 + 0x20) != 0) || (1 < param_1[0x22] + 2)) {
                    if (puVar14 != (ulong *)0x0) {
                      uVar15 = *(ulong *)(param_1 + 0x22);
                      *puVar14 = *(ulong *)(param_1 + 0x20);
                      puVar14[1] = uVar15;
                    }
                    if (puVar14 != (ulong *)&DAT_fffffffffffffff0) {
                      *(uint *)(puVar14 + 2) = param_1[0x24];
                    }
                    puVar14 = puVar14 + 3;
                  }
                  if (puVar4 != (ulong *)(param_1 + 0x26)) {
                    if ((*(long *)(param_1 + 0x26) != 0) || (1 < param_1[0x28] + 2)) {
                      if (puVar14 != (ulong *)0x0) {
                        uVar15 = *(ulong *)(param_1 + 0x28);
                        *puVar14 = *(ulong *)(param_1 + 0x26);
                        puVar14[1] = uVar15;
                      }
                      if (puVar14 != (ulong *)&DAT_fffffffffffffff0) {
                        *(uint *)(puVar14 + 2) = param_1[0x2a];
                      }
                      puVar14 = puVar14 + 3;
                    }
                    if ((puVar4 != (ulong *)(param_1 + 0x2c)) &&
                       ((*(long *)(param_1 + 0x2c) != 0 || (1 < param_1[0x2e] + 2)))) {
                      if (puVar14 != (ulong *)0x0) {
                        uVar15 = *(ulong *)(param_1 + 0x2e);
                        *puVar14 = *(ulong *)(param_1 + 0x2c);
                        puVar14[1] = uVar15;
                      }
                      if (puVar14 != (ulong *)&DAT_fffffffffffffff0) {
                        *(uint *)(puVar14 + 2) = param_1[0x30];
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
      puVar6 = &local_c0;
      uVar15 = (ulong)uVar3 * 0x18;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar4 = operator_new(uVar15);
      *(ulong **)(param_1 + 2) = puVar4;
      uVar9 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar9 & 1;
      param_1[1] = 0;
      if ((uVar9 & 1) != 0) {
        uVar15 = 0xc0;
        puVar4 = puVar5;
      }
      puVar12 = (ulong *)((long)puVar4 + uVar15);
      for (; puVar12 != puVar4; puVar4 = puVar4 + 3) {
        if (puVar4 != (ulong *)0x0) {
          *puVar4 = 0;
          *(uint *)(puVar4 + 1) = 0xffffffff;
        }
      }
      do {
        if (puVar14 == puVar6) {
          return;
        }
        uVar15 = *puVar6;
        if ((uVar15 != 0) || (1 < (uint)puVar6[1] + 2)) {
          if ((*param_1 & 1) == 0) {
            if (param_1[4] == 0) goto LAB_008f17a8;
            uVar9 = param_1[4] - 1;
            puVar4 = (ulong *)*puVar5;
          }
          else {
            uVar9 = 7;
            puVar4 = puVar5;
          }
          iVar13 = 1;
          puVar12 = (ulong *)0x0;
          uVar3 = ((uint)(uVar15 >> 9) ^ (uint)(uVar15 >> 4)) + (uint)puVar6[1];
LAB_008f15c8:
          uVar3 = uVar9 & uVar3;
          puVar8 = puVar4 + (ulong)uVar3 * 3;
          if ((uVar15 == puVar4[(ulong)uVar3 * 3]) && ((uint)puVar6[1] == (uint)puVar8[1]))
          goto LAB_008f16d8;
          if (puVar4[(ulong)uVar3 * 3] != 0) {
LAB_008f15e0:
            uVar3 = iVar13 + uVar3;
            iVar13 = iVar13 + 1;
            goto LAB_008f15c8;
          }
          if ((uint)puVar8[1] != 0xffffffff) {
            if (((uint)puVar8[1] == 0xfffffffe) && (puVar12 == (ulong *)0x0)) {
              puVar12 = puVar8;
            }
            goto LAB_008f15e0;
          }
          if (puVar12 == (ulong *)0x0) {
            puVar12 = puVar8;
          }
          puVar8 = puVar12;
LAB_008f16d8:
          uVar15 = puVar6[2];
          uVar10 = *puVar6;
          *(uint *)(puVar8 + 1) = (uint)puVar6[1];
          *puVar8 = uVar10;
          *(uint *)(puVar8 + 2) = (uint)uVar15;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar6 = puVar6 + 3;
      } while( true );
    }
    puVar14 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar5 = operator_new((ulong)uVar3 * 0x18);
    param_1[4] = uVar3;
    *(ulong **)(param_1 + 2) = puVar5;
    uVar9 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar9;
    puVar4 = puVar14 + (ulong)uVar1 * 3;
  }
  if (uVar9 == 0) {
    lVar7 = (ulong)uVar3 * 0x18;
  }
  else {
    puVar5 = (ulong *)(param_1 + 2);
    lVar7 = 0xc0;
  }
  puVar6 = (ulong *)((long)puVar5 + lVar7);
  for (; puVar5 != puVar6; puVar5 = puVar5 + 3) {
    if (puVar5 != (ulong *)0x0) {
      *puVar5 = 0;
      *(uint *)(puVar5 + 1) = 0xffffffff;
    }
  }
  puVar6 = puVar14;
  do {
    if (puVar4 == puVar6) {
      operator_delete(puVar14);
      return;
    }
    uVar15 = *puVar6;
    if ((uVar15 != 0) || (1 < (uint)puVar6[1] + 2)) {
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_008f17a8:
          uRam0000000000000000 = *puVar6;
          _DAT_00000008 = (uint)puVar6[1];
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x8f17c0);
          (*pcVar2)();
        }
        uVar9 = param_1[4] - 1;
      }
      else {
        puVar11 = param_1 + 2;
        uVar9 = 7;
      }
      iVar13 = 1;
      puVar5 = (ulong *)0x0;
      uVar3 = ((uint)(uVar15 >> 9) ^ (uint)(uVar15 >> 4)) + (uint)puVar6[1];
LAB_008f16a8:
      uVar3 = uVar9 & uVar3;
      puVar12 = (ulong *)(puVar11 + (ulong)uVar3 * 6);
      if ((uVar15 == *(ulong *)(puVar11 + (ulong)uVar3 * 6)) &&
         ((uint)puVar6[1] == (uint)puVar12[1])) goto LAB_008f17cc;
      if (*(ulong *)(puVar11 + (ulong)uVar3 * 6) != 0) {
LAB_008f16c0:
        uVar3 = iVar13 + uVar3;
        iVar13 = iVar13 + 1;
        goto LAB_008f16a8;
      }
      if ((uint)puVar12[1] != 0xffffffff) {
        if (((uint)puVar12[1] == 0xfffffffe) && (puVar5 == (ulong *)0x0)) {
          puVar5 = puVar12;
        }
        goto LAB_008f16c0;
      }
      if (puVar5 == (ulong *)0x0) {
        puVar5 = puVar12;
      }
      puVar12 = puVar5;
LAB_008f17cc:
      *puVar12 = *puVar6;
      *(uint *)(puVar12 + 1) = (uint)puVar6[1];
      *(uint *)(puVar12 + 2) = (uint)puVar6[2];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar6 = puVar6 + 3;
  } while( true );
}

