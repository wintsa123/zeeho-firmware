// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_006b19f0
// address: 0x6b19f0
// body: available
// range: 0x6b19f0-0x6b21a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_006b19f0(string *param_1,string *param_2,uint param_3,string *param_4,string *param_5)

{
  long *plVar1;
  allocator aaStack_f0 [8];
  allocator aaStack_e8 [8];
  allocator aaStack_e0 [8];
  allocator aaStack_d8 [8];
  allocator aaStack_d0 [8];
  allocator aaStack_c8 [8];
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  *(undefined1 **)param_1 = &DAT_0140e830;
  std::string::string((string *)&local_b8,(ulong)param_3,' ',aaStack_f0);
  plVar1 = (long *)std::string::append((string *)&local_b8,"<data key=\"dngfx\">\n",0x13);
  local_b0 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  std::string::string((string *)&local_a8,(ulong)(param_3 + 4),' ',aaStack_e8);
  std::operator+((string *)&local_b0,(string *)&local_a8);
  plVar1 = (long *)std::string::append((string *)&local_a0,"<y:ShapeNode>\n",0xe);
  local_98 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  std::string::string((string *)&local_90,(ulong)(param_3 + 8),' ',aaStack_e0);
  std::operator+((string *)&local_98,(string *)&local_90);
  plVar1 = (long *)std::string::append((string *)&local_88,"<y:Fill color=\"",0xf);
  local_80 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  plVar1 = (long *)std::string::append((string *)&local_80,param_5);
  local_78 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  plVar1 = (long *)std::string::append((string *)&local_78,"\"/>\n",4);
  local_70 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  std::string::string((string *)&local_68,(ulong)(param_3 + 8),' ',aaStack_d8);
  std::operator+((string *)&local_70,(string *)&local_68);
  plVar1 = (long *)std::string::append((string *)&local_60,"<y:NodeLabel textColor=\"",0x18);
  local_58 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  plVar1 = (long *)std::string::append((string *)&local_58,param_4);
  local_50 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  plVar1 = (long *)std::string::append((string *)&local_50,"\">",2);
  local_48 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  plVar1 = (long *)std::string::append((string *)&local_48,param_2);
  local_40 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  plVar1 = (long *)std::string::append((string *)&local_40,"</y:NodeLabel>\n",0xf);
  local_38 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  std::string::string((string *)&local_30,(ulong)(param_3 + 4),' ',aaStack_d0);
  std::operator+((string *)&local_38,(string *)&local_30);
  plVar1 = (long *)std::string::append((string *)&local_28,"</y:ShapeNode>\n",0xf);
  local_20 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  std::string::string((string *)&local_18,(ulong)param_3,' ',aaStack_c8);
  std::operator+((string *)&local_20,(string *)&local_18);
  plVar1 = (long *)std::string::append((string *)&local_10,"</data>\n",8);
  local_8 = *plVar1;
  *plVar1 = (long)&DAT_0140e830;
  std::string::append(param_1,(string *)&local_8);
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_8 + -0x18),auStack_c0);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_10 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_18 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_20 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_28 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_30 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_30 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_38 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_40 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_48 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_50 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_58 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_58 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_60 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_60 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_68 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_68 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_70 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_70 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_78 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_78 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_80 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_80 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_88 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_88 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_90 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_90 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_98 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_98 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_a0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_a0 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_a8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_a8 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_b0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_b0 + -0x18),(string *)&local_8);
  }
  if ((undefined8 *)(local_b8 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_006b0884((undefined8 *)(local_b8 + -0x18),(string *)&local_8);
  return param_1;
}

