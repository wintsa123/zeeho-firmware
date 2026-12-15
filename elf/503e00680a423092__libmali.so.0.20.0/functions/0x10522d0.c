// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: std::money_base::_S_construct_pattern
// address: 0x10522d0
// body: available
// range: 0x10522d0-0x10524c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::money_base::_S_construct_pattern(char, char, char) */

uint std::money_base::_S_construct_pattern(char param_1,char param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  switch(param_3) {
  case '\0':
  case '\x01':
    break;
  case '\x02':
    if (param_2 == '\0') {
      iVar2 = 4;
      if (param_1 == '\0') {
        iVar2 = 2;
      }
      uVar4 = 2;
      if (param_1 == '\0') {
        uVar4 = 4;
      }
      return uVar4 | iVar2 << 8 | 0x30000;
    }
    iVar2 = 4;
    if (param_1 == '\0') {
      iVar2 = 2;
    }
    uVar4 = 2;
    if (param_1 == '\0') {
      uVar4 = 4;
    }
    return uVar4 | 0x100 | iVar2 << 0x10 | 0x3000000;
  case '\x03':
    if (param_1 == '\0') {
      bVar1 = param_2 != '\0';
      iVar2 = 3;
      if (bVar1) {
        iVar2 = 1;
      }
      iVar5 = 2;
      if (!bVar1) {
        iVar5 = 0;
      }
      iVar3 = 3;
      if (!bVar1) {
        iVar3 = 2;
      }
      return iVar2 << 8 | 4U | iVar3 << 0x10 | iVar5 << 0x18;
    }
    iVar2 = 4;
    if (param_2 == '\0') {
      iVar2 = 0;
    }
    iVar5 = 4;
    if (param_2 != '\0') {
      iVar5 = 1;
    }
    return iVar5 << 0x10 | 0x203U | iVar2 << 0x18;
  case '\x04':
    if (param_1 == '\0') {
      bVar1 = param_2 != '\0';
      iVar2 = 2;
      if (bVar1) {
        iVar2 = 1;
      }
      iVar5 = 3;
      if (!bVar1) {
        iVar5 = 0;
      }
      iVar3 = 2;
      if (!bVar1) {
        iVar3 = 3;
      }
      return iVar2 << 8 | 4U | iVar3 << 0x10 | iVar5 << 0x18;
    }
    iVar2 = 4;
    if (param_2 == '\0') {
      iVar2 = 0;
    }
    iVar5 = 4;
    if (param_2 != '\0') {
      iVar5 = 1;
    }
    return iVar5 << 0x10 | 0x302U | iVar2 << 0x18;
  default:
    return 0;
  }
  if (param_2 != '\0') {
    iVar2 = 4;
    if (param_1 == '\0') {
      iVar2 = 2;
    }
    iVar5 = 2;
    if (param_1 == '\0') {
      iVar5 = 4;
    }
    return iVar5 << 8 | 0x10003U | iVar2 << 0x18;
  }
  iVar2 = 4;
  if (param_1 == '\0') {
    iVar2 = 2;
  }
  iVar5 = 2;
  if (param_1 == '\0') {
    iVar5 = 4;
  }
  return iVar5 << 8 | 3U | iVar2 << 0x10;
}

