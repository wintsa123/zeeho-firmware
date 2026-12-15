// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_002e8380
// address: 0x2e8380
// body: available
// range: 0x2e8380-0x2e84c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_002e8380(string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;
  ulong uVar3;
  ulong uVar4;
  string sVar5;
  string *psVar6;
  ulong uVar7;
  string *psVar8;
  
  psVar1 = param_1 + 0x10;
  *(string **)param_1 = psVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
                    /* try { // try from 002e83bc to 002e84bf has its CatchHandler @ 002e84c8 */
  std::__cxx11::string::reserve(param_1,(long)param_3 - (long)param_2);
  do {
    if (param_3 == param_2) {
      return param_1;
    }
    while( true ) {
      psVar6 = *(string **)param_1;
      uVar4 = *(ulong *)(param_1 + 8);
      psVar2 = param_2 + 1;
      sVar5 = *param_2;
      uVar3 = uVar4 + 1;
      if (sVar5 == (string)0xd) break;
      uVar7 = 0xf;
      if (psVar1 != psVar6) {
        uVar7 = *(ulong *)(param_1 + 0x10);
      }
      if (uVar7 < uVar3) {
        std::__cxx11::string::_M_mutate(param_1,uVar4,0,(char *)0x0,1);
        psVar6 = *(string **)param_1;
      }
      psVar6[uVar4] = sVar5;
      *(ulong *)(param_1 + 8) = uVar3;
      *(undefined1 *)(*(long *)param_1 + uVar3) = 0;
      param_2 = psVar2;
      if (param_3 == psVar2) {
        return param_1;
      }
    }
    psVar8 = psVar2;
    if ((param_3 != psVar2) && (psVar8 = param_2 + 2, param_2[1] != (string)0xa)) {
      psVar8 = psVar2;
    }
    uVar7 = 0xf;
    if (psVar1 != psVar6) {
      uVar7 = *(ulong *)(param_1 + 0x10);
    }
    if (uVar7 < uVar3) {
      std::__cxx11::string::_M_mutate(param_1,uVar4,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar4] = (string)0xa;
    *(ulong *)(param_1 + 8) = uVar3;
    *(undefined1 *)(*(long *)param_1 + uVar3) = 0;
    param_2 = psVar8;
  } while( true );
}

