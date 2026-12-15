// 功能：wstring：预留存储容量。
// rea decompile_all
// name: std::wstring::reserve
// address: 0x382e30
// body: available
// range: 0x382e30-0x382eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00382ef0) */
/* std::wstring::reserve(unsigned long) */

void __thiscall std::wstring::reserve(wstring *this,ulong param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  allocator *paVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  allocator aaStack_8 [8];
  
  lVar8 = *(long *)this;
  if ((param_1 == *(ulong *)(lVar8 + -0x10)) && (*(int *)(lVar8 + -8) < 1)) {
    return;
  }
  uVar6 = *(ulong *)(lVar8 + -0x18);
  if (param_1 < uVar6) {
    param_1 = uVar6;
  }
  uVar4 = _Rep::_M_clone((_Rep *)(lVar8 + -0x18),aaStack_8,param_1 - uVar6);
  paVar5 = (allocator *)(*(long *)this + -0x18);
  if (paVar5 != (allocator *)&_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(*(long *)this + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      _Rep::_M_destroy(paVar5);
    }
  }
  *(undefined8 *)this = uVar4;
  return;
}

