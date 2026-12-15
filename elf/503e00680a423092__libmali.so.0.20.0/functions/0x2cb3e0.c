// 功能：功能未能确认；可见调用方 glTexStorage2D。
// rea decompile_all
// name: FUN_002cb3e0
// address: 0x2cb3e0
// body: available
// range: 0x2cb3e0-0x2cb547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cb3e0(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 local_4;
  
  cVar1 = FUN_002cd080(param_1,param_2,param_5,param_6,param_3,&local_4);
  if (cVar1 != '\0') {
    uVar4 = 0;
    uVar2 = FUN_002bf700(param_4,*(undefined4 *)(param_1 + 0x10));
    uVar3 = (ulong)uVar2;
    if ((&DAT_013b73a0)[uVar3 * 4] != 0) {
      uVar4 = (&DAT_013b73a0)[uVar3 * 4] & 0x3fffff | 0x1000000;
    }
    if (uVar2 == 0) {
      FUN_002b8d80(param_1,1,0x8d);
    }
    else if (((0x8c < uVar2) || ((*(uint *)(&DAT_013b73ac + uVar3 * 0x10) >> 5 & 1) == 0)) ||
            (cVar1 = FUN_002cc8c0(param_1,local_4,0x1902), cVar1 != '\0')) {
      if (uVar2 - 0x3e < 0x14) {
        FUN_002b8d80(param_1,3,0x22);
      }
      else {
        cVar1 = FUN_002bb120(uVar2,param_5,param_6,1);
        if (cVar1 == '\0') {
          FUN_002b8d80(param_1,6,0xa3);
        }
        else {
          FUN_002da040(param_1,param_5,param_6,1,0,param_3,local_4,param_8,uVar3,uVar4,1);
        }
      }
    }
  }
  return;
}

