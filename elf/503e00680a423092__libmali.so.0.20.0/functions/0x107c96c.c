// 功能：功能未能确认；可见对 strlen、__gnu_cxx::__snprintf_lite 的调用。
// rea decompile_all
// name: std::__throw_out_of_range_fmt
// address: 0x107c96c
// body: available
// range: 0x107c96c-0x107ca83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107ca74 to 0x102fc18 __cxa_throw (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_out_of_range_fmt(char const*, ...) */

void std::__throw_out_of_range_fmt(char *param_1,...)

{
  long lVar1;
  size_t sVar2;
  out_of_range *this;
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char acStack_1d0 [128];
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  allocator aaStack_f8 [8];
  undefined1 auStack_f0 [8];
  long local_e8;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_38 = in_x1;
  local_30 = in_x2;
  local_28 = in_x3;
  local_20 = in_x4;
  local_18 = in_x5;
  local_10 = in_x6;
  local_8 = in_x7;
  sVar2 = strlen(param_1);
  lVar1 = -(sVar2 + 0x21e & 0xfffffffffffffff0);
  local_110 = auStack_40;
  uStack_108 = 0xffffff80ffffffc8;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  __gnu_cxx::__snprintf_lite(acStack_1d0 + lVar1 + 0x80,sVar2 + 0x200,param_1,&local_120);
  this = (out_of_range *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0107ca38 to 0107ca3b has its CatchHandler @ 0107ca84 */
  string::string((string *)&local_e8,acStack_1d0 + lVar1 + 0x80,aaStack_f8);
                    /* try { // try from 0107ca44 to 0107ca47 has its CatchHandler @ 0107ca98 */
  out_of_range::out_of_range(this,(string *)&local_e8);
  if ((undefined8 *)(local_e8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0107c4c0((undefined8 *)(local_e8 + -0x18),auStack_f0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&out_of_range::typeinfo,out_of_range::~out_of_range);
}

