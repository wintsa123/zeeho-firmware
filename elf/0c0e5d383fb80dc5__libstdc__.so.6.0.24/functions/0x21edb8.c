// 功能：功能未能确认。
// rea decompile_all
// name: std::wstreambuf::sbumpc
// address: 0x21edb8
// body: available
// range: 0x21edb8-0x21ee3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstreambuf::sbumpc() */

ulong __thiscall std::wstreambuf::sbumpc(wstreambuf *this)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar4 = *(uint **)(this + 0x10);
  if (*(uint **)(this + 0x18) <= puVar4) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x50);
    if (UNRECOVERED_JUMPTABLE != uflow) {
                    /* WARNING: Could not recover jumptable at 0x0021ee38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)();
      return uVar3;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x48);
    if ((UNRECOVERED_JUMPTABLE == underflow) || (iVar2 = (*UNRECOVERED_JUMPTABLE)(), iVar2 == -1)) {
      return 0xffffffff;
    }
    puVar4 = *(uint **)(this + 0x10);
  }
  uVar1 = *puVar4;
  *(uint **)(this + 0x10) = puVar4 + 1;
  return (ulong)uVar1;
}

