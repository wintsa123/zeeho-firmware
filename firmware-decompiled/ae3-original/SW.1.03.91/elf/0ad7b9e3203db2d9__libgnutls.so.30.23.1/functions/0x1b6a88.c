// 功能：功能未能确认；可见对 strncmp、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crt_import_url
// address: 0x1b6a88
// body: available
// range: 0x1b6a88-0x1b6bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b6b08 to 0x176024 FUN_00176024 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_x509_crt_import_url(undefined8 param_1,char *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint *puVar7;
  
  iVar3 = DAT_00283040;
  uVar6 = 0;
  puVar7 = &DAT_00283050;
  do {
    if (iVar3 == (int)uVar6) {
LAB_001b6ad4:
      iVar3 = strncmp(param_2,"system:",7);
      if (iVar3 == 0) {
        uVar5 = FUN_00176024(param_1,param_2);
        return uVar5;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_import_url",0x109a);
      }
      return 0xffffffce;
    }
    uVar2 = *puVar7;
    puVar1 = puVar7 + -2;
    puVar7 = puVar7 + 0x10;
    iVar4 = strncmp(param_2,*(char **)puVar1,(ulong)uVar2);
    if (iVar4 == 0) {
      if ((code *)(&DAT_00283060)[uVar6 * 8] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001b6b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)(&DAT_00283060)[uVar6 * 8])(param_1,param_2,param_3);
        return uVar5;
      }
      goto LAB_001b6ad4;
    }
    uVar6 = (ulong)((int)uVar6 + 1);
  } while( true );
}

