// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b3f764
// address: 0xb3f764
// body: available
// range: 0xb3f764-0xb3fbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3f764(uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  uint local_e0 [56];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar3 = param_1[4];
    puVar14 = *(uint **)(param_1 + 2);
    uVar1 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar1;
    puVar13 = puVar14 + (ulong)uVar3 * 0xe;
    puVar6 = puVar14;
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
      puVar6 = param_1 + 2;
      puVar14 = local_e0;
      puVar13 = puVar14;
      if (param_1 + 0x3a != puVar6) {
        puVar5 = puVar6;
        do {
          if (1 < *puVar5 + 2) {
            if (puVar13 != (uint *)0x0) {
              *puVar13 = *puVar5;
            }
            if (puVar13 + 2 != (uint *)0x0) {
              uVar1 = puVar5[4];
              *(uint **)(puVar13 + 2) = puVar13 + 6;
              puVar13[4] = 0;
              puVar13[5] = 4;
              if (uVar1 != 0) {
                FUN_00b3f4f8(puVar13 + 2,puVar5 + 2);
              }
            }
            puVar13 = puVar13 + 0xe;
            if (*(uint **)(puVar5 + 2) != puVar5 + 6) {
              free(*(uint **)(puVar5 + 2));
            }
          }
          puVar5 = puVar5 + 0xe;
        } while (param_1 + 0x3a != puVar5);
      }
      uVar15 = (ulong)uVar3 * 0x38;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar5 = operator_new(uVar15);
      *(uint **)(param_1 + 2) = puVar5;
      uVar1 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar1 & 1;
      param_1[1] = 0;
      if ((uVar1 & 1) != 0) {
        uVar15 = 0xe0;
        puVar5 = puVar6;
      }
      puVar8 = (uint *)((long)puVar5 + uVar15);
      for (; puVar8 != puVar5; puVar5 = puVar5 + 0xe) {
        if (puVar5 != (uint *)0x0) {
          *puVar5 = 0xffffffff;
        }
      }
      do {
        if (puVar13 == puVar14) {
          return;
        }
        uVar1 = *puVar14;
        if (1 < uVar1 + 2) {
          if ((*param_1 & 1) == 0) {
            puVar5 = *(uint **)puVar6;
            if (param_1[4] == 0) goto LAB_00b3fa78;
            uVar3 = param_1[4] - 1;
          }
          else {
            uVar3 = 3;
            puVar5 = puVar6;
          }
          uVar15 = (ulong)(uVar3 & uVar1 * 0x25);
          puVar8 = puVar5 + uVar15 * 0xe;
          uVar4 = puVar5[uVar15 * 0xe];
          if ((uVar1 != uVar4) && (uVar4 != 0xffffffff)) {
            iVar12 = 1;
            puVar11 = (uint *)0x0;
            do {
              if ((puVar11 == (uint *)0x0) && (uVar4 == 0xfffffffe)) {
                puVar11 = puVar8;
              }
              uVar4 = (int)uVar15 + iVar12;
              iVar12 = iVar12 + 1;
              uVar15 = (ulong)(uVar4 & uVar3);
              puVar8 = puVar5 + uVar15 * 0xe;
              uVar4 = puVar5[uVar15 * 0xe];
              if (uVar1 == uVar4) goto LAB_00b3f8dc;
            } while (uVar4 != 0xffffffff);
            if (puVar11 != (uint *)0x0) {
              puVar8 = puVar11;
            }
          }
LAB_00b3f8dc:
          *puVar8 = uVar1;
          *(uint **)(puVar8 + 2) = puVar8 + 6;
          puVar8[4] = 0;
          puVar8[5] = 4;
          if (puVar14[4] != 0) {
            FUN_00b3f4f8(puVar8 + 2,puVar14 + 2);
          }
          puVar5 = *(uint **)(puVar14 + 2);
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
          if (puVar5 != puVar14 + 6) {
            free(puVar5);
          }
        }
        puVar14 = puVar14 + 0xe;
      } while( true );
    }
    puVar14 = *(uint **)(param_1 + 2);
    uVar4 = param_1[4];
    puVar6 = operator_new((ulong)uVar3 * 0x38);
    param_1[4] = uVar3;
    *(uint **)(param_1 + 2) = puVar6;
    uVar1 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar1;
    puVar13 = puVar14 + (ulong)uVar4 * 0xe;
  }
  if (uVar1 == 0) {
    lVar7 = (ulong)uVar3 * 0x38;
  }
  else {
    puVar6 = param_1 + 2;
    lVar7 = 0xe0;
  }
  puVar5 = (uint *)((long)puVar6 + lVar7);
  for (; puVar8 = puVar14, puVar5 != puVar6; puVar6 = puVar6 + 0xe) {
    if (puVar6 != (uint *)0x0) {
      *puVar6 = 0xffffffff;
    }
  }
  do {
    if (puVar13 == puVar8) {
      operator_delete(puVar14);
      return;
    }
    uVar1 = *puVar8;
    if (1 < uVar1 + 2) {
      if ((*param_1 & 1) == 0) {
        puVar6 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_00b3fa78:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xb3fa84);
          (*pcVar2)();
        }
        uVar3 = param_1[4] - 1;
      }
      else {
        puVar6 = param_1 + 2;
        uVar3 = 3;
      }
      uVar4 = uVar3 & uVar1 * 0x25;
      puVar5 = puVar6 + (ulong)uVar4 * 0xe;
      uVar9 = puVar6[(ulong)uVar4 * 0xe];
      puVar11 = puVar5;
      if ((uVar1 != uVar9) && (uVar9 != 0xffffffff)) {
        iVar12 = 1;
        puVar10 = (uint *)0x0;
        do {
          if ((puVar10 == (uint *)0x0) && (uVar9 == 0xfffffffe)) {
            puVar10 = puVar5;
          }
          uVar4 = uVar4 + iVar12;
          iVar12 = iVar12 + 1;
          uVar4 = uVar4 & uVar3;
          puVar5 = puVar6 + (ulong)uVar4 * 0xe;
          uVar9 = puVar6[(ulong)uVar4 * 0xe];
          puVar11 = puVar5;
          if (uVar1 == uVar9) goto LAB_00b3fa00;
        } while (uVar9 != 0xffffffff);
        puVar11 = puVar10;
        if (puVar10 == (uint *)0x0) {
          puVar11 = puVar5;
        }
      }
LAB_00b3fa00:
      *puVar11 = uVar1;
      *(uint **)(puVar11 + 2) = puVar11 + 6;
      puVar11[4] = 0;
      puVar11[5] = 4;
      if (puVar8[4] != 0) {
        FUN_00b3f4f8(puVar11 + 2,puVar8 + 2);
      }
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
      if (*(uint **)(puVar8 + 2) != puVar8 + 6) {
        free(*(uint **)(puVar8 + 2));
      }
    }
    puVar8 = puVar8 + 0xe;
  } while( true );
}

