// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_005c49d8
// address: 0x5c49d8
// body: available
// range: 0x5c49d8-0x5c4eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5c4e90 to 0xfec364 FUN_00fec364 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c49d8(undefined8 *param_1,string *param_2,char *param_3,ulong param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  string *this;
  undefined8 uVar7;
  undefined1 auStack_80 [120];
  allocator aaStack_8 [8];
  
  FUN_00b3972c();
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((long)param_1 + 0xa9) = 0;
  *(undefined1 *)((long)param_1 + 0xaa) = 0;
  *(undefined1 *)((long)param_1 + 0xab) = 0;
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  *(undefined1 *)((long)param_1 + 0xad) = 0;
  *(undefined1 *)((long)param_1 + 0xae) = 0;
  *(undefined1 *)((long)param_1 + 0xaf) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((long)param_1 + 0xb1) = 0;
  *(undefined1 *)((long)param_1 + 0xb2) = 0;
  *(undefined1 *)((long)param_1 + 0xb3) = 0;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  *(undefined1 *)((long)param_1 + 0xb5) = 0;
  *(undefined1 *)((long)param_1 + 0xb6) = 0;
  *(undefined1 *)((long)param_1 + 0xb7) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0xb9) = 0;
  *(undefined1 *)((long)param_1 + 0xba) = 0;
  *(undefined1 *)((long)param_1 + 0xbb) = 0;
  *(undefined1 *)((long)param_1 + 0xbc) = 0;
  *(undefined1 *)((long)param_1 + 0xbd) = 0;
  *(undefined1 *)((long)param_1 + 0xbe) = 0;
  *(undefined1 *)((long)param_1 + 0xbf) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)((long)param_1 + 0xc1) = 0;
  *(undefined1 *)((long)param_1 + 0xc2) = 0;
  *(undefined1 *)((long)param_1 + 0xc3) = 0;
  *(undefined1 *)((long)param_1 + 0xc4) = 0;
  *(undefined1 *)((long)param_1 + 0xc5) = 0;
  *(undefined1 *)((long)param_1 + 0xc6) = 0;
  *(undefined1 *)((long)param_1 + 199) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((long)param_1 + 0xc9) = 0;
  *(undefined1 *)((long)param_1 + 0xca) = 0;
  *(undefined1 *)((long)param_1 + 0xcb) = 0;
  *(undefined1 *)((long)param_1 + 0xcc) = 0;
  *(undefined1 *)((long)param_1 + 0xcd) = 0;
  *(undefined1 *)((long)param_1 + 0xce) = 0;
  *(undefined1 *)((long)param_1 + 0xcf) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((long)param_1 + 0xd1) = 0;
  *(undefined1 *)((long)param_1 + 0xd2) = 0;
  *(undefined1 *)((long)param_1 + 0xd3) = 0;
  *(undefined1 *)((long)param_1 + 0xd4) = 0;
  *(undefined1 *)((long)param_1 + 0xd5) = 0;
  *(undefined1 *)((long)param_1 + 0xd6) = 0;
  *(undefined1 *)((long)param_1 + 0xd7) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((long)param_1 + 0xd9) = 0;
  *(undefined1 *)((long)param_1 + 0xda) = 0;
  *(undefined1 *)((long)param_1 + 0xdb) = 0;
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  *(undefined1 *)((long)param_1 + 0xdd) = 0;
  *(undefined1 *)((long)param_1 + 0xde) = 0;
  *(undefined1 *)((long)param_1 + 0xdf) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((long)param_1 + 0xe1) = 0;
  *(undefined1 *)((long)param_1 + 0xe2) = 0;
  *(undefined1 *)((long)param_1 + 0xe3) = 0;
  *(undefined1 *)((long)param_1 + 0xe4) = 0;
  *(undefined1 *)((long)param_1 + 0xe5) = 0;
  *(undefined1 *)((long)param_1 + 0xe6) = 0;
  *(undefined1 *)((long)param_1 + 0xe7) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((long)param_1 + 0xe9) = 0;
  *(undefined1 *)((long)param_1 + 0xea) = 0;
  *(undefined1 *)((long)param_1 + 0xeb) = 0;
  *(undefined1 *)((long)param_1 + 0xec) = 0;
  *(undefined1 *)((long)param_1 + 0xed) = 0;
  *(undefined1 *)((long)param_1 + 0xee) = 0;
  *(undefined1 *)((long)param_1 + 0xef) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((long)param_1 + 0xf1) = 0;
  *(undefined1 *)((long)param_1 + 0xf2) = 0;
  *(undefined1 *)((long)param_1 + 0xf3) = 0;
  this = (string *)(param_1 + 0x1f);
  *param_1 = &PTR_FUN_0139d310;
  if (param_3 == (char *)0x0) {
    param_1[0x1f] = &DAT_0140e830;
  }
  else {
    std::string::string(this,param_3,param_4,aaStack_8);
  }
  std::string::string((string *)(param_1 + 0x20),param_2);
  iVar1 = *(int *)(param_2 + 8);
  *(int *)(param_1 + 0x21) = iVar1;
  *(undefined4 *)((long)param_1 + 0x10c) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((long)param_1 + 0x114) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((long)param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x1c);
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x24] = 1;
  param_1[0x25] = 0x400000000;
  param_1[0x26] = 0xa0000000a;
  param_1[0x27] = 0x100;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(bool *)(param_1 + 0x31) = iVar1 == 0x31;
  *(undefined1 *)((long)param_1 + 0x189) = 0;
  *(undefined1 *)((long)param_1 + 0x18a) = 0;
  param_1[0x32] = 0;
  FUN_0069a8bc(param_1 + 0x33);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  if (*(long *)(param_1[0x1f] + -0x18) == 0) {
    std::string::assign(this,"tMIx",4);
  }
  else {
    lVar6 = FUN_00f9a630(param_1);
    if (*(long *)(lVar6 + 0x38) == 0) {
      std::string::string((string *)aaStack_8,this);
      std::string::append((string *)aaStack_8,": invalid GPU");
                    /* WARNING: Subroutine does not return */
      FUN_00fec364((string *)aaStack_8,1);
    }
  }
  FUN_005c4324(param_1,param_1[0x1f],*(undefined8 *)(param_1[0x1f] + -0x18),param_5,param_6);
  pvVar2 = operator_new(0x150);
  FUN_005bcf8c(pvVar2,param_1);
  plVar3 = (long *)param_1[0x32];
  param_1[0x32] = pvVar2;
  if (plVar3 == (long *)0x0) {
    pvVar5 = operator_new(0x50);
    FUN_006654e0(pvVar5,pvVar2,param_1);
    plVar3 = (long *)param_1[0x34];
    param_1[0x34] = pvVar5;
  }
  else {
    (**(code **)(*plVar3 + 8))();
    uVar7 = param_1[0x32];
    pvVar2 = operator_new(0x50);
    FUN_006654e0(pvVar2,uVar7,param_1);
    plVar3 = (long *)param_1[0x34];
    param_1[0x34] = pvVar2;
  }
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  puVar4 = operator_new(0x28);
  *(undefined4 *)(puVar4 + 1) = 0;
  *(undefined4 *)((long)puVar4 + 0x14) = 0;
  *(undefined4 *)(puVar4 + 2) = 1;
  *(undefined4 *)((long)puVar4 + 0xc) = 0x80;
  *(undefined1 *)(puVar4 + 3) = 1;
  puVar4[4] = param_1;
  *puVar4 = &PTR_LAB_0139e580;
  plVar3 = (long *)param_1[0x36];
  param_1[0x36] = puVar4;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  pvVar2 = operator_new(0x16a60);
  FUN_0063470c(pvVar2,param_7);
  plVar3 = (long *)param_1[0x35];
  param_1[0x35] = pvVar2;
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0x10) == (code *)&LAB_005c499c) {
      *plVar3 = (long)&PTR_LAB_01385c20;
      std::
      _Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
      ::_M_erase((_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                  *)(plVar3 + 0x2992),(_Rb_tree_node *)plVar3[0x2994]);
      operator_delete((void *)plVar3[3]);
      operator_delete(plVar3);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
    }
  }
  FUN_00f9ace8(auStack_80,param_1,param_1[0x1f],*(undefined8 *)(param_1[0x1f] + -0x18));
  memcpy(param_1 + 0x24,auStack_80,0x68);
  return;
}

