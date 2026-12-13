// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_0030b6cc
// address: 0x30b6cc
// body: available
// range: 0x30b6cc-0x30b6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b6cc(string *param_1,int param_2,int param_3,undefined8 *param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = param_4[1];
  uVar6 = *(ulong *)(param_1 + 8);
  iVar3 = 0xf;
  iVar2 = ((int)uVar6 + (int)uVar5) - param_3;
  if (*(string **)param_1 != param_1 + 0x10) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  if (iVar3 < iVar2) {
    std::__cxx11::string::reserve(param_1,(long)(iVar2 + iVar2 / 2 + 0x80));
    uVar6 = *(ulong *)(param_1 + 8);
    uVar5 = param_4[1];
  }
  uVar4 = (ulong)param_2;
  if (uVar6 < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar4,uVar6);
  }
  uVar1 = uVar6 - uVar4;
  if ((ulong)(long)param_3 < uVar6 - uVar4) {
    uVar1 = (long)param_3;
  }
  std::__cxx11::string::_M_replace(param_1,uVar4,uVar1,(char *)*param_4,uVar5);
  return;
}

