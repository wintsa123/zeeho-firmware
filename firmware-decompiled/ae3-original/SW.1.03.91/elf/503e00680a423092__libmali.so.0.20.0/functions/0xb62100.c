// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b62100
// address: 0xb62100
// body: available
// range: 0xb62100-0xb6246f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb623c4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b62100(uint *param_1,uint param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  ulong uVar14;
  uint *puVar15;
  uint local_40 [16];
  
  if (param_2 < 0x10) {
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
    puVar5 = puVar15;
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
      puVar15 = local_40;
      puVar5 = puVar15;
      if (param_1 + 0x12 != puVar1) {
        puVar4 = puVar1;
        do {
          if (1 < *puVar4 + 2) {
            if (puVar5 != (uint *)0x0) {
              *puVar5 = *puVar4;
            }
            puVar5 = puVar5 + 1;
          }
          puVar4 = puVar4 + 1;
        } while (param_1 + 0x12 != puVar4);
      }
      uVar14 = uVar14 << 2;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar4 = operator_new(uVar14);
      *(uint **)(param_1 + 2) = puVar4;
      uVar8 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar8 & 1;
      param_1[1] = 0;
      if ((uVar8 & 1) != 0) {
        uVar14 = 0x40;
        puVar4 = puVar1;
      }
      puVar9 = (uint *)((long)puVar4 + uVar14);
      for (; puVar4 != puVar9; puVar4 = puVar4 + 1) {
        if (puVar4 != (uint *)0x0) {
          *puVar4 = 0xffffffff;
        }
      }
      do {
        if (puVar5 == puVar15) {
          return;
        }
        uVar3 = *puVar15;
        if (1 < uVar3 + 2) {
          if ((*param_1 & 1) == 0) {
            puVar4 = *(uint **)puVar1;
            if (param_1[4] == 0) goto LAB_00b62358;
            uVar8 = param_1[4] - 1;
          }
          else {
            uVar8 = 0xf;
            puVar4 = puVar1;
          }
          uVar7 = uVar8 & uVar3 * 0x25;
          puVar9 = puVar4 + uVar7;
          uVar10 = puVar4[uVar7];
          if ((uVar3 != uVar10) && (uVar10 != 0xffffffff)) {
            iVar13 = 1;
            puVar11 = (uint *)0x0;
            do {
              if ((puVar11 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
                puVar11 = puVar9;
              }
              uVar7 = uVar7 + iVar13;
              iVar13 = iVar13 + 1;
              uVar7 = uVar7 & uVar8;
              puVar9 = puVar4 + uVar7;
              uVar10 = puVar4[uVar7];
              if (uVar3 == uVar10) goto LAB_00b62230;
            } while (uVar10 != 0xffffffff);
            if (puVar11 != (uint *)0x0) {
              puVar9 = puVar11;
            }
          }
LAB_00b62230:
          *puVar9 = uVar3;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar15 = puVar15 + 1;
      } while( true );
    }
    puVar15 = *(uint **)(param_1 + 2);
    uVar8 = param_1[4];
    puVar5 = operator_new(uVar14 << 2);
    param_1[4] = uVar3;
    *(uint **)(param_1 + 2) = puVar5;
    puVar1 = puVar15 + uVar8;
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
  }
  if (uVar3 == 0) {
    lVar6 = uVar14 << 2;
  }
  else {
    puVar5 = param_1 + 2;
    lVar6 = 0x40;
  }
  puVar4 = (uint *)((long)puVar5 + lVar6);
  for (; puVar9 = puVar15, puVar4 != puVar5; puVar5 = puVar5 + 1) {
    if (puVar5 != (uint *)0x0) {
      *puVar5 = 0xffffffff;
    }
  }
  do {
    if (puVar1 == puVar9) {
      operator_delete(puVar15);
      return;
    }
    uVar3 = *puVar9;
    if (1 < uVar3 + 2) {
      if ((*param_1 & 1) == 0) {
        puVar5 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_00b62358:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xb62364);
          (*pcVar2)();
        }
        uVar8 = param_1[4] - 1;
      }
      else {
        puVar5 = param_1 + 2;
        uVar8 = 0xf;
      }
      uVar7 = uVar8 & uVar3 * 0x25;
      puVar4 = puVar5 + uVar7;
      uVar10 = puVar5[uVar7];
      puVar11 = puVar4;
      if ((uVar3 != uVar10) && (uVar10 != 0xffffffff)) {
        iVar13 = 1;
        puVar12 = (uint *)0x0;
        do {
          if ((puVar12 == (uint *)0x0) && (uVar10 == 0xfffffffe)) {
            puVar12 = puVar4;
          }
          uVar7 = uVar7 + iVar13;
          iVar13 = iVar13 + 1;
          uVar7 = uVar7 & uVar8;
          puVar4 = puVar5 + uVar7;
          uVar10 = puVar5[uVar7];
          puVar11 = puVar4;
          if (uVar3 == uVar10) goto LAB_00b62310;
        } while (uVar10 != 0xffffffff);
        puVar11 = puVar12;
        if (puVar12 == (uint *)0x0) {
          puVar11 = puVar4;
        }
      }
LAB_00b62310:
      *puVar11 = uVar3;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar9 = puVar9 + 1;
  } while( true );
}

