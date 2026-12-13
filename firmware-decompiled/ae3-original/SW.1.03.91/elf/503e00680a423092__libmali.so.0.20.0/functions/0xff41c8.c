// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00ff41c8
// address: 0xff41c8
// body: available
// range: 0xff41c8-0xff4297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff41c8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *__s;
  ulong uVar2;
  size_t __n;
  
  uVar2 = (ulong)(uint)param_1[5] & 0x3f;
  *(undefined1 *)((long)param_1 + uVar2 + 0x18) = 0x80;
  if (0x3f - uVar2 < 8) {
    __s = param_1 + 6;
    memset((void *)((long)param_1 + uVar2 + 0x19),0,0x3f - uVar2);
    FUN_00ff31a8(param_1,__s,0x40);
    __n = 0x38;
  }
  else {
    __s = (undefined4 *)((long)param_1 + uVar2 + 0x19);
    __n = 0x37 - uVar2;
  }
  memset(__s,0,__n);
  iVar1 = param_1[5];
  param_1[0x15] = param_1[4];
  param_1[5] = iVar1 << 3;
  param_1[0x14] = iVar1 << 3;
  FUN_00ff31a8(param_1,param_1 + 6,0x40);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  return;
}

