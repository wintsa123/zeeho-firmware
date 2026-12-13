// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 0xc50 处的操作。
// rea decompile_all
// name: FUN_002f6fe0
// address: 0x2f6fe0
// body: available
// range: 0x2f6fe0-0x2f71af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f702c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f70b0 to 0x360960 FUN_00360960 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f70d4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f6fe0(long param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  
  if ((1 < param_2 - 0x404U) && (param_2 != 0x408)) {
    FUN_002b8d80(param_1,1,0x2d);
    return;
  }
  uVar5 = param_3 - 0x200;
  if (7 < uVar5) {
    FUN_002b8d80(param_1,1,0x31);
    return;
  }
  if (0xff < (int)param_4) {
    param_4 = 0xff;
  }
  if ((int)param_4 < 0) {
    param_4 = 0;
  }
  lVar7 = FUN_00360940(param_1 + 0x13b40);
  if ((param_2 - 0x404U & 0xfffffffb) == 0) {
    *(uint *)(param_1 + 0xc50) = param_5;
    uVar1 = *(uint *)(lVar7 + 0x28);
    uVar3 = uVar1 & 0xfff8ffff | uVar5 * 0x10000;
    uVar4 = uVar1 & 0xfff8ff00 | uVar5 * 0x10000 | param_4;
    uVar2 = uVar4 & 0xffff00ff | (param_5 & 0xff) << 8;
    *(uint *)(lVar7 + 0x28) = uVar2;
    bVar8 = uVar4 != uVar2 || (uVar3 != uVar4 || uVar1 != uVar3);
  }
  else {
    bVar8 = false;
  }
  if ((param_2 == 0x405) || (param_2 == 0x408)) {
    *(uint *)(param_1 + 0xc54) = param_5;
    uVar1 = *(uint *)(lVar7 + 0x2c);
    uVar3 = uVar1 & 0xfff8ffff | uVar5 * 0x10000;
    param_4 = uVar1 & 0xfff8ff00 | uVar5 * 0x10000 | param_4;
    uVar4 = param_4 & 0xffff00ff | (param_5 & 0xff) << 8;
    *(uint *)(lVar7 + 0x2c) = uVar4;
    uVar5 = *(uint *)(param_1 + 0xc30);
    bVar8 = (bool)(bVar8 | (param_4 != uVar4 || (uVar3 != param_4 || uVar1 != uVar3)));
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xc30);
  }
  if ((uVar5 & 0x2000200) == 0x2000200) {
    cVar6 = FUN_002f81a0();
    if (cVar6 == '\0') {
      *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) & 0xff00ffff;
    }
    else {
      *(uint *)(param_1 + 0xc38) = *(uint *)(param_1 + 0xc38) | 0xff0000;
    }
  }
  FUN_00360960(param_1 + 0x13b40,bVar8);
  return;
}

