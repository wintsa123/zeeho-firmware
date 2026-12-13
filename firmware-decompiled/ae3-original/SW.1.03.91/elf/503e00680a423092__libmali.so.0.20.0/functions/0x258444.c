// 功能：功能未能确认；可见调用方 _INIT_219。
// rea decompile_all
// name: FUN_00258444
// address: 0x258444
// body: available
// range: 0x258444-0x258503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00258444(long param_1,undefined8 *param_2,uint *param_3,uint *param_4,undefined8 *param_5,
                 undefined8 *param_6)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(long *)(param_1 + 0x98) == 0) {
    *(undefined8 *)(param_1 + 0x98) = *param_2;
  }
  else {
    local_18[0] = "cl::location(x) specified more than once!";
    local_7 = 1;
    local_8 = 3;
    uVar3 = FUN_010210a8();
    FUN_00fe46ac(param_1,local_18,0,0,uVar3);
  }
  bVar1 = *(byte *)(param_1 + 0xc);
  bVar2 = (byte)((*param_3 & 3) << 5);
  *(byte *)(param_1 + 0xc) = bVar1 & 0x80 | bVar1 & 0x1f | bVar2;
  *(byte *)(param_1 + 0xc) = bVar1 & 0x80 | bVar2 | bVar1 & 7 | (byte)((*param_4 & 3) << 3);
  *(undefined8 *)(param_1 + 0x48) = *param_5;
  FUN_00fe71d4(local_18,param_1 + 0x50,*param_6);
  return;
}

