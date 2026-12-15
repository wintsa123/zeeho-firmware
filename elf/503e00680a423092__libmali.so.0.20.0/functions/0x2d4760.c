// 功能：功能未能确认；函数体调用了 FUN_003938e0、FUN_002d4580。
// rea decompile_all
// name: FUN_002d4760
// address: 0x2d4760
// body: available
// range: 0x2d4760-0x2d4823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d4760(long param_1)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  uVar1 = *(ushort *)(param_1 + 0x5a2);
  uVar4 = (uint)*(byte *)(param_1 + 0x5a0);
  uVar7 = (uint)*(byte *)(param_1 + 0x5a1);
  uVar2 = uVar1 * uVar4 * uVar7;
  if (uVar2 != 0) {
    lVar9 = 0;
    uVar8 = 0;
    while ((((uVar1 * uVar4 * uVar7 <= uVar8 ||
             (plVar5 = *(long **)(*(long *)(param_1 + 0x5b0) + lVar9), plVar5 == (long *)0x0)) ||
            (lVar6 = *plVar5, lVar6 == 0)) || (cVar3 = FUN_003938e0(lVar6), cVar3 == '\0'))) {
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 8;
      if (uVar8 == uVar2) goto LAB_002d47ec;
      uVar1 = *(ushort *)(param_1 + 0x5a2);
      uVar4 = (uint)*(byte *)(param_1 + 0x5a0);
      uVar7 = (uint)*(byte *)(param_1 + 0x5a1);
    }
    FUN_002d4580(param_1,uVar8);
  }
LAB_002d47ec:
  *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x7368) =
       *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x48);
  return;
}

