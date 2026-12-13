// 功能：功能未能确认；可见对 getrandom、__errno_location 的调用。
// rea decompile_all
// name: FUN_001fb414
// address: 0x1fb414
// body: available
// range: 0x1fb414-0x1fb587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001fb414(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_60;
  
  iVar1 = getrandom(auStack_80,1,1);
  if ((iVar1 == 1) || ((iVar1 == -1 && (piVar3 = __errno_location(), *piVar3 == 0xb)))) {
    DAT_00283b60 = FUN_001fb31c;
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"getrandom random generator was detected\n");
    }
  }
  else {
    DAT_00282ee8 = open64("/dev/urandom",0);
    if (DAT_00282ee8 < 0) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"Cannot open urandom!\n");
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffeaa;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sysrng-linux.c","_rnd_system_entropy_init",0xbd);
      return 0xfffffeaa;
    }
    uVar2 = fcntl(DAT_00282ee8,1);
    if (uVar2 != 0xffffffff) {
      fcntl(DAT_00282ee8,2,(ulong)(uVar2 | 1));
    }
    iVar1 = FUN_001feb40(DAT_00282ee8,auStack_80);
    if (-1 < iVar1) {
      DAT_00283b50 = local_78;
      DAT_00283b58 = local_60;
    }
    DAT_00283b60 = FUN_001fb230;
  }
  return 0;
}

