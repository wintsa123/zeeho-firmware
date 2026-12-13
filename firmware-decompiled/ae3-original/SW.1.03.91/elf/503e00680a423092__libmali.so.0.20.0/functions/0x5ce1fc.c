// 功能：功能未能确认；通过 *param_1 + 0x1e8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005ce1fc
// address: 0x5ce1fc
// body: available
// range: 0x5ce1fc-0x5ce65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ce1fc(long *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [16];
  code *local_10;
  
  cVar1 = (**(code **)(*param_1 + 0x1e8))();
  if (cVar1 == '\0') {
    uVar2 = FUN_00741b48();
    FUN_00b31c58(param_1,uVar2,1);
    uVar2 = FUN_0075423c();
    FUN_00b31c58(param_1,uVar2,1);
  }
  local_10 = (code *)0x0;
  uVar2 = FUN_00c1127c(1,0,0,1,0,auStack_20);
  FUN_00b31c58(param_1,uVar2,1);
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  cVar1 = (**(code **)(*param_1 + 0x200))(param_1);
  if (cVar1 != '\0') {
    uVar2 = FUN_0072bc94();
    FUN_00b31c58(param_1,uVar2,1);
  }
  uVar2 = FUN_00bcb810();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00767390();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_007816c0();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00bbca78();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00bbf168(0);
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_0075cba0();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00735f98();
  FUN_00b31c58(param_1,uVar2,1);
  (**(code **)(*param_1 + 0x220))(param_1);
  uVar2 = FUN_00bbf168(0);
  FUN_00b31c58(param_1,uVar2,1);
  local_10 = (code *)0x0;
  uVar2 = FUN_00c1127c(1,0,0,1,0,auStack_20);
  FUN_00b31c58(param_1,uVar2,1);
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  uVar2 = FUN_00bffa78();
  FUN_00b31c58(param_1,uVar2,1);
  cVar1 = (**(code **)(*param_1 + 0x200))(param_1);
  if ((cVar1 != '\0') || (cVar1 = (**(code **)(*param_1 + 0x208))(param_1), cVar1 != '\0')) {
    uVar2 = FUN_0076ca44();
    FUN_00b31c58(param_1,uVar2,1);
  }
  uVar2 = FUN_0079e530();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00bacce0();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00bd4574();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00bdcc8c(0xffffffff);
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00bdc8d4();
  FUN_00b31c58(param_1,uVar2,1);
  cVar1 = (**(code **)(*param_1 + 0x1e8))(param_1);
  if (cVar1 == '\0') {
    FUN_00b32024(param_1);
  }
  else {
    uVar2 = FUN_00e409c0();
    FUN_00b31c58(param_1,uVar2,1);
    uVar2 = FUN_00e31b68();
    FUN_00b31c58(param_1,uVar2,1);
    uVar2 = FUN_00d45000();
    FUN_00b31c58(param_1,uVar2,1);
    uVar2 = FUN_00bb2238();
    FUN_00b31c58(param_1,uVar2,1);
  }
  if (DAT_013e3d48 == '\0') {
    uVar2 = FUN_0074dd54();
    FUN_00b31c58(param_1,uVar2,1);
    cVar1 = (**(code **)(*param_1 + 0x1e8))(param_1);
    if (cVar1 != '\0') {
      uVar2 = FUN_007a2d78();
      FUN_00b31c58(param_1,uVar2,1);
    }
  }
  uVar2 = FUN_0072d83c();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00736440();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_00735f98();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_0075cba0();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_007420d4();
  FUN_00b31c58(param_1,uVar2,1);
  uVar2 = FUN_007a18f8();
  FUN_00b31c58(param_1,uVar2,1);
  return;
}

