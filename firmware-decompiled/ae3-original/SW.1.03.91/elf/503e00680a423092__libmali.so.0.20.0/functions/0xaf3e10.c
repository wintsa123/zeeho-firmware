// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00af3e10
// address: 0xaf3e10
// body: available
// range: 0xaf3e10-0xaf4013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00af3e10(long param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  
  *(undefined4 *)(param_1 + 0xd8) = 0;
  plVar10 = *(long **)(param_1 + 0x98);
  if ((int)plVar10[2] != 0) {
    uVar4 = (int)plVar10[2] - 1;
    uVar9 = uVar4 >> 6;
    uVar6 = 0;
    do {
      uVar8 = *(ulong *)(*plVar10 + uVar6 * 8);
      uVar5 = (uint)uVar6;
      uVar6 = uVar8 & 0xffffffffffffffffU >> (~uVar4 & 0x3f);
      if (uVar9 != uVar5) {
        uVar6 = uVar8;
      }
      if (uVar6 != 0) {
        uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
        uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        uVar9 = (int)LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) + uVar5 * 0x40;
        if (uVar9 == 0xffffffff) {
          return false;
        }
        goto LAB_00af3ec4;
      }
      uVar6 = (ulong)(uVar5 + 1);
    } while (uVar5 + 1 <= uVar9);
  }
  return false;
LAB_00af3ec4:
  lVar11 = (ulong)uVar9 * 0x70;
  FUN_00af3bc4(param_1,uVar9);
  lVar12 = *(long *)(param_1 + 0x90);
  lVar2 = lVar12 + lVar11;
  uVar6 = FUN_00fe34a4(lVar2 + 8,*(undefined8 *)(lVar2 + 0x68));
  if ((*(ulong *)(lVar12 + lVar11) < uVar6) &&
     (0 < *(int *)(*(long *)(param_1 + 0x90) + lVar11 + 0x10))) {
    uVar4 = *(uint *)(param_1 + 0xd8);
    if (*(uint *)(param_1 + 0xdc) <= uVar4) {
      FUN_00ffe354(param_1 + 0xd0,param_1 + 0xe0,0,4);
      uVar4 = *(uint *)(param_1 + 0xd8);
    }
    *(uint *)(*(long *)(param_1 + 0xd0) + (ulong)uVar4 * 4) = uVar9;
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  }
  uVar9 = uVar9 + 1;
  if (uVar9 == *(uint *)(plVar10 + 2)) {
LAB_00af3fd0:
    return *(int *)(param_1 + 0xd8) != 0;
  }
  uVar3 = *(uint *)(plVar10 + 2) - 1;
  uVar4 = uVar9 >> 6;
  uVar5 = uVar3 >> 6;
  if (uVar5 < uVar4) goto LAB_00af3fd0;
  uVar6 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar9 & 0x3f)) & 0x3f));
  uVar1 = uVar4;
  if ((uVar9 & 0x3f) == 0) {
    uVar6 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar7 = *(ulong *)(*plVar10 + (ulong)uVar1 * 8);
    uVar8 = uVar7 & uVar6;
    if (uVar4 != uVar1) {
      uVar8 = uVar7;
    }
    uVar7 = uVar8 & 0xffffffffffffffffU >> (~uVar3 & 0x3f);
    if (uVar5 != uVar1) {
      uVar7 = uVar8;
    }
    if (uVar7 != 0) break;
    uVar1 = uVar1 + 1;
    if (uVar5 < uVar1) goto LAB_00af3fd0;
  }
  uVar6 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
  uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
  uVar9 = (int)LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) + uVar1 * 0x40;
  if (uVar9 == 0xffffffff) goto LAB_00af3fd0;
  goto LAB_00af3ec4;
}

