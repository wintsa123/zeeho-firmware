// 功能：功能未能确认；可见对 _gnutls_log、strchr 的调用。
// rea decompile_all
// name: gnutls_srtp_set_profile_direct
// address: 0x1d860c
// body: available
// range: 0x1d860c-0x1d875b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 gnutls_srtp_set_profile_direct(undefined8 param_1,char *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long local_8;
  
  iVar2 = FUN_0014cd68(param_1,9,&local_8);
  if (iVar2 < 0) {
    local_8 = (*(code *)gnutls_calloc)(1,0x120);
    if (local_8 == 0) {
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = param_2;
      }
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","gnutls_srtp_set_profile_direct",0x1f2);
      return 0xffffffe7;
    }
    bVar1 = true;
    lVar4 = local_8;
  }
  else {
    bVar1 = false;
    lVar4 = local_8;
  }
  do {
    pcVar3 = strchr(param_2,0x3a);
    iVar2 = FUN_001d8080(param_2,pcVar3);
    if (iVar2 == 0) {
      if (bVar1) {
        (*(code *)gnutls_free)(lVar4);
      }
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = param_2;
      }
      return 0xffffffce;
    }
    if (*(uint *)(lVar4 + 0x10) < 4) {
      *(uint *)(lVar4 + 0x10) = *(uint *)(lVar4 + 0x10) + 1;
    }
    param_2 = pcVar3 + 1;
    *(int *)(lVar4 + (ulong)(*(int *)(lVar4 + 0x10) - 1) * 4) = iVar2;
  } while (pcVar3 != (char *)0x0);
  if (bVar1) {
    FUN_0014ccac(param_1,9,local_8);
  }
  return 0;
}

