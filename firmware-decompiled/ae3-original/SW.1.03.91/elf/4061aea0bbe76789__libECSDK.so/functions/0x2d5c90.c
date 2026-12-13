// 功能：功能未能确认；可见对 __cxx11::string::_M_replace、__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: std::operator+
// address: 0x2d5c90
// body: available
// range: 0x2d5c90-0x2d5d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&,
   std::__cxx11::string&&) */

void std::operator+(string *param_1,string *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *in_x8;
  
  uVar6 = 0xf;
  uVar1 = *(ulong *)(param_1 + 8) + *(ulong *)(param_2 + 8);
  if (*(string **)param_1 != param_1 + 0x10) {
    uVar6 = *(ulong *)(param_1 + 0x10);
  }
  if (uVar6 < uVar1) {
    uVar6 = 0xf;
    if (*(string **)param_2 != param_2 + 0x10) {
      uVar6 = *(ulong *)(param_2 + 0x10);
    }
    if (uVar1 <= uVar6) {
      plVar3 = (long *)__cxx11::string::_M_replace
                                 (param_2,0,0,(char *)*(string **)param_1,*(ulong *)(param_1 + 8));
      *in_x8 = (long)(in_x8 + 2);
      plVar5 = plVar3 + 2;
      plVar4 = (long *)*plVar3;
      if (plVar4 == plVar5) goto LAB_002d5d68;
      goto LAB_002d5d10;
    }
  }
  plVar3 = (long *)__cxx11::string::_M_append
                             (param_1,(char *)*(string **)param_2,*(ulong *)(param_2 + 8));
  *in_x8 = (long)(in_x8 + 2);
  plVar5 = plVar3 + 2;
  plVar4 = (long *)*plVar3;
  if (plVar4 == plVar5) {
LAB_002d5d68:
    lVar2 = plVar3[3];
    in_x8[2] = plVar3[2];
    in_x8[3] = lVar2;
    in_x8[1] = plVar3[1];
    *(undefined1 *)(plVar3 + 2) = 0;
    *plVar3 = (long)plVar5;
    plVar3[1] = 0;
    return;
  }
LAB_002d5d10:
  *in_x8 = (long)plVar4;
  in_x8[2] = plVar3[2];
  in_x8[1] = plVar3[1];
  *(undefined1 *)(plVar3 + 2) = 0;
  *plVar3 = (long)plVar5;
  plVar3[1] = 0;
  return;
}

