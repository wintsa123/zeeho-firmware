// 功能：功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00be1018
// address: 0xbe1018
// body: available
// range: 0xbe1018-0xbe12d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00be1018(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  
  uVar7 = *param_1;
  if ((uVar7 & 1) == 0) {
    uVar2 = *param_2;
    uVar7 = (ulong)*(uint *)(uVar7 + 0x10);
  }
  else {
    uVar2 = *param_2;
    uVar7 = uVar7 >> 0x3a;
  }
  if ((uVar2 & 1) == 0) {
    uVar11 = (ulong)*(uint *)(uVar2 + 0x10);
    if (*(uint *)(uVar2 + 0x10) < uVar7) {
      uVar11 = uVar7;
    }
    FUN_00be0128(param_1,uVar11);
    plVar12 = (long *)*param_1;
  }
  else {
    uVar11 = uVar2 >> 0x3a;
    if (uVar2 >> 0x3a < uVar7) {
      uVar11 = uVar7;
    }
    FUN_00be0128(param_1,uVar11);
    plVar12 = (long *)*param_1;
  }
  if (((ulong)plVar12 & 1) == 0) {
    plVar13 = (long *)*param_2;
    uVar7 = (ulong)plVar13 & 1;
    if (((ulong)plVar13 & 1) == 0) {
      uVar6 = *(uint *)(plVar13 + 2);
      if (*(uint *)(plVar12 + 2) < uVar6) {
        FUN_006791ac(plVar12,uVar6,0);
        uVar6 = *(uint *)(plVar13 + 2);
      }
      uVar2 = 0;
      uVar6 = uVar6 + 0x3f >> 6;
      if (uVar6 == 0) {
        return param_1;
      }
      do {
        uVar2 = uVar2 + 1;
        *(ulong *)(*plVar12 + uVar7) = *(ulong *)(*plVar12 + uVar7) | *(ulong *)(*plVar13 + uVar7);
        uVar7 = uVar7 + 8;
      } while (uVar6 != uVar2);
      return param_1;
    }
    uVar7 = (ulong)plVar13 >> 0x3a;
  }
  else {
    uVar7 = *param_2;
    if ((uVar7 & 1) != 0) {
      uVar2 = ~(-1L << ((ulong)plVar12 >> 0x3a));
      *param_1 = ((~(-1L << (uVar7 >> 0x3a)) & uVar7 >> 1 | uVar2 & (ulong)plVar12 >> 1) & uVar2 |
                 ((ulong)plVar12 >> 0x3a) << 0x39) * 2 | 1;
      return param_1;
    }
    uVar7 = (ulong)*(uint *)(uVar7 + 0x10);
  }
  if (uVar7 == 0) {
    return param_1;
  }
  uVar2 = 0;
  uVar6 = 0;
  uVar11 = (ulong)plVar12 & 1;
  if (((ulong)plVar12 & 1) != 0) goto LAB_00be11ec;
LAB_00be1168:
  uVar3 = uVar2 >> 6 & 0x3ffffff;
  uVar5 = (uint)uVar2;
  uVar9 = *(ulong *)(*plVar12 + uVar3 * 8);
  puVar4 = (ulong *)(*plVar12 + uVar3 * 8);
  if ((uVar9 >> (uVar5 & 0x3f) & 1) != 0) goto LAB_00be1248;
  uVar3 = uVar2 & 0xffffffff;
  do {
    uVar5 = (uint)uVar3;
    plVar13 = (long *)*param_2;
    if (((ulong)plVar13 & 1) == 0) {
      uVar1 = (uint)(*(ulong *)(*plVar13 + (ulong)(uVar6 >> 6) * 8) >> (uVar6 & 0x3f));
    }
    else {
      uVar1 = (uint)((~(-1L << ((ulong)plVar13 >> 0x3a)) & (ulong)plVar13 >> 1) >> (uVar3 & 0x3f));
    }
    if ((uVar1 & 1) == 0) {
      if (uVar11 == 0) {
        *(ulong *)(*plVar12 + (ulong)(uVar6 >> 6) * 8) =
             *(ulong *)(*plVar12 + (ulong)(uVar6 >> 6) * 8) &
             (1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
      }
      else {
        *param_1 = (~(-1L << ((ulong)plVar12 >> 0x3a)) & (ulong)plVar12 >> 1 &
                    (1L << (uVar3 & 0x3f) ^ 0xffffffffffffffffU) | ((ulong)plVar12 >> 0x3a) << 0x39)
                   * 2 | 1;
      }
    }
    else {
      if (uVar11 != 0) {
        uVar10 = (ulong)plVar12 >> 0x3a;
        uVar9 = ~(-1L << uVar10);
        uVar8 = uVar9 & (ulong)plVar12 >> 1;
        goto LAB_00be1208;
      }
      uVar9 = *(ulong *)(*plVar12 + (ulong)(uVar6 >> 6) * 8);
      puVar4 = (ulong *)(*plVar12 + (ulong)(uVar6 >> 6) * 8);
LAB_00be1248:
      *puVar4 = 1L << (uVar5 & 0x3f) | uVar9;
    }
    while( true ) {
      uVar2 = uVar2 + 1;
      if (uVar2 == uVar7) {
        return param_1;
      }
      plVar12 = (long *)*param_1;
      uVar6 = (uint)uVar2;
      uVar11 = (ulong)plVar12 & 1;
      if (((ulong)plVar12 & 1) == 0) goto LAB_00be1168;
LAB_00be11ec:
      uVar10 = (ulong)plVar12 >> 0x3a;
      uVar3 = uVar2 & 0xffffffff;
      uVar9 = ~(-1L << uVar10);
      uVar8 = uVar9 & (ulong)plVar12 >> 1;
      if ((uVar8 >> (uVar2 & 0x3f) & 1) == 0) break;
LAB_00be1208:
      *param_1 = ((1L << (uVar3 & 0x3f) | uVar8) & uVar9 | uVar10 << 0x39) * 2 | 1;
    }
  } while( true );
}

