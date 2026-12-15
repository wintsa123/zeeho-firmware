// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xc48 处的操作。
// rea decompile_all
// name: FUN_002f6ea0
// address: 0x2f6ea0
// body: available
// range: 0x2f6ea0-0x2f6fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f6eec to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f6f50 to 0x360960 FUN_00360960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f6ea0(long param_1,int param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  
  if ((1 < param_2 - 0x404U) && (param_2 != 0x408)) {
    FUN_002b8d80(param_1,1,0x2d);
    return;
  }
  lVar5 = FUN_00360940(param_1 + 0x13b40);
  cVar4 = (char)param_3;
  if ((param_2 - 0x404U & 0xfffffffb) == 0) {
    *(uint *)(param_1 + 0xc48) = param_3;
    cVar1 = *(char *)(lVar5 + 0x24);
    *(char *)(lVar5 + 0x24) = cVar4;
    bVar3 = cVar1 != cVar4;
  }
  else {
    bVar3 = false;
  }
  if ((param_2 == 0x405) || (param_2 == 0x408)) {
    *(uint *)(param_1 + 0xc4c) = param_3;
    bVar2 = *(byte *)(lVar5 + 0x25);
    *(char *)(lVar5 + 0x25) = cVar4;
    bVar3 = (bool)(bVar3 | (uint)bVar2 != (param_3 & 0xff));
  }
  if ((*(uint *)(param_1 + 0xc30) >> 0x19 & 1) != 0) {
    if ((*(uint *)(param_1 + 0xc30) >> 9 & 1) != 0) {
      *(uint *)(param_1 + 0xc34) =
           ((*(uint *)(param_1 + 0xc4c) | *(uint *)(param_1 + 0xc48)) & 0xff) << 0x10 |
           *(uint *)(param_1 + 0xc34) & 0xff00ffff;
      cVar4 = FUN_002f81a0();
      if (cVar4 == '\0') {
        *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) & 0xff00ffff;
      }
      else {
        *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) | 0xff0000;
      }
    }
    *(uint *)(param_1 + 0xc3c) =
         *(uint *)(param_1 + 0xc3c) & 0xff00ffff | (uint)*(byte *)(param_1 + 0xc48) << 0x10;
  }
  FUN_00360960(param_1 + 0x13b40,bVar3);
  return;
}

