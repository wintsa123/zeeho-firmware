// 功能：功能未能确认；可见对 wstreambuf::gptr、wstreambuf::eback 的调用。
// rea decompile_all
// name: std::wfilebuf::_M_get_ext_pos
// address: 0x210d00
// body: available
// range: 0x210d00-0x210dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::_M_get_ext_pos(__mbstate_t&) */

long __thiscall std::wfilebuf::_M_get_ext_pos(wfilebuf *this,__mbstate_t *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  cVar1 = FUN_002147f4(*(undefined8 *)(this + 0xd0));
  if (cVar1 == '\0') {
    uVar5 = *(undefined8 *)(this + 0xd0);
    uVar6 = *(undefined8 *)(this + 0xd8);
    uVar7 = *(undefined8 *)(this + 0xe8);
    lVar3 = wstreambuf::gptr((wstreambuf *)this);
    lVar4 = wstreambuf::eback((wstreambuf *)this);
    iVar2 = FUN_00214824(uVar5,param_1,uVar6,uVar7,lVar3 - lVar4 >> 2);
    lVar3 = (*(long *)(this + 0xd8) + (long)iVar2) - *(long *)(this + 0xf0);
  }
  else {
    lVar3 = wstreambuf::gptr((wstreambuf *)this);
    lVar4 = wstreambuf::egptr((wstreambuf *)this);
    lVar3 = lVar3 - lVar4 >> 2;
  }
  return lVar3;
}

