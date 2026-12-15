// 功能：功能未能确认；函数体调用了 FUN_00be431c、FUN_00de2710。
// rea decompile_all
// name: FUN_0021f788
// address: 0x21f788
// body: available
// range: 0x21f788-0x21f89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f788(long param_1,long param_2,undefined4 param_3,long param_4,long param_5,
                 char param_6)

{
  char cVar1;
  long lVar2;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined8 local_48;
  long local_40 [6];
  undefined8 local_10;
  
  if (param_6 == '\0') {
    local_68 = *(undefined8 *)(*(long *)(param_4 + 0x20) + param_5 * 8);
  }
  else {
    local_68 = *(undefined8 *)(param_4 + 0x50);
  }
  lVar2 = FUN_00be431c(&local_68,*(undefined8 *)(param_1 + 8));
  cVar1 = FUN_00de2710(local_68);
  if ((lVar2 != 0) && (cVar1 == '\0')) {
    FUN_00be67fc(&local_60,param_4);
    local_60 = lVar2;
    cVar1 = FUN_0021b078(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x280),
                         *(undefined8 *)(param_2 + 0x288),*(undefined4 *)(param_2 + 0x18),
                         *(undefined8 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28),lVar2,
                         local_58,local_50,local_48);
    if (cVar1 == '\0') {
      FUN_00be1d18(local_40);
    }
    else {
      if (param_6 == '\0') {
        *(undefined8 *)(local_40[0] + param_5 * 8) = local_68;
      }
      else {
        local_10 = local_68;
      }
      FUN_00bec588(param_1,param_2,param_3,&local_60);
      FUN_00be1d18(local_40);
    }
  }
  return;
}

