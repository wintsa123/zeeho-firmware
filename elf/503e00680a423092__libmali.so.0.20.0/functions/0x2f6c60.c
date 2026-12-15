// 功能：功能未能确认；可见调用方 glDepthFunc。
// rea decompile_all
// name: FUN_002f6c60
// address: 0x2f6c60
// body: available
// range: 0x2f6c60-0x2f6d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f6c88 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f6c60(long param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  
  uVar2 = param_2 - 0x200;
  if (7 < uVar2) {
    FUN_002b8d80(param_1,1,0x31);
    return;
  }
  *(uint *)(param_1 + 0xc58) = uVar2;
  if ((*(uint *)(param_1 + 0xc30) & 0x1000008) == 0x1000008) {
    lVar4 = FUN_00360940(param_1 + 0x13b40);
    bVar1 = *(byte *)(lVar4 + 0x23);
    uVar2 = uVar2 | bVar1 & 0xfffffff8;
    *(char *)(lVar4 + 0x23) = (char)uVar2;
    if ((*(uint *)(param_1 + 0xc30) & 0x2000200) == 0x2000200) {
      cVar3 = FUN_002f81a0();
      if (cVar3 == '\0') {
        *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) & 0xff00ffff;
      }
      else {
        *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) | 0xff0000;
      }
    }
    FUN_00360960(param_1 + 0x13b40,bVar1 != uVar2);
    if ((*(int *)(param_1 + 0xc58) == 0) || (*(int *)(param_1 + 0xc58) == 7)) {
      *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) & 0xfeffffff;
    }
    else {
      *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) | 0x1000000;
    }
  }
  return;
}

