// 功能：功能未能确认；通过 *plVar2 + 0x88 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00711ef0
// address: 0x711ef0
// body: available
// range: 0x711ef0-0x712053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00711ef0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
  undefined8 uVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_98 [8];
  long local_90;
  undefined1 local_88 [16];
  undefined1 *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined8 *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  plVar2 = (long *)*param_2;
  pcVar3 = *(code **)(*plVar2 + 0x30);
  local_b0 = param_3;
  uStack_a8 = param_4;
  uVar1 = thunk_FUN_010210a8();
  local_38 = 5;
  local_37 = 1;
  local_48[0] = &local_b0;
  local_88 = (**(code **)(*(long *)*param_2 + 0x10))((long *)*param_2);
  local_50 = 5;
  local_60[0] = (undefined8 *)local_88;
  local_4f = 1;
  FUN_00711e40(auStack_30,local_48,local_60);
  local_67 = 1;
  local_78[0] = &LAB_01280e28;
  local_68 = 3;
  FUN_00711e40(auStack_18,auStack_30,local_78);
  FUN_01010fb4(&local_90,auStack_18);
  plVar2 = (long *)(*pcVar3)(plVar2,uVar1,&local_90);
  if ((undefined8 *)(local_90 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00711270((undefined8 *)(local_90 + -0x18),auStack_98);
  }
  FUN_00f014dc(plVar2,*param_1);
  (**(code **)(*plVar2 + 0x88))(plVar2,*(undefined8 *)(*param_5 + 0x3b0),*param_5 + 0x1a8);
  plVar2[1] = 0;
  (**(code **)(*plVar2 + 8))(plVar2);
  return;
}

