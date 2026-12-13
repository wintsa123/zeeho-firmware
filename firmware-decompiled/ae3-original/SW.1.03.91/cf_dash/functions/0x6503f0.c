// 功能：功能未能确认；记录 BackdDoorPage 日志“Failed to execute read command”。
// rea decompile_all
// name: FUN_006503f0
// address: 0x6503f0
// body: available
// range: 0x6503f0-0x65060b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x650608 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006503f0(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  FILE *__stream;
  char *pcVar3;
  size_t __n;
  ulong uVar4;
  char *local_c0 [2];
  char acStack_b0 [16];
  ulong *local_a0;
  ulong local_98;
  ulong local_90;
  long lStack_88;
  char local_80 [128];
  
  local_c0[0] = acStack_b0;
  FUN_0064b740(local_c0,"cat /sys/devices/platform/soc/usbc0/otg_role","");
                    /* try { // try from 00650438 to 00650463 has its CatchHandler @ 00650644 */
  __stream = popen(local_c0[0],"r");
  if (__stream == (FILE *)0x0) {
                    /* try { // try from 006505dc to 006505fb has its CatchHandler @ 00650644 */
    _mmi_vlog(3,"BackdDoorPage",0x1e6,"Failed to execute read command");
    *param_1 = (long)(param_1 + 2);
    FUN_0064b740(param_1,"");
  }
  else {
    local_a0 = &local_90;
    FUN_0064b740((string *)&local_a0,"");
    while( true ) {
                    /* try { // try from 006504b4 to 0065051b has its CatchHandler @ 0065060c */
      pcVar3 = fgets(local_80,0x80,__stream);
      uVar4 = local_98;
      if (pcVar3 == (char *)0x0) break;
      __n = strlen(local_80);
      if (0x7fffffffffffffff - uVar4 < __n) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00650608 to 0065060b has its CatchHandler @ 0065060c */
        std::__throw_length_error("basic_string::append");
      }
      uVar1 = uVar4 + __n;
      uVar2 = local_90;
      if (local_a0 == &local_90) {
        uVar2 = 0xf;
      }
      if (uVar2 < uVar1) {
        std::__cxx11::string::_M_mutate((string *)&local_a0,uVar4,0,local_80,__n);
      }
      else if (__n != 0) {
        if (__n == 1) {
          *(char *)((long)local_a0 + uVar4) = local_80[0];
        }
        else {
          memcpy((void *)((long)local_a0 + uVar4),local_80,__n);
        }
      }
      *(undefined1 *)((long)local_a0 + uVar1) = 0;
      local_98 = uVar1;
    }
    if (local_98 != 0) {
      uVar4 = local_98 - 1;
      if (*(char *)((long)local_a0 + uVar4) == '\n') {
        *(undefined1 *)((long)local_a0 + uVar4) = 0;
        local_98 = uVar4;
      }
    }
    pclose(__stream);
    *param_1 = (long)(param_1 + 2);
    if (local_a0 == &local_90) {
      param_1[2] = local_90;
      param_1[3] = lStack_88;
    }
    else {
      *param_1 = (long)local_a0;
      param_1[2] = local_90;
    }
    param_1[1] = local_98;
  }
  if (local_c0[0] != acStack_b0) {
    operator_delete(local_c0[0]);
  }
  return param_1;
}

