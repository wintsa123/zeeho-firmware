// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_00382620
// address: 0x382620
// body: available
// range: 0x382620-0x38277b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00382620(uint param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  switch(param_4) {
  case 0:
    uVar1 = 0;
    if ((param_1 & 0x80) != 0) {
      uVar1 = 0x2000;
    }
    break;
  case 1:
    uVar1 = 0x40;
    if ((param_1 & 2) != 0) {
      uVar1 = 0x60;
    }
    uVar2 = 0;
    if ((param_1 & 2) != 0) {
      uVar2 = 0x20;
    }
    if ((param_1 & 1) != 0) {
      uVar2 = uVar1;
    }
    return uVar2 | param_1 & 0x100 | param_1 & 0x80;
  case 2:
    uVar1 = 0;
    if ((param_1 & 0x400) != 0) {
      uVar1 = 0x800;
    }
    return uVar1;
  case 3:
    uVar1 = 0x200;
    if ((param_1 & 0x100) != 0) {
      uVar1 = 0x600;
    }
    uVar2 = 0;
    if ((param_1 & 0x100) != 0) {
      uVar2 = 0x400;
    }
    if ((param_1 & 1) == 0) {
      uVar1 = uVar2;
    }
    return uVar1;
  case 4:
    uVar1 = 0;
    if ((param_1 & 4) != 0) {
      uVar1 = 0x1000;
    }
    return uVar1;
  case 5:
    uVar1 = 0x20000;
    if ((param_1 & 0x20) != 0) {
      uVar1 = 0x30000;
    }
    uVar2 = 0;
    if ((param_1 & 0x20) != 0) {
      uVar2 = 0x10000;
    }
    if ((param_1 & 0x40) != 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 0x1000000;
    if ((param_1 & 0x2000) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 0x40000;
    if ((param_1 & 0x800) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 0x100000;
    if ((param_1 & 0x1000) == 0) {
      uVar1 = uVar2;
    }
    uVar2 = uVar1 | 0x200000;
    if ((param_1 & 0x80) == 0) {
      uVar2 = uVar1;
    }
    uVar1 = uVar2 | 0x800000;
    if ((param_2 & 0x10000000) == 0) {
      uVar1 = uVar2;
    }
    return uVar1;
  }
  return uVar1;
}

