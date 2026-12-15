// 功能：功能未能确认；可见对 wostream::sentry::sentry、wostream::sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
// address: 0x23402c
// body: available
// range: 0x23402c-0x2341e3 inclusive
// range: 0x234288-0x234293 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::__ostream_insert<wchar_t, std::char_traits<wchar_t> >(std::wostream&, wchar_t
   const*, long) */

wostream *
std::__ostream_insert<wchar_t,std::char_traits<wchar_t>>
          (wostream *param_1,wchar_t *param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  sentry asStack_28 [31];
  char local_9;
  long local_8;
  
  wostream::sentry::sentry(asStack_28,param_1);
  bVar1 = wostream::sentry::operator_cast_to_bool(asStack_28);
  if (bVar1) {
    local_8 = ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    if (param_3 < local_8) {
      uVar4 = FUN_001b19bc(param_1 + *(long *)(*(long *)param_1 + -0x18));
      iVar3 = FUN_001b8cac(uVar4,0xb0);
      local_9 = iVar3 == 0x20;
      if (!(bool)local_9) {
                    /* try { // try from 002340f4 to 002341ab has its CatchHandler @ 002341e4 */
        FUN_002353c0(param_1,local_8 - param_3);
      }
      cVar2 = wios::good((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
      if (cVar2 != '\0') {
        FUN_00235490(param_1,param_2,param_3);
      }
      if ((local_9 == '\0') ||
         (cVar2 = wios::good((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18))), cVar2 == '\0'
         )) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_002353c0(param_1,local_8 - param_3);
      }
    }
    else {
      FUN_00235490(param_1,param_2,param_3);
    }
    ios_base::width((ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),0);
  }
  wostream::sentry::~sentry(asStack_28);
  return param_1;
}

