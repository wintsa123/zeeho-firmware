// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00b7722c
// address: 0xb7722c
// body: available
// range: 0xb7722c-0xb773fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7722c(long *param_1,string *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined **local_30;
  ulong local_28;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (cVar1 == '\0') {
    local_30 = (undefined **)0x0;
    local_28 = 0;
    pcVar5 = *(code **)(*param_1 + 0xd8);
    uVar2 = FUN_0069fcf0(0,0);
    (*pcVar5)(param_1,&local_30,uVar2);
    uVar3 = FUN_0101d180(param_1);
    if (local_30 == (undefined **)0x0) {
      local_40 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_40,(char *)local_30,local_28,(allocator *)&local_48);
    }
    std::string::swap(param_2,(string *)&local_40);
    if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00b72028(local_40 + -0x18,&local_48);
    }
    lVar4 = FUN_0101d188(uVar3);
    if (lVar4 != 0) {
      uVar3 = *(undefined8 *)(lVar4 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(lVar4 + 0x18);
      *(undefined8 *)(param_2 + 8) = uVar3;
      return;
    }
  }
  else {
    local_10 = 1;
    local_18 = 0;
    local_30 = &PTR_FUN_01396850;
    local_8 = &local_48;
    local_48 = &DAT_0140e830;
    local_20 = 0;
    local_28 = 0;
    FUN_0101d180(param_1);
    FUN_0101f278(&local_30,*(long *)param_2,*(undefined8 *)(*(long *)param_2 + -0x18));
    if (local_18 != local_28) {
      FUN_0101f120(&local_30);
    }
    local_40 = *local_8;
    local_38 = *(undefined8 *)(*local_8 + -0x18);
    pcVar5 = *(code **)(*param_1 + 0xd8);
    uVar2 = FUN_0069fcf0(local_40,local_38);
    (*pcVar5)(param_1,&local_40,uVar2);
    FUN_0101eb04(&local_30);
    if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00b72028(local_48 + -0x18,auStack_50);
    }
  }
  return;
}

