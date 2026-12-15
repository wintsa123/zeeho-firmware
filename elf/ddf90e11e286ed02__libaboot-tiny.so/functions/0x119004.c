// 功能：功能未能确认；可见对 fcntl、__errno_location 的调用。
// rea decompile_all
// name: FUN_00119004
// address: 0x119004
// body: available
// range: 0x119004-0x119197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119004(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_2 & 0x80000) == 0) {
    uVar1 = fcntl(param_1,1);
    if (uVar1 == 0xffffffff) {
      piVar3 = __errno_location();
      FUN_00124b84(0,1,"set_fd_cloexec_nb","failed to get netlink fd flags, errno=%d",*piVar3);
      return 0xffffffff;
    }
    iVar2 = fcntl(param_1,2,(ulong)(uVar1 | 1));
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      FUN_00124b84(0,1,"set_fd_cloexec_nb","failed to set netlink fd flags, errno=%d",*piVar3);
      return 0xffffffff;
    }
  }
  if ((param_2 & 0x800) == 0) {
    uVar1 = fcntl(param_1,3);
    if (uVar1 == 0xffffffff) {
      piVar3 = __errno_location();
      FUN_00124b84(0,1,"set_fd_cloexec_nb","failed to get netlink fd status flags, errno=%d",*piVar3
                  );
      return 0xffffffff;
    }
    iVar2 = fcntl(param_1,4,(ulong)(uVar1 | 0x800));
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      FUN_00124b84(0,1,"set_fd_cloexec_nb","failed to set netlink fd status flags, errno=%d",*piVar3
                  );
      return 0xffffffff;
    }
  }
  return 0;
}

