// 功能：功能未能确认；可见对 __cxxabiv1::__unexpected、__cxxabiv1::__terminate 的调用。
// rea decompile_all
// name: __cxa_call_unexpected
// address: 0x34d4a8
// body: available
// range: 0x34d4a8-0x34d57b inclusive
// range: 0x34d590-0x34d597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34d578 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x34d594 to 0x1eb800 __cxxabiv1::__terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __cxa_call_unexpected(long param_1)

{
  _func_void *p_Var1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auStack_30 [16];
  undefined8 local_20;
  
  __cxa_begin_catch();
  p_Var1 = *(_func_void **)(param_1 + -0x38);
  local_20 = *(undefined8 *)(param_1 + -0x10);
  uVar5 = (ulong)*(uint *)(param_1 + -0x24);
  uVar4 = *(undefined8 *)(param_1 + -0x18);
                    /* try { // try from 0034d4d8 to 0034d4db has its CatchHandler @ 0034d4dc */
  __cxxabiv1::__unexpected(*(_func_void **)(param_1 + -0x40));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0034d4d8 with catch @ 0034d4dc
                        */
  __cxa_begin_catch();
  plVar3 = (long *)__cxa_get_globals_fast();
  puVar6 = (undefined8 *)*plVar3;
  if ((puVar6[10] & 1) == 0) goto LAB_0034d52c;
  puVar6 = (undefined8 *)*puVar6;
  while( true ) {
                    /* try { // try from 0034d504 to 0034d57b has its CatchHandler @ 0034d57c */
    FUN_0034cdf0(0,uVar4,auStack_30);
    uVar5 = (ulong)(int)uVar5;
    cVar2 = FUN_0034ccf8(auStack_30,puVar6[-0xe],puVar6,uVar5);
    if (cVar2 == '\0') break;
    __cxa_rethrow();
LAB_0034d52c:
    puVar6 = puVar6 + 0xe;
  }
  cVar2 = FUN_0034ccf8(auStack_30,&std::bad_exception::typeinfo,0,uVar5);
  if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
    __cxxabiv1::__terminate(p_Var1);
  }
  puVar6 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar6 = &PTR__bad_exception_004aeb98;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar6,&std::bad_exception::typeinfo,std::bad_exception::~bad_exception);
}

