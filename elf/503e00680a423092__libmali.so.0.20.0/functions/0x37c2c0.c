// 功能：功能未能确认；检查条件 param_1[2] == 0。
// rea decompile_all
// name: FUN_0037c2c0
// address: 0x37c2c0
// body: available
// range: 0x37c2c0-0x37c3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0037c2c0(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1[2] == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    do {
      while ((lVar2 = thunk_FUN_00385528(*(undefined8 *)(*(long *)(param_1 + 4) + (ulong)uVar7 * 8))
             , *(int *)(lVar2 + 0x3c) == 10 && (*(int *)(lVar2 + 0x18) != 0))) {
        lVar4 = 0;
        uVar8 = 0;
        lVar5 = ((ulong)(*(int *)(lVar2 + 0x18) - 1) + 1) * 8;
        do {
          while( true ) {
            lVar3 = *(long *)(*(long *)(lVar2 + 0x20) + lVar4);
            lVar4 = lVar4 + 8;
            if (*(char *)(lVar3 + 0x84) == '\0') break;
            iVar1 = FUN_0037eea0(lVar3,*param_1);
            uVar8 = uVar8 + iVar1;
            if (lVar4 == lVar5) goto LAB_0037c36c;
          }
        } while (lVar4 != lVar5);
LAB_0037c36c:
        uVar7 = uVar7 + 1;
        if (uVar6 < uVar8) {
          uVar6 = uVar8;
        }
        if ((uint)param_1[2] <= uVar7) {
          return uVar6;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[2]);
  }
  return uVar6;
}

