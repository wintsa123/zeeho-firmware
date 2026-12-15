// 功能：功能未能确认；可见将 0xffffffff 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008fbcd4
// address: 0x8fbcd4
// body: available
// range: 0x8fbcd4-0x8fc117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8fc010 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fbcd4(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  uint *puVar11;
  ulong *puVar12;
  int iVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong local_800;
  ulong local_7f8 [255];
  
  if (param_2 < 0x40) {
    if ((*param_1 & 1) != 0) {
      return;
    }
    puVar15 = *(ulong **)(param_1 + 2);
    uVar8 = (ulong)param_1[4];
  }
  else {
    uVar5 = param_2 - 1 | param_2 - 1 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    uVar16 = (ulong)uVar5;
    if ((*param_1 & 1) != 0) {
      puVar11 = param_1 + 2;
      if (param_1 + 0x202 == puVar11) {
        puVar15 = &local_800;
      }
      else {
        puVar15 = &local_800;
        puVar7 = (ulong *)(param_1 + 6);
        do {
          if ((puVar7[-2] != 0) || (1 < (uint)puVar7[-1] + 2)) {
            if (puVar15 != (ulong *)0x0) {
              uVar8 = puVar7[-1];
              *puVar15 = puVar7[-2];
              puVar15[1] = uVar8;
            }
            if (puVar15 != (ulong *)&DAT_fffffffffffffff0) {
              uVar8 = puVar7[1];
              puVar15[2] = *puVar7;
              puVar15[3] = uVar8;
            }
            puVar15 = puVar15 + 4;
          }
          puVar7 = puVar7 + 4;
        } while (puVar7 != (ulong *)((long)puVar11 +
                                    ((long)(param_1 + 0x202) - (long)(param_1 + 10) &
                                    0xffffffffffffffe0U) + 0x30));
      }
      puVar7 = &local_800;
      uVar16 = uVar16 << 5;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar6 = operator_new(uVar16);
      *(uint **)(param_1 + 2) = puVar6;
      uVar2 = *param_1;
      param_1[4] = uVar5;
      *param_1 = uVar2 & 1;
      param_1[1] = 0;
      if ((uVar2 & 1) != 0) {
        uVar16 = 0x800;
        puVar6 = puVar11;
      }
      puVar1 = (uint *)((long)puVar6 + uVar16);
      for (; puVar1 != puVar6; puVar6 = puVar6 + 8) {
        if (puVar6 != (uint *)0x0) {
          puVar6[0] = 0;
          puVar6[1] = 0;
          puVar6[2] = 0xffffffff;
        }
      }
      do {
        if (puVar15 == puVar7) {
          return;
        }
        uVar8 = *puVar7;
        if ((uVar8 != 0) || (1 < (uint)puVar7[1] + 2)) {
          if ((*param_1 & 1) == 0) {
            if (param_1[4] == 0) goto LAB_008fc020;
            uVar5 = param_1[4] - 1;
            puVar6 = *(uint **)puVar11;
          }
          else {
            uVar5 = 0x3f;
            puVar6 = puVar11;
          }
          iVar13 = 1;
          puVar12 = (ulong *)0x0;
          uVar2 = ((uint)(uVar8 >> 9) ^ (uint)(uVar8 >> 4)) + (uint)puVar7[1];
LAB_008fbe3c:
          uVar2 = uVar5 & uVar2;
          puVar14 = (ulong *)(puVar6 + (ulong)uVar2 * 8);
          if ((uVar8 == *(ulong *)(puVar6 + (ulong)uVar2 * 8)) &&
             ((uint)puVar7[1] == (uint)puVar14[1])) goto LAB_008fbf48;
          if (*(ulong *)(puVar6 + (ulong)uVar2 * 8) != 0) {
LAB_008fbe54:
            uVar2 = iVar13 + uVar2;
            iVar13 = iVar13 + 1;
            goto LAB_008fbe3c;
          }
          if ((uint)puVar14[1] != 0xffffffff) {
            if (((uint)puVar14[1] == 0xfffffffe) && (puVar12 == (ulong *)0x0)) {
              puVar12 = puVar14;
            }
            goto LAB_008fbe54;
          }
          if (puVar12 == (ulong *)0x0) {
            puVar12 = puVar14;
          }
          puVar14 = puVar12;
LAB_008fbf48:
          uVar3 = puVar7[1];
          uVar8 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar14 = *puVar7;
          *(uint *)(puVar14 + 1) = (uint)uVar3;
          puVar14[2] = uVar8;
          puVar14[3] = uVar16;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar7 = puVar7 + 4;
      } while( true );
    }
    puVar15 = *(ulong **)(param_1 + 2);
    uVar8 = (ulong)param_1[4];
    if (0x40 < uVar5) {
      puVar7 = operator_new(uVar16 << 5);
      param_1[4] = uVar5;
      *(ulong **)(param_1 + 2) = puVar7;
      puVar12 = puVar15 + uVar8 * 4;
      uVar5 = *param_1 & 1;
      param_1[1] = 0;
      *param_1 = uVar5;
      goto joined_r0x008fbea0;
    }
  }
  param_1[1] = 0;
  *(byte *)param_1 = (byte)*param_1 | 1;
  puVar12 = puVar15 + uVar8 * 4;
  uVar5 = *param_1 & 1;
  *param_1 = uVar5;
  puVar7 = puVar15;
  uVar16 = uVar8;
joined_r0x008fbea0:
  if (uVar5 == 0) {
    lVar9 = uVar16 << 5;
  }
  else {
    puVar7 = (ulong *)(param_1 + 2);
    lVar9 = 0x800;
  }
  puVar14 = (ulong *)((long)puVar7 + lVar9);
  for (; puVar7 != puVar14; puVar7 = puVar7 + 4) {
    if (puVar7 != (ulong *)0x0) {
      *puVar7 = 0;
      *(uint *)(puVar7 + 1) = 0xffffffff;
    }
  }
  puVar7 = puVar15;
  do {
    if (puVar12 == puVar7) {
      operator_delete(puVar15);
      return;
    }
    uVar8 = *puVar7;
    if ((uVar8 != 0) || (1 < (uint)puVar7[1] + 2)) {
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_008fc020:
          uRam0000000000000000 = *puVar7;
          _DAT_00000008 = (uint)puVar7[1];
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x8fc038);
          (*pcVar4)();
        }
        uVar5 = param_1[4] - 1;
      }
      else {
        puVar11 = param_1 + 2;
        uVar5 = 0x3f;
      }
      iVar13 = 1;
      puVar14 = (ulong *)0x0;
      uVar2 = ((uint)(uVar8 >> 9) ^ (uint)(uVar8 >> 4)) + (uint)puVar7[1];
LAB_008fbf18:
      uVar2 = uVar5 & uVar2;
      puVar10 = (ulong *)(puVar11 + (ulong)uVar2 * 8);
      if ((uVar8 == *(ulong *)(puVar11 + (ulong)uVar2 * 8)) && ((uint)puVar7[1] == (uint)puVar10[1])
         ) goto LAB_008fc058;
      if (*(ulong *)(puVar11 + (ulong)uVar2 * 8) != 0) {
LAB_008fbf30:
        uVar2 = iVar13 + uVar2;
        iVar13 = iVar13 + 1;
        goto LAB_008fbf18;
      }
      if ((uint)puVar10[1] != 0xffffffff) {
        if (((uint)puVar10[1] == 0xfffffffe) && (puVar14 == (ulong *)0x0)) {
          puVar14 = puVar10;
        }
        goto LAB_008fbf30;
      }
      if (puVar14 == (ulong *)0x0) {
        puVar14 = puVar10;
      }
      puVar10 = puVar14;
LAB_008fc058:
      *puVar10 = *puVar7;
      *(uint *)(puVar10 + 1) = (uint)puVar7[1];
      uVar8 = puVar7[3];
      puVar10[2] = puVar7[2];
      puVar10[3] = uVar8;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar7 = puVar7 + 4;
  } while( true );
}

