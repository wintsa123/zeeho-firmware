// 功能：功能未能确认；可见对 std::string::reserve、std::string::assign 的调用。
// rea decompile_all
// name: std::stringbuf::overflow
// address: 0x1cbbf0
// body: available
// range: 0x1cbbf0-0x1cbddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001cbdb8) */
/* std::stringbuf::overflow(int) */

int __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  int iVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 *local_8;
  
  if ((*(uint *)(this + 0x40) >> 4 & 1) == 0) {
    return -1;
  }
  if (param_1 == -1) {
    return 0;
  }
  if (*(undefined1 **)(this + 0x28) < *(undefined1 **)(this + 0x30)) {
    **(undefined1 **)(this + 0x28) = (char)param_1;
  }
  else {
    if (*(long *)(*(long *)(this + 0x48) + -0x10) == 0x3ffffffffffffff9) {
      return -1;
    }
    uVar5 = *(long *)(*(long *)(this + 0x48) + -0x10) * 2;
    if (0x3ffffffffffffff9 < uVar5) {
      uVar5 = 0x3ffffffffffffff9;
    }
    local_8 = &DAT_00293bd0;
    if (uVar5 < 0x200) {
      uVar5 = 0x200;
    }
                    /* try { // try from 001cbca8 to 001cbd3f has its CatchHandler @ 001cbddc */
    std::string::reserve((string *)&local_8,uVar5);
    pcVar7 = *(char **)(this + 0x20);
    if (pcVar7 != (char *)0x0) {
      std::string::assign((string *)&local_8,pcVar7,*(long *)(this + 0x30) - (long)pcVar7);
    }
    lVar2 = *(long *)(local_8 + -0x18);
    uVar5 = lVar2 + 1;
    if ((*(ulong *)(local_8 + -0x10) < uVar5) || (0 < *(int *)(local_8 + -8))) {
      std::string::reserve((string *)&local_8,uVar5);
    }
    local_8[*(long *)(local_8 + -0x18)] = (char)param_1;
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      *(ulong *)(local_8 + -0x18) = uVar5;
      *(undefined4 *)(local_8 + -8) = 0;
      *(undefined1 *)((long)(local_8 + -0x18) + lVar2 + 0x19) = 0;
    }
    std::string::swap((string *)(this + 0x48),(string *)&local_8);
    _M_sync(this,*(char **)(this + 0x48),*(long *)(this + 0x10) - *(long *)(this + 8),
            *(long *)(this + 0x28) - *(long *)(this + 0x20));
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(local_8 + -8);
      do {
        iVar1 = *piVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
  }
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return param_1;
}

