// 功能：功能未能确认；函数体调用了 FUN_0025cc00、FUN_0025ada0。
// rea decompile_all
// name: FUN_0025d9e0
// address: 0x25d9e0
// body: available
// range: 0x25d9e0-0x25dacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25daac to 0x2e2920 FUN_002e2920 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d9e0(long param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = 1;
  uVar1 = 0;
  lVar3 = *(long *)(param_1 + 0x18);
  do {
    if (uVar1 == 1) {
      if (param_1 == *(long *)(*(long *)(lVar3 + 0x79c0) + 0x20)) goto LAB_0025dac0;
    }
    else {
      if (((uVar1 != 6) || (*(int *)(lVar3 + 0x10) != 0)) &&
         (param_1 == *(long *)(lVar3 + uVar1 * 8 + 0xc670))) {
LAB_0025dac0:
        FUN_0025cc00(lVar3,uVar1 & 0xffffffff,0);
      }
      if (iVar2 == 0xd) {
        if (*(int *)(lVar3 + 0x10) != 0) {
          FUN_0025ada0(lVar3,9,param_1);
          FUN_0025ada0(lVar3,10,param_1);
          FUN_0025ada0(lVar3,0xb,param_1);
          FUN_0025ada0(lVar3,6,param_1);
        }
        FUN_002e2920(lVar3,param_1);
        return;
      }
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 1;
  } while( true );
}

