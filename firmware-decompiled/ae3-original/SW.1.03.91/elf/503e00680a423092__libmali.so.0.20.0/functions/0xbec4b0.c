// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00bec4b0
// address: 0xbec4b0
// body: available
// range: 0xbec4b0-0xbec587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbec56c to 0xbde6b8 FUN_00bde6b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bec4b0(undefined8 *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  
  puVar6 = (ulong *)*param_1;
  uVar4 = (ulong)*(uint *)(param_1 + 1) * 8;
  puVar1 = puVar6 + *(uint *)(param_1 + 1);
  if (puVar6 != puVar1) {
    FUN_00bec2fc(puVar6,puVar1,(0x3f - LZCOUNT((long)uVar4 >> 3)) * 2);
    if (uVar4 < 0x88) {
      FUN_00bde6b8(puVar6,puVar1);
      return;
    }
    puVar5 = puVar6 + 0x10;
    FUN_00bde6b8(puVar6,puVar5);
    for (; puVar1 != puVar5; puVar5 = puVar5 + 1) {
      while( true ) {
        uVar4 = puVar5[-1];
        uVar3 = *puVar5;
        puVar6 = puVar5;
        if (uVar3 < uVar4) break;
        puVar6 = puVar5 + 1;
        *puVar5 = uVar3;
        puVar5 = puVar6;
        if (puVar1 == puVar6) {
          return;
        }
      }
      do {
        puVar2 = puVar6 + -1;
        *puVar6 = uVar4;
        uVar4 = puVar6[-2];
        puVar6 = puVar2;
      } while (uVar3 < uVar4);
      *puVar2 = uVar3;
    }
  }
  return;
}

