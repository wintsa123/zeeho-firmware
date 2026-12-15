// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00fe49cc
// address: 0xfe49cc
// body: available
// range: 0xfe49cc-0xfe4a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fe49cc(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined8 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_40 = param_5;
  uStack_38 = param_6;
  cVar1 = FUN_01006800(param_5,param_6,0,&local_18);
  if ((cVar1 != '\0') || (local_18 != (char **)((ulong)local_18 & 0xffffffff))) {
    local_30 = "\'";
    local_18 = &local_30;
    local_1f = 5;
    local_28 = &local_40;
    local_10 = "\' value invalid for uint argument!";
    local_20 = 3;
    local_7 = 3;
    local_8 = 2;
    uVar3 = FUN_010210a8();
    bVar2 = FUN_00fe46ac(param_1,&local_18,0,0,uVar3);
    local_18 = (char **)(ulong)bVar2;
    if (bVar2 != 0) {
      return (ulong)local_18;
    }
  }
  *(int *)(param_1 + 0x98) = (int)local_18;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return 0;
}

