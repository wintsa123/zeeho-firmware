// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a32440
// address: 0xa32440
// body: available
// range: 0xa32440-0xa3287f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa327bc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a32440(uint *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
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
  uint local_40 [2];
  undefined8 local_38;
  uint local_30 [12];
  
  if (param_2 < 4) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar13 = (ulong)param_1[4];
    puVar14 = *(uint **)(param_1 + 2);
    uVar2 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar2;
    puVar3 = puVar14 + uVar13 * 4;
    puVar4 = puVar14;
  }
  else {
    uVar2 = param_2 - 1 | param_2 - 1 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar2 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar2 < 0x40) {
      uVar2 = 0x40;
    }
    uVar13 = (ulong)uVar2;
    if ((*param_1 & 1) != 0) {
      puVar4 = param_1 + 2;
      puVar3 = param_1 + 0x12;
      if (puVar3 == puVar4) {
        puVar14 = local_40;
      }
      else {
        if (param_1[2] + 2 < 2) {
          puVar14 = local_40;
        }
        else {
          local_38 = *(undefined8 *)(param_1 + 4);
          puVar14 = local_30;
          local_40[0] = param_1[2];
        }
        if (puVar3 != param_1 + 6) {
          if (1 < param_1[6] + 2) {
            if (puVar14 != (uint *)0x0) {
              *puVar14 = param_1[6];
            }
            if (puVar14 != (uint *)&DAT_fffffffffffffff8) {
              *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(param_1 + 8);
            }
            puVar14 = puVar14 + 4;
          }
          if (puVar3 != param_1 + 10) {
            if (1 < param_1[10] + 2) {
              if (puVar14 != (uint *)0x0) {
                *puVar14 = param_1[10];
              }
              if (puVar14 != (uint *)&DAT_fffffffffffffff8) {
                *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(param_1 + 0xc);
              }
              puVar14 = puVar14 + 4;
            }
            if ((puVar3 != param_1 + 0xe) && (1 < param_1[0xe] + 2)) {
              if (puVar14 != (uint *)0x0) {
                *puVar14 = param_1[0xe];
              }
              if (puVar14 != (uint *)&DAT_fffffffffffffff8) {
                *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(param_1 + 0x10);
              }
              puVar14 = puVar14 + 4;
            }
          }
        }
      }
      puVar7 = local_40;
      uVar13 = uVar13 << 4;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar3 = operator_new(uVar13);
      *(uint **)(param_1 + 2) = puVar3;
      uVar6 = *param_1;
      param_1[4] = uVar2;
      *param_1 = uVar6 & 1;
      param_1[1] = 0;
      if ((uVar6 & 1) != 0) {
        uVar13 = 0x40;
        puVar3 = puVar4;
      }
      puVar8 = (uint *)((long)puVar3 + uVar13);
      for (; puVar3 != puVar8; puVar3 = puVar3 + 4) {
        if (puVar3 != (uint *)0x0) {
          *puVar3 = 0xffffffff;
        }
      }
      do {
        if (puVar14 == puVar7) {
          return;
        }
        uVar2 = *puVar7;
        if (1 < uVar2 + 2) {
          if ((*param_1 & 1) == 0) {
            puVar3 = *(uint **)puVar4;
            if (param_1[4] == 0) goto LAB_00a3274c;
            uVar6 = param_1[4] - 1;
          }
          else {
            uVar6 = 3;
            puVar3 = puVar4;
          }
          uVar13 = (ulong)(uVar6 & uVar2 * 0x25);
          puVar8 = puVar3 + uVar13 * 4;
          uVar9 = puVar3[uVar13 * 4];
          if ((uVar2 != uVar9) && (uVar9 != 0xffffffff)) {
            iVar12 = 1;
            puVar10 = (uint *)0x0;
            do {
              if ((puVar10 == (uint *)0x0) && (uVar9 == 0xfffffffe)) {
                puVar10 = puVar8;
              }
              uVar9 = (int)uVar13 + iVar12;
              iVar12 = iVar12 + 1;
              uVar13 = (ulong)(uVar9 & uVar6);
              puVar8 = puVar3 + uVar13 * 4;
              uVar9 = puVar3[uVar13 * 4];
              if (uVar2 == uVar9) goto LAB_00a3260c;
            } while (uVar9 != 0xffffffff);
            if (puVar10 != (uint *)0x0) {
              puVar8 = puVar10;
            }
          }
LAB_00a3260c:
          *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
          *puVar8 = uVar2;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar7 = puVar7 + 4;
      } while( true );
    }
    puVar14 = *(uint **)(param_1 + 2);
    uVar6 = param_1[4];
    puVar4 = operator_new(uVar13 << 4);
    param_1[4] = uVar2;
    *(uint **)(param_1 + 2) = puVar4;
    puVar3 = puVar14 + (ulong)uVar6 * 4;
    uVar2 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar2;
  }
  if (uVar2 == 0) {
    lVar5 = uVar13 << 4;
  }
  else {
    puVar4 = param_1 + 2;
    lVar5 = 0x40;
  }
  puVar7 = (uint *)((long)puVar4 + lVar5);
  for (; puVar8 = puVar14, puVar7 != puVar4; puVar4 = puVar4 + 4) {
    if (puVar4 != (uint *)0x0) {
      *puVar4 = 0xffffffff;
    }
  }
  do {
    if (puVar3 == puVar8) {
      operator_delete(puVar14);
      return;
    }
    uVar2 = *puVar8;
    if (1 < uVar2 + 2) {
      if ((*param_1 & 1) == 0) {
        puVar4 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_00a3274c:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xa32758);
          (*pcVar1)();
        }
        uVar6 = param_1[4] - 1;
      }
      else {
        puVar4 = param_1 + 2;
        uVar6 = 3;
      }
      uVar13 = (ulong)(uVar6 & uVar2 * 0x25);
      puVar7 = puVar4 + uVar13 * 4;
      uVar9 = puVar4[uVar13 * 4];
      puVar10 = puVar7;
      if ((uVar2 != uVar9) && (uVar9 != 0xffffffff)) {
        iVar12 = 1;
        puVar11 = (uint *)0x0;
        do {
          if ((puVar11 == (uint *)0x0) && (uVar9 == 0xfffffffe)) {
            puVar11 = puVar7;
          }
          uVar9 = (int)uVar13 + iVar12;
          iVar12 = iVar12 + 1;
          uVar13 = (ulong)(uVar9 & uVar6);
          puVar7 = puVar4 + uVar13 * 4;
          uVar9 = puVar4[uVar13 * 4];
          puVar10 = puVar7;
          if (uVar2 == uVar9) goto LAB_00a326fc;
        } while (uVar9 != 0xffffffff);
        puVar10 = puVar11;
        if (puVar11 == (uint *)0x0) {
          puVar10 = puVar7;
        }
      }
LAB_00a326fc:
      *puVar10 = uVar2;
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar8 + 2);
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar8 = puVar8 + 4;
  } while( true );
}

