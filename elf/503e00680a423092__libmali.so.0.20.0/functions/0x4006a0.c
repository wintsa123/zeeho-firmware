// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_004006a0
// address: 0x4006a0
// body: available
// range: 0x4006a0-0x40083f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004006a0(long param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 100) >> 0xf & 0x1fff;
  if (uVar2 == 0x10) {
    if ((param_2 == 4) || (param_2 == 1)) {
      *(undefined4 *)(param_1 + 0xc) = 0x10;
      *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
      return;
    }
    if (param_2 == 2) {
      *(undefined4 *)(param_1 + 0xc) = 0x12;
      *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
      return;
    }
    if (param_2 - 5U < 3) {
      uVar1 = 7;
      if ((*(byte *)(param_1 + 0x6a) & 6) != 4) {
        uVar1 = 5;
      }
      *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      return;
    }
  }
  else if (uVar2 < 0x11) {
    if (uVar2 == 8) {
      *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
      uVar1 = 4;
      if (**(int **)(param_1 + 0x20) == 0x30) {
        uVar1 = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      return;
    }
  }
  else if (uVar2 == 0x20) {
    if ((param_2 == 4) || (param_2 == 1)) {
      *(undefined4 *)(param_1 + 0xc) = 0x11;
      *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
    }
    else if (param_2 == 2) {
      *(undefined4 *)(param_1 + 0xc) = 0x14;
      *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
    }
    else if (param_2 - 5U < 3) {
      uVar1 = 8;
      if ((*(byte *)(param_1 + 0x6a) & 6) != 4) {
        uVar1 = 6;
      }
      *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
      *(undefined4 *)(param_1 + 0xc) = uVar1;
    }
    if (param_3 != '\0') {
      *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 1;
      return;
    }
  }
  else if (uVar2 == 0x1000) {
    *(undefined4 *)(param_1 + 0xc) = 0x1a;
    *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xe0 | 4;
  }
  return;
}

