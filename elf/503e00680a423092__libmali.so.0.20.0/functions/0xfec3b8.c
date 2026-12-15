// 功能：功能未能确认；可见对 std::string::string、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00fec3b8
// address: 0xfec3b8
// body: available
// range: 0xfec3b8-0xfec47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfec478 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fec3b8(char *param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  allocator aaStack_30 [8];
  undefined1 auStack_28 [8];
  long local_20;
  char acStack_18 [24];
  
  FUN_00fec1ac(&DAT_013fadf0);
  uVar2 = DAT_013fae30;
  pcVar1 = DAT_013fae28;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_013fadf0);
  if (pcVar1 != (code *)0x0) {
    std::string::string((string *)&local_20,param_1,aaStack_30);
    (*pcVar1)(uVar2,(string *)&local_20,param_2);
    FUN_00fec168(local_20 + -0x18,auStack_28);
  }
  builtin_strncpy(acStack_18,"OR: out of memory\n",0x13);
  local_20._0_1_ = 'L';
  local_20._1_1_ = 'L';
  local_20._2_1_ = 'V';
  local_20._3_1_ = 'M';
  local_20._4_1_ = ' ';
  local_20._5_1_ = 'E';
  local_20._6_1_ = 'R';
  local_20._7_1_ = 'R';
  write(2,&local_20,0x1a);
                    /* WARNING: Subroutine does not return */
  abort();
}

