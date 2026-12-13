// 功能：功能未能确认；可见调用方 __gxx_personality_v0。
// rea decompile_all
// name: FUN_0102ff9c
// address: 0x102ff9c
// body: available
// range: 0x102ff9c-0x103002b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0102ff9c(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  byte bVar1;
  ulong uVar2;
  char cVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar8;
  byte *pbVar7;
  undefined8 local_8;
  
  pbVar7 = (byte *)(*(long *)(param_1 + 0x18) + ~param_4);
  local_8 = param_3;
  while( true ) {
    uVar5 = 0;
    uVar6 = 0;
    pbVar8 = pbVar7;
    do {
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar2 = uVar6 & 0x3f;
      uVar6 = (ulong)((int)uVar6 + 7);
      uVar5 = uVar5 | ((ulong)bVar1 & 0x7f) << uVar2;
      pbVar8 = pbVar7;
    } while ((char)bVar1 < '\0');
    if (uVar5 == 0) break;
    uVar4 = FUN_0102ff20(param_1);
    cVar3 = FUN_0102fd94(uVar4,param_2,&local_8);
    if (cVar3 != '\0') {
      return cVar3;
    }
  }
  return '\0';
}

