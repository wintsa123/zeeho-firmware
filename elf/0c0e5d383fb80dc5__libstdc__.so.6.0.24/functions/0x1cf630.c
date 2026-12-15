// 功能：功能未能确认；可见对 std::wstring::reserve、std::wstring::assign 的调用。
// rea decompile_all
// name: std::wstringbuf::overflow
// address: 0x1cf630
// body: available
// range: 0x1cf630-0x1cf7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001cf7e0) */
/* std::wstringbuf::overflow(unsigned int) */

uint __thiscall std::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  ulong uVar5;
  wchar_t *pwVar6;
  uint *puVar7;
  undefined *local_8;
  
  if ((*(uint *)(this + 0x40) >> 4 & 1) == 0) {
    return 0xffffffff;
  }
  if (param_1 == 0xffffffff) {
    return 0;
  }
  puVar7 = *(uint **)(this + 0x28);
  if (puVar7 < *(uint **)(this + 0x30)) {
    *puVar7 = param_1;
  }
  else {
    if (*(long *)(*(long *)(this + 0x48) + -0x10) == 0xffffffffffffffe) {
      return 0xffffffff;
    }
    uVar5 = *(long *)(*(long *)(this + 0x48) + -0x10) * 2;
    if (0xffffffffffffffe < uVar5) {
      uVar5 = 0xffffffffffffffe;
    }
    local_8 = &DAT_00293bf0;
    if (uVar5 < 0x200) {
      uVar5 = 0x200;
    }
                    /* try { // try from 001cf6d8 to 001cf777 has its CatchHandler @ 001cf800 */
    std::wstring::reserve((wstring *)&local_8,uVar5);
    pwVar6 = *(wchar_t **)(this + 0x20);
    if (pwVar6 != (wchar_t *)0x0) {
      std::wstring::assign((wstring *)&local_8,pwVar6,*(long *)(this + 0x30) - (long)pwVar6 >> 2);
    }
    uVar5 = *(long *)(local_8 + -0x18) + 1;
    if ((*(ulong *)(local_8 + -0x10) < uVar5) || (0 < *(int *)(local_8 + -8))) {
      std::wstring::reserve((wstring *)&local_8,uVar5);
    }
    *(uint *)(local_8 + *(long *)(local_8 + -0x18) * 4) = param_1;
    if (local_8 != &DAT_00293bf0) {
      *(ulong *)(local_8 + -0x18) = uVar5;
      *(undefined4 *)(local_8 + -8) = 0;
      *(undefined4 *)(local_8 + uVar5 * 4) = 0;
    }
    std::wstring::swap((wstring *)(this + 0x48),(wstring *)&local_8);
    _M_sync(this,*(wchar_t **)(this + 0x48),*(long *)(this + 0x10) - *(long *)(this + 8) >> 2,
            *(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2);
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
      piVar4 = (int *)(local_8 + -8);
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    puVar7 = *(uint **)(this + 0x28);
  }
  *(uint **)(this + 0x28) = puVar7 + 1;
  return param_1;
}

