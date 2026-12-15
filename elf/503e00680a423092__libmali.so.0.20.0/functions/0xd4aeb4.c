// 功能：功能未能确认；函数体调用了 FUN_00d48550、FUN_00d43e00。
// rea decompile_all
// name: FUN_00d4aeb4
// address: 0xd4aeb4
// body: available
// range: 0xd4aeb4-0xd4b133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd4b0b4 to 0xd43e00 FUN_00d43e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d4aeb4(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                  long param_5,undefined8 param_6,undefined8 *param_7,undefined8 param_8)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if ((*(char *)(param_5 + 0x10) == 'P') &&
     (*(long *)(param_2 + -0x48) == *(long *)(param_5 + -0x48))) {
    local_40 = *param_7;
    uStack_38 = param_7[1];
    local_20 = *param_4;
    uStack_18 = param_4[1];
    local_10 = param_4[2];
    local_30 = param_7[2];
    cVar3 = FUN_00d48550(param_1,*(undefined8 *)(param_2 + -0x30),param_3,&local_20,
                         *(undefined8 *)(param_5 + -0x30),param_6,&local_40,0,0);
    if (cVar3 != '\x01') {
      local_40 = *param_4;
      uStack_38 = param_4[1];
      local_20 = *param_7;
      uStack_18 = param_7[1];
      local_30 = param_4[2];
      local_10 = param_7[2];
      uVar4 = FUN_00d48550(param_1,*(undefined8 *)(param_2 + -0x18),param_3,&local_40,
                           *(undefined8 *)(param_5 + -0x18),param_6,&local_20,0,0);
      uVar5 = FUN_00d43e00(uVar4,cVar3);
      return uVar5;
    }
  }
  else {
    local_40 = *param_7;
    uStack_38 = param_7[1];
    local_20 = *param_4;
    uStack_18 = param_4[1];
    local_30 = param_7[2];
    local_10 = param_4[2];
    bVar1 = FUN_00d48550(param_1,param_5,param_6,&local_40,*(undefined8 *)(param_2 + -0x30),param_3,
                         &local_20,param_8,0);
    if (bVar1 != 1) {
      local_40 = *param_7;
      uStack_38 = param_7[1];
      local_20 = *param_4;
      uStack_18 = param_4[1];
      local_30 = param_7[2];
      local_10 = param_4[2];
      bVar2 = FUN_00d48550(param_1,param_5,param_6,&local_40,*(undefined8 *)(param_2 + -0x18),
                           param_3,&local_20,param_8,0);
      uVar6 = (uint)bVar1;
      if (bVar1 == bVar2) {
        return (ulong)uVar6;
      }
      if ((bVar2 == 2) && (uVar6 == 3)) {
        return 2;
      }
      if ((bVar2 == 3) && (uVar6 == 2)) {
        return 2;
      }
    }
  }
  return 1;
}

