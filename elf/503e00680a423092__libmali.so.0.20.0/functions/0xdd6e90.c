// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dd6e90
// address: 0xdd6e90
// body: available
// range: 0xdd6e90-0xdd71f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00dd6e90(uint *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  int iVar11;
  ulong *puVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  
  lVar1 = *(long *)(param_1 + 0x86) + 0x28;
  lVar15 = *(long *)(*(long *)(param_1 + 0x86) + 0x30);
  if (lVar1 != *(long *)(param_1 + 0x82)) {
    lVar15 = *(long *)(*(long *)(param_1 + 0x82) + 8);
  }
  if (lVar1 == lVar15) {
    uVar14 = 0;
  }
  else {
    puVar2 = param_1 + 2;
    do {
      if (lVar15 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = lVar15 - 0x18;
      }
      uVar13 = (uint)uVar14;
      if ((*param_1 & 1) == 0) {
        puVar8 = *(uint **)puVar2;
        if (param_1[4] != 0) {
          uVar6 = param_1[4] - 1;
          uVar5 = (ulong)(uVar6 & (uVar13 >> 4 ^ uVar13 >> 9));
          puVar10 = (ulong *)(puVar8 + uVar5 * 4);
          uVar7 = *(ulong *)(puVar8 + uVar5 * 4);
          goto joined_r0x00dd7000;
        }
        uVar5 = (ulong)*param_1;
        uVar6 = 0;
        puVar10 = (ulong *)0x0;
        iVar11 = (*param_1 >> 1) + 1;
LAB_00dd6f7c:
        if ((uint)(iVar11 * 4) < uVar6 * 3) {
LAB_00dd6f90:
          puVar9 = puVar10;
          if ((uVar6 - param_1[1]) - iVar11 <= uVar6 >> 3) {
            FUN_00dd6ad0(param_1);
            if ((*param_1 & 1) == 0) {
              puVar8 = *(uint **)puVar2;
              if (param_1[4] == 0) goto LAB_00dd7108;
              uVar6 = param_1[4] - 1;
            }
            else {
              uVar6 = 0x1f;
              puVar8 = puVar2;
            }
            uVar5 = (ulong)(uVar6 & (uVar13 >> 4 ^ uVar13 >> 9));
            puVar9 = (ulong *)(puVar8 + uVar5 * 4);
            uVar7 = *(ulong *)(puVar8 + uVar5 * 4);
            if ((uVar14 == uVar7) || (uVar7 == 0xfffffffffffffff8)) goto LAB_00dd7068;
            iVar11 = 1;
            puVar10 = (ulong *)0x0;
            do {
              if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                puVar10 = puVar9;
              }
              uVar13 = (int)uVar5 + iVar11;
              iVar11 = iVar11 + 1;
              uVar5 = (ulong)(uVar13 & uVar6);
              puVar9 = (ulong *)(puVar8 + uVar5 * 4);
              uVar7 = *(ulong *)(puVar8 + uVar5 * 4);
              if (uVar14 == uVar7) goto LAB_00dd7068;
            } while (uVar7 != 0xfffffffffffffff8);
            uVar5 = (ulong)*param_1;
            if (puVar10 != (ulong *)0x0) {
              puVar9 = puVar10;
            }
          }
        }
        else {
LAB_00dd702c:
          FUN_00dd6ad0(param_1,uVar6 * 2);
          if ((*param_1 & 1) == 0) {
            puVar8 = *(uint **)puVar2;
            if (param_1[4] == 0) {
LAB_00dd7108:
              *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xdd7128);
              (*pcVar4)();
            }
            uVar6 = param_1[4] - 1;
          }
          else {
            uVar6 = 0x1f;
            puVar8 = puVar2;
          }
          uVar5 = (ulong)(uVar6 & (uVar13 >> 4 ^ uVar13 >> 9));
          puVar10 = (ulong *)(puVar8 + uVar5 * 4);
          uVar7 = *(ulong *)(puVar8 + uVar5 * 4);
          puVar9 = puVar10;
          if ((uVar14 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
            iVar11 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                puVar12 = puVar10;
              }
              uVar13 = (int)uVar5 + iVar11;
              iVar11 = iVar11 + 1;
              uVar5 = (ulong)(uVar13 & uVar6);
              puVar10 = (ulong *)(puVar8 + uVar5 * 4);
              uVar7 = *(ulong *)(puVar8 + uVar5 * 4);
              puVar9 = puVar10;
              if (uVar14 == uVar7) goto LAB_00dd7068;
            } while (uVar7 != 0xfffffffffffffff8);
            puVar9 = puVar12;
            if (puVar12 == (ulong *)0x0) {
              uVar5 = (ulong)*param_1;
              puVar9 = puVar10;
              goto LAB_00dd6fa4;
            }
          }
LAB_00dd7068:
          uVar5 = (ulong)*param_1;
        }
LAB_00dd6fa4:
        *param_1 = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
        if (*puVar9 != 0xfffffffffffffff8) {
          param_1[1] = param_1[1] - 1;
        }
        *puVar9 = uVar14;
        *(uint *)(puVar9 + 1) = 0;
      }
      else {
        uVar6 = 0x1f;
        uVar5 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ uVar13 >> 9) & 0x1f);
        puVar10 = (ulong *)(puVar2 + uVar5 * 4);
        uVar7 = *(ulong *)(puVar2 + uVar5 * 4);
        puVar8 = puVar2;
joined_r0x00dd7000:
        puVar9 = puVar10;
        if (uVar14 != uVar7) {
          if (uVar7 != 0xfffffffffffffff8) {
            iVar11 = 1;
            puVar10 = (ulong *)0x0;
            do {
              if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                puVar10 = puVar9;
              }
              uVar3 = (int)uVar5 + iVar11;
              iVar11 = iVar11 + 1;
              uVar5 = (ulong)(uVar3 & uVar6);
              puVar9 = (ulong *)(puVar8 + uVar5 * 4);
              uVar7 = *(ulong *)(puVar8 + uVar5 * 4);
              if (uVar14 == uVar7) goto LAB_00dd6f10;
            } while (uVar7 != 0xfffffffffffffff8);
            if (puVar10 == (ulong *)0x0) {
              puVar10 = puVar9;
            }
          }
          uVar5 = (ulong)*param_1;
          iVar11 = (*param_1 >> 1) + 1;
          if ((*param_1 & 1) == 0) {
            uVar6 = param_1[4];
            goto LAB_00dd6f7c;
          }
          uVar6 = 0x20;
          if ((uint)(iVar11 * 4) < 0x60) goto LAB_00dd6f90;
          goto LAB_00dd702c;
        }
      }
LAB_00dd6f10:
      uVar13 = param_1[0x84];
      param_1[0x84] = uVar13 + 1;
      *(uint *)(puVar9 + 1) = uVar13;
    } while (((param_2 != uVar14) && (param_3 != uVar14)) &&
            (lVar15 = *(long *)(lVar15 + 8), lVar1 != lVar15));
  }
  *(long *)(param_1 + 0x82) = lVar15;
  return param_3 != uVar14;
}

