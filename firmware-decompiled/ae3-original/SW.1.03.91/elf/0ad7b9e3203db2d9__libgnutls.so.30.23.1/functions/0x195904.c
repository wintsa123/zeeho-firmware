// 功能：功能未能确认；可见对 gnutls_subject_alt_names_init、gnutls_strerror 的调用。
// rea decompile_all
// name: FUN_00195904
// address: 0x195904
// body: available
// range: 0x195904-0x195b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00195904(undefined8 param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  int local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  char acStack_20 [16];
  undefined8 local_10 [2];
  
  iVar1 = gnutls_subject_alt_names_init(&local_48);
  if (iVar1 < 0) {
    uVar3 = gnutls_strerror();
    FUN_0015d368(param_1,"error: gnutls_subject_alt_names_init: %s\n",uVar3);
  }
  else {
    iVar1 = gnutls_x509_ext_import_subject_alt_names(param_3,local_48,0);
    if (iVar1 < 0) {
      uVar3 = gnutls_strerror();
      pcVar4 = "error: gnutls_x509_ext_import_subject_alt_names: %s\n";
LAB_00195990:
      FUN_0015d368(param_1,pcVar4,uVar3);
    }
    else {
      iVar1 = 0;
      while( true ) {
        iVar2 = gnutls_subject_alt_names_get(local_48,iVar1,&local_50,&local_40,&local_30);
        if (iVar2 == -0x38) break;
        if (iVar2 < 0) {
          uVar3 = gnutls_strerror();
          pcVar4 = "error: gnutls_subject_alt_names_get: %s\n";
          goto LAB_00195990;
        }
        if (local_50 == 5) {
          iVar2 = gnutls_x509_othername_to_virtual(local_30,&local_40,&local_4c,local_10);
          if (iVar2 < 0) {
            FUN_0015d368(param_1,"%s\t\t\totherName OID: %.*s\n",param_2,local_28,local_30);
            FUN_0015d368(param_1,"%s\t\t\totherName DER: ",param_2);
            FUN_0015e5f4(param_1,local_40,local_38);
            FUN_0015d368(param_1,"\n%s\t\t\totherName ASCII: ",param_2);
            FUN_0015e828(param_1,local_40,local_38);
            FUN_0015d368(param_1,"\n");
          }
          else {
            snprintf(acStack_20,0x10,"%s\t\t\t",param_2);
            FUN_00194bd0(param_1,acStack_20,local_4c,local_10,0);
            (*(code *)gnutls_free)(local_10[0]);
          }
        }
        else {
          snprintf(acStack_20,0x10,"%s\t\t\t",param_2);
          FUN_00194bd0(param_1,acStack_20,local_50,&local_40,0);
        }
        iVar1 = iVar1 + 1;
      }
    }
    gnutls_subject_alt_names_deinit(local_48);
  }
  return;
}

