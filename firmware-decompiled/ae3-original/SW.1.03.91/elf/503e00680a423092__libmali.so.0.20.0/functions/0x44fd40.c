// 功能：功能未能确认；函数体调用了 FUN_004d3fa0、FUN_004c8e60。
// rea decompile_all
// name: FUN_0044fd40
// address: 0x44fd40
// body: available
// range: 0x44fd40-0x44fe8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044fd40(undefined8 param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  
  lVar1 = param_3 + 4;
  uVar9 = param_2 & 0x1f;
  uVar8 = (uint)(param_2 >> 5) & 0x7ffffff;
  uVar7 = *(uint *)(lVar1 + uVar9);
  if ((uVar7 == uVar8) && (*(ulong *)(param_3 + 0x90) != 0)) {
    return *(ulong *)(param_3 + 0x90);
  }
  uVar6 = 0;
  uVar4 = (ulong)uVar7;
  uVar5 = param_3;
  if (*(int *)(param_3 + 0x48) == 0x48) {
    uVar4 = param_3;
    if (*(long *)(*(long *)(param_3 + 0x20) + 0x18) == 0) {
      uVar4 = *(ulong *)(*(long *)(param_3 + 0x20) + 8);
      FUN_004d3fa0(param_3);
      uVar7 = *(uint *)(lVar1 + uVar9);
    }
  }
  else {
LAB_0044fd88:
    uVar2 = FUN_004c8e60(param_3,uVar4,uVar5);
    uVar7 = uVar6;
    if (uVar6 < uVar2) {
      while( true ) {
        uVar6 = uVar7 + 1;
        uVar3 = FUN_004c8ea0(param_3,uVar7);
        uVar4 = param_2 & 0xffffffff;
        uVar5 = 0;
        if (uVar3 == 0) break;
        uVar4 = FUN_0044fd40(param_1);
        if (uVar4 == 0) {
          return 0;
        }
        uVar5 = uVar4;
        if (uVar4 == uVar3) break;
        FUN_004d3e00(uVar3);
        uVar2 = FUN_004c8e60(param_3);
        uVar7 = uVar6;
        if (uVar2 <= uVar6) goto LAB_0044fdf8;
      }
      goto LAB_0044fd88;
    }
LAB_0044fdf8:
    uVar4 = FUN_0048cac0(param_1,param_3);
    if (uVar4 == 0) {
      return 0;
    }
    uVar7 = *(uint *)(lVar1 + uVar9);
  }
  if (uVar7 != uVar8) {
    *(uint *)(lVar1 + uVar9) = uVar8;
  }
  *(ulong *)(param_3 + 0x90) = uVar4;
  return uVar4;
}

