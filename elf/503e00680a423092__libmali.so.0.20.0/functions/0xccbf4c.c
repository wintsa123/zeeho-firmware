// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ccbf4c
// address: 0xccbf4c
// body: available
// range: 0xccbf4c-0xccc2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xccc224 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccbf4c(uint *param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  code *pcVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  uint *puVar11;
  ulong *puVar12;
  int iVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong local_80 [16];
  
  if (param_2 < 0x10) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    puVar15 = *(ulong **)(param_1 + 2);
    uVar14 = (ulong)param_1[4];
    uVar4 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar4;
    puVar2 = puVar15 + param_1[4];
    puVar6 = puVar15;
  }
  else {
    uVar4 = param_2 - 1 | param_2 - 1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    uVar14 = (ulong)uVar4;
    if ((*param_1 & 1) != 0) {
      puVar2 = (ulong *)(param_1 + 2);
      puVar15 = local_80;
      puVar6 = puVar15;
      if ((ulong *)(param_1 + 0x22) != puVar2) {
        puVar5 = puVar2;
        do {
          uVar7 = *puVar5;
          if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
            if (puVar6 != (ulong *)0x0) {
              *puVar6 = uVar7;
            }
            puVar6 = puVar6 + 1;
          }
          puVar5 = puVar5 + 1;
        } while ((ulong *)(param_1 + 0x22) != puVar5);
      }
      uVar14 = uVar14 << 3;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar5 = operator_new(uVar14);
      *(ulong **)(param_1 + 2) = puVar5;
      uVar1 = *param_1;
      param_1[4] = uVar4;
      *param_1 = uVar1 & 1;
      param_1[1] = 0;
      if ((uVar1 & 1) != 0) {
        uVar14 = 0x80;
        puVar5 = puVar2;
      }
      puVar9 = (ulong *)((long)puVar5 + uVar14);
      for (; puVar5 != puVar9; puVar5 = puVar5 + 1) {
        if (puVar5 != (ulong *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      do {
        if (puVar6 == puVar15) {
          return;
        }
        uVar14 = *puVar15;
        if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
          if ((*param_1 & 1) == 0) {
            puVar5 = (ulong *)*puVar2;
            if (param_1[4] == 0) goto LAB_00ccc1b8;
            uVar4 = param_1[4] - 1;
          }
          else {
            uVar4 = 0xf;
            puVar5 = puVar2;
          }
          uVar7 = (ulong)(uVar4 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
          puVar9 = puVar5 + uVar7;
          uVar10 = puVar5[uVar7];
          if ((uVar14 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar12 = puVar9;
              }
              uVar1 = (int)uVar7 + iVar13;
              iVar13 = iVar13 + 1;
              uVar7 = (ulong)(uVar1 & uVar4);
              puVar9 = puVar5 + uVar7;
              uVar10 = puVar5[uVar7];
              if (uVar14 == uVar10) goto LAB_00ccc084;
            } while (uVar10 != 0xfffffffffffffff8);
            if (puVar12 != (ulong *)0x0) {
              puVar9 = puVar12;
            }
          }
LAB_00ccc084:
          *puVar9 = uVar14;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar15 = puVar15 + 1;
      } while( true );
    }
    puVar15 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar6 = operator_new(uVar14 << 3);
    param_1[4] = uVar4;
    *(ulong **)(param_1 + 2) = puVar6;
    puVar2 = puVar15 + uVar1;
    uVar4 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar4;
  }
  if (uVar4 == 0) {
    lVar8 = uVar14 << 3;
  }
  else {
    puVar6 = (ulong *)(param_1 + 2);
    lVar8 = 0x80;
  }
  puVar5 = (ulong *)((long)puVar6 + lVar8);
  for (; puVar9 = puVar15, puVar5 != puVar6; puVar6 = puVar6 + 1) {
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = 0xfffffffffffffff8;
    }
  }
  do {
    if (puVar2 == puVar9) {
      operator_delete(puVar15);
      return;
    }
    uVar14 = *puVar9;
    if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
      if ((*param_1 & 1) == 0) {
        puVar11 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_00ccc1b8:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xccc1c4);
          uRam0000000000000000 = uVar14;
          (*pcVar3)();
        }
        uVar4 = param_1[4] - 1;
      }
      else {
        puVar11 = param_1 + 2;
        uVar4 = 0xf;
      }
      uVar7 = (ulong)(uVar4 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
      puVar6 = (ulong *)(puVar11 + uVar7 * 2);
      uVar10 = *(ulong *)(puVar11 + uVar7 * 2);
      puVar5 = puVar6;
      if ((uVar14 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
        iVar13 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar12 = puVar6;
          }
          uVar1 = (int)uVar7 + iVar13;
          iVar13 = iVar13 + 1;
          uVar7 = (ulong)(uVar1 & uVar4);
          puVar6 = (ulong *)(puVar11 + uVar7 * 2);
          uVar10 = *(ulong *)(puVar11 + uVar7 * 2);
          puVar5 = puVar6;
          if (uVar14 == uVar10) goto LAB_00ccc16c;
        } while (uVar10 != 0xfffffffffffffff8);
        puVar5 = puVar12;
        if (puVar12 == (ulong *)0x0) {
          puVar5 = puVar6;
        }
      }
LAB_00ccc16c:
      *puVar5 = uVar14;
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar9 = puVar9 + 1;
  } while( true );
}

