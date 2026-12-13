// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00fcf1cc
// address: 0xfcf1cc
// body: available
// range: 0xfcf1cc-0xfcf29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fcf1cc(long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = (*(byte *)(param_1 + 0x12) & 7) * 4 + (*(byte *)(param_2 + 0x12) & 7);
  lVar2 = (long)(char)(&switchD_00fcf204::switchdataD_0130b5e4)[uVar1] * 4 + 0xfcf208;
  switch(uVar1) {
  case 0:
  case 2:
  case 8:
    param_2 = (ulong)*(byte *)(param_1 + 0x12);
    lVar2 = 0;
  case 0x3f:
    param_2 = (ulong)((uint)param_2 & 0xfffffff8);
  case 0x20:
  case 0x22:
  case 0x23:
  case 0x2b:
  case 0x2f:
    *(char *)(param_1 + 0x12) = (char)param_2;
    return lVar2;
  case 1:
  case 9:
  case 0xd:
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xf0 | 1;
    lVar2 = param_1;
  case 0x10:
  case 0x1f:
  case 0x3a:
    FUN_00fcdc70(lVar2);
    return 0;
  case 3:
  case 0xc:
    param_2 = 0;
    lVar2 = param_1;
  case 0x1b:
    FUN_00fcda3c(lVar2,param_2);
    return 1;
  case 4:
  case 5:
  case 6:
  case 7:
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xf7;
    return 0;
  default:
    return 0;
  case 0xb:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x19:
  case 0x1d:
  case 0x21:
  case 0x29:
  case 0x2d:
  case 0x32:
  case 0x33:
  case 0x3b:
    *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xf8 | 3;
    return 0;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    return lVar2;
  case 0x18:
  case 0x30:
    return lVar2;
  case 0x38:
  case 0x3c:
  case 0x3e:
    return lVar2;
  }
}

