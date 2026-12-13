// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011457c
// address: 0x11457c
// body: available
// range: 0x11457c-0x114787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011457c(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  fd_set fStack_138;
  fd_set fStack_b8;
  timeval local_38;
  fd_set *local_28;
  fd_set *local_20;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  FUN_001185a0(0,&PTR_FUN_0013b1f8);
  do {
    local_14 = FUN_00114da4();
    local_38.tv_sec = 0;
    if (local_14 == 0) {
      local_38.tv_usec = 10000;
    }
    else {
      local_38.tv_usec = 1;
    }
    local_20 = &fStack_138;
    for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
      local_20->fds_bits[local_c] = 0;
    }
    local_28 = &fStack_b8;
    for (local_10 = 0; local_10 < 0x10; local_10 = local_10 + 1) {
      local_28->fds_bits[local_10] = 0;
    }
    local_4 = 0;
    for (local_8 = 0; local_8 <= DAT_00150810; local_8 = local_8 + 1) {
      if ((*(long *)(&DAT_00150610 + (long)local_8 * 8) != 0) &&
         (iVar2 = (*(code *)**(undefined8 **)(&DAT_00150610 + (long)local_8 * 8))
                            (&fStack_138,&fStack_b8), iVar2 != 0)) {
        local_4 = local_8;
      }
    }
    local_14 = select(local_4 + 1,&fStack_138,&fStack_b8,(fd_set *)0x0,&local_38);
    if (local_14 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        perror("select");
      }
    }
    else if (0 < local_14) {
      for (local_8 = 0; local_8 <= local_4; local_8 = local_8 + 1) {
        if (*(long *)(&DAT_00150610 + (long)local_8 * 8) != 0) {
          (**(code **)(*(long *)(&DAT_00150610 + (long)local_8 * 8) + 8))(&fStack_138,&fStack_b8);
        }
      }
    }
    FUN_001051dc();
    FUN_0010897c();
    cVar1 = FUN_00105650();
  } while (cVar1 == '\x01');
  return;
}

