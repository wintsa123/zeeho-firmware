// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_001d34d8
// address: 0x1d34d8
// body: available
// range: 0x1d34d8-0x1d361f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001d34d8(long *param_1,char *param_2,char *param_3)

{
  long *plVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  long *plVar6;
  ulong uVar7;
  char *pcVar8;
  
  plVar1 = param_1 + 2;
  *param_1 = (long)plVar1;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 001d3514 to 001d3617 has its CatchHandler @ 001d3620 */
  std::__cxx11::string::reserve((ulong)param_1);
  do {
    if (param_3 == param_2) {
      return param_1;
    }
    while( true ) {
      plVar6 = (long *)*param_1;
      uVar4 = param_1[1];
      pcVar2 = param_2 + 1;
      cVar5 = *param_2;
      uVar3 = uVar4 + 1;
      if (cVar5 == '\r') break;
      uVar7 = 0xf;
      if (plVar1 != plVar6) {
        uVar7 = param_1[2];
      }
      if (uVar7 < uVar3) {
        std::__cxx11::string::_M_mutate((ulong)param_1,uVar4,(char *)0x0,0);
        plVar6 = (long *)*param_1;
      }
      *(char *)((long)plVar6 + uVar4) = cVar5;
      param_1[1] = uVar3;
      *(undefined1 *)(*param_1 + uVar3) = 0;
      param_2 = pcVar2;
      if (param_3 == pcVar2) {
        return param_1;
      }
    }
    pcVar8 = pcVar2;
    if ((param_3 != pcVar2) && (pcVar8 = param_2 + 2, param_2[1] != '\n')) {
      pcVar8 = pcVar2;
    }
    uVar7 = 0xf;
    if (plVar1 != plVar6) {
      uVar7 = param_1[2];
    }
    if (uVar7 < uVar3) {
      std::__cxx11::string::_M_mutate((ulong)param_1,uVar4,(char *)0x0,0);
      plVar6 = (long *)*param_1;
    }
    *(undefined1 *)((long)plVar6 + uVar4) = 10;
    param_1[1] = uVar3;
    *(undefined1 *)(*param_1 + uVar3) = 0;
    param_2 = pcVar8;
  } while( true );
}

