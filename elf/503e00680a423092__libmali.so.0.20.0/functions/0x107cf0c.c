// 功能：功能未能确认；可见对 future_category、string::string 的调用。
// rea decompile_all
// name: std::__throw_future_error
// address: 0x107cf0c
// body: available
// range: 0x107cf0c-0x107cfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107cf9c to 0x102fc18 __cxa_throw (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_future_error(int) */

void std::__throw_future_error(int param_1)

{
  logic_error *this;
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  allocator aaStack_10 [8];
  long local_8;
  
  this = (logic_error *)__cxa_allocate_exception(0x20);
  uVar1 = future_category();
                    /* try { // try from 0107cf48 to 0107cf4b has its CatchHandler @ 0107cfac */
  string::string((string *)&local_8,"std::future_error",aaStack_10);
                    /* try { // try from 0107cf54 to 0107cf57 has its CatchHandler @ 0107cfc0 */
  logic_error::logic_error(this,(string *)&local_8);
  if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0107c4c0((undefined8 *)(local_8 + -0x18),auStack_18);
  }
  *(int *)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = uVar1;
  *(undefined ***)this = &PTR__future_error_013b43f0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&future_error::typeinfo,future_error::~future_error);
}

