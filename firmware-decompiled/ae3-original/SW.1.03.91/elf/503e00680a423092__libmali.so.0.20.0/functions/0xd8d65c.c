// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d8d65c
// address: 0xd8d65c
// body: available
// range: 0xd8d65c-0xd8da0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd8d95c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8d65c(uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  uint *puVar10;
  ulong *puVar11;
  int iVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong local_100;
  undefined1 local_f8 [248];
  
  if (param_2 < 0x10) {
    if (((byte)*param_1 & 1) != 0) {
      return;
    }
    *(byte *)param_1 = (byte)*param_1 | 1;
    uVar13 = (ulong)param_1[4];
    puVar15 = *(ulong **)(param_1 + 2);
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
    puVar14 = puVar15 + uVar13 * 2;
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
    uVar13 = (ulong)uVar3;
    if ((*param_1 & 1) != 0) {
      puVar5 = (ulong *)(param_1 + 2);
      puVar15 = &local_100;
      puVar14 = puVar15;
      if ((ulong *)(param_1 + 0x42) != puVar5) {
        puVar4 = puVar5;
        do {
          uVar6 = *puVar4;
          if ((uVar6 != 0xfffffffffffffff8) && (uVar6 != 0xfffffffffffffff0)) {
            if (puVar14 != (ulong *)0x0) {
              *puVar14 = uVar6;
            }
            if (puVar14 != (ulong *)&DAT_fffffffffffffff8) {
              *(byte *)(puVar14 + 1) = (byte)puVar4[1];
            }
            puVar14 = puVar14 + 2;
          }
          puVar4 = puVar4 + 2;
        } while ((ulong *)(param_1 + 0x42) != puVar4);
      }
      uVar13 = uVar13 << 4;
      *(byte *)param_1 = (byte)*param_1 & 0xfe;
      puVar4 = operator_new(uVar13);
      *(ulong **)(param_1 + 2) = puVar4;
      uVar1 = *param_1;
      param_1[4] = uVar3;
      *param_1 = uVar1 & 1;
      param_1[1] = 0;
      if ((uVar1 & 1) != 0) {
        uVar13 = 0x100;
        puVar4 = puVar5;
      }
      puVar8 = (ulong *)((long)puVar4 + uVar13);
      for (; puVar4 != puVar8; puVar4 = puVar4 + 2) {
        if (puVar4 != (ulong *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
      }
      do {
        if (puVar14 == puVar15) {
          return;
        }
        uVar13 = *puVar15;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          if ((*param_1 & 1) == 0) {
            puVar4 = (ulong *)*puVar5;
            if (param_1[4] == 0) goto LAB_00d8d8ec;
            uVar3 = param_1[4] - 1;
          }
          else {
            uVar3 = 0xf;
            puVar4 = puVar5;
          }
          uVar6 = (ulong)(uVar3 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
          puVar8 = puVar4 + uVar6 * 2;
          uVar9 = puVar4[uVar6 * 2];
          if ((uVar13 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar11 = (ulong *)0x0;
            do {
              if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                puVar11 = puVar8;
              }
              uVar1 = (int)uVar6 + iVar12;
              iVar12 = iVar12 + 1;
              uVar6 = (ulong)(uVar1 & uVar3);
              puVar8 = puVar4 + uVar6 * 2;
              uVar9 = puVar4[uVar6 * 2];
              if (uVar13 == uVar9) goto LAB_00d8d7a4;
            } while (uVar9 != 0xfffffffffffffff8);
            if (puVar11 != (ulong *)0x0) {
              puVar8 = puVar11;
            }
          }
LAB_00d8d7a4:
          *(byte *)(puVar8 + 1) = (byte)puVar15[1];
          *puVar8 = uVar13;
          *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
        }
        puVar15 = puVar15 + 2;
      } while( true );
    }
    puVar15 = *(ulong **)(param_1 + 2);
    uVar1 = param_1[4];
    puVar5 = operator_new(uVar13 << 4);
    param_1[4] = uVar3;
    *(ulong **)(param_1 + 2) = puVar5;
    puVar14 = puVar15 + (ulong)uVar1 * 2;
    uVar3 = *param_1 & 1;
    param_1[1] = 0;
    *param_1 = uVar3;
  }
  if (uVar3 == 0) {
    lVar7 = uVar13 << 4;
  }
  else {
    puVar5 = (ulong *)(param_1 + 2);
    lVar7 = 0x100;
  }
  puVar4 = (ulong *)((long)puVar5 + lVar7);
  for (; puVar8 = puVar15, puVar4 != puVar5; puVar5 = puVar5 + 2) {
    if (puVar5 != (ulong *)0x0) {
      *puVar5 = 0xfffffffffffffff8;
    }
  }
  do {
    if (puVar14 == puVar8) {
      operator_delete(puVar15);
      return;
    }
    uVar13 = *puVar8;
    if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
      if ((*param_1 & 1) == 0) {
        puVar10 = *(uint **)(param_1 + 2);
        if (param_1[4] == 0) {
LAB_00d8d8ec:
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd8d8f8);
          uRam0000000000000000 = uVar13;
          (*pcVar2)();
        }
        uVar3 = param_1[4] - 1;
      }
      else {
        puVar10 = param_1 + 2;
        uVar3 = 0xf;
      }
      uVar6 = (ulong)(uVar3 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
      puVar5 = (ulong *)(puVar10 + uVar6 * 4);
      uVar9 = *(ulong *)(puVar10 + uVar6 * 4);
      puVar4 = puVar5;
      if ((uVar13 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
        iVar12 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar11 = puVar5;
          }
          uVar1 = (int)uVar6 + iVar12;
          iVar12 = iVar12 + 1;
          uVar6 = (ulong)(uVar1 & uVar3);
          puVar5 = (ulong *)(puVar10 + uVar6 * 4);
          uVar9 = *(ulong *)(puVar10 + uVar6 * 4);
          puVar4 = puVar5;
          if (uVar13 == uVar9) goto LAB_00d8d898;
        } while (uVar9 != 0xfffffffffffffff8);
        puVar4 = puVar11;
        if (puVar11 == (ulong *)0x0) {
          puVar4 = puVar5;
        }
      }
LAB_00d8d898:
      *puVar4 = uVar13;
      *(byte *)(puVar4 + 1) = (byte)puVar8[1];
      *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
    }
    puVar8 = puVar8 + 2;
  } while( true );
}

