// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_006b0ad8
// address: 0x6b0ad8
// body: available
// range: 0x6b0ad8-0x6b0cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b0ad8(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,int param_5,
                 undefined4 param_6)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  long local_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  int local_10;
  string *local_8;
  
  if (param_5 == 0) {
    uVar1 = *(undefined8 *)(param_3 + 8);
    pcVar3 = *(code **)(*param_1 + 0x58);
    std::string::string((string *)&local_30,"",(allocator *)&local_40);
    (*pcVar3)(param_1,param_2,uVar1,param_4,param_6,(string *)&local_30);
    if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(local_30 + -3,&local_38);
    }
  }
  else if (param_5 == 1) {
    local_30 = &PTR_FUN_01396850;
    local_8 = (string *)&local_40;
    local_40 = &DAT_0140e830;
    local_18 = 0;
    local_20 = 0;
    local_28 = 0;
    local_10 = param_5;
    uVar1 = FUN_0101f278(&local_30,&DAT_01215378,3);
    lVar2 = FUN_0101f034(uVar1,*(undefined4 *)(param_3 + 0xd8));
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(undefined2 **)(lVar2 + 0x18)) < 2) {
      FUN_0101f278(lVar2,&DAT_01215380,2);
    }
    else {
      **(undefined2 **)(lVar2 + 0x18) = 0x205d;
      *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
    }
    uVar1 = *(undefined8 *)(param_3 + 8);
    pcVar3 = *(code **)(*param_1 + 0x60);
    if (local_18 != local_28) {
      FUN_0101f120(&local_30);
    }
    std::string::string((string *)&local_38,local_8);
    (*pcVar3)(param_1,param_2,uVar1,param_4,param_6,(string *)&local_38);
    if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(local_38 + -0x18),auStack_48);
    }
    FUN_0101eb04(&local_30);
    if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(local_40 + -0x18,(string *)&local_38);
    }
  }
  return;
}

