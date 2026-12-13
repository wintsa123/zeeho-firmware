// 功能：功能未能确认；可见对 __errno_location、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00145d5c
// address: 0x145d5c
// body: available
// range: 0x145d5c-0x145e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00145d5c(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined8 local_90;
  uint local_88;
  undefined1 auStack_80 [88];
  long local_28;
  
  puVar4 = PTR_s__etc_gnutls_default_priorities_00282a00;
  iVar1 = FUN_001feb30(PTR_s__etc_gnutls_default_priorities_00282a00,auStack_80);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 2) {
      return;
    }
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pcVar3 = "unable to access: %s: %d\n";
  }
  else {
    if ((DAT_00282f38 != 0) && (local_28 == DAT_00282f40)) {
      if (_gnutls_log_level < 2) {
        return;
      }
      _gnutls_log(2,"system priority %s has not changed\n",puVar4);
      return;
    }
    iVar1 = gnutls_load_file(puVar4,&local_90);
    if (-1 < iVar1) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"cached system priority %s mtime %lld\n",
                    PTR_s__etc_gnutls_default_priorities_00282a00,local_28);
      }
      (*(code *)gnutls_free)(DAT_00282f38);
      DAT_00282f38 = local_90;
      DAT_00282f40 = local_28;
      DAT_00282f48 = (ulong)local_88;
      return;
    }
    if (_gnutls_log_level < 2) {
      return;
    }
    pcVar3 = "unable to load: %s: %d\n";
    puVar4 = PTR_s__etc_gnutls_default_priorities_00282a00;
  }
  _gnutls_log(2,pcVar3,puVar4,iVar1);
  return;
}

