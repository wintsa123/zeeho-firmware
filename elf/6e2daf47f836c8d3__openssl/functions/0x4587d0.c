// 功能：功能未能确认；可见对 SSL_get_verify_result、SSL_get0_peername 的调用。
// rea decompile_all
// name: FUN_004587d0
// address: 0x4587d0
// body: available
// range: 0x4587d0-0x458937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004587d0(SSL *param_1,BIO *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  char *param7;
  byte local_1b;
  byte local_1a;
  byte local_19;
  long local_18;
  long local_10;
  ulong local_8;
  
  lVar2 = SSL_get_verify_result(param_1);
  if (lVar2 == 0) {
    pcVar3 = (char *)SSL_get0_peername(param_1);
    BIO_printf(param_2,"Verification: OK\n");
    if (pcVar3 == (char *)0x0) goto LAB_00458828;
    pcVar4 = "Verified peername: %s\n";
  }
  else {
    pcVar3 = X509_verify_cert_error_string(lVar2);
    pcVar4 = "Verification error: %s\n";
  }
  BIO_printf(param_2,pcVar4,pcVar3);
LAB_00458828:
  iVar1 = SSL_get0_dane_authority(param_1,0,&local_18);
  if (-1 < iVar1) {
    local_8 = 0;
    local_10 = 0;
    iVar1 = SSL_get0_dane_tlsa(param_1,&local_1b,&local_1a,&local_19,&local_10);
    if (local_8 < 0xd) {
      lVar2 = local_10;
      uVar5 = local_8;
    }
    else {
      lVar2 = local_10 + (local_8 - 0xc);
      uVar5 = 0xc;
    }
    pcVar4 = (char *)FUN_00457208(lVar2,uVar5);
    pcVar3 = "...";
    if (local_8 < 0xd) {
      pcVar3 = "";
    }
    if (local_18 == 0) {
      param7 = "matched TA certificate";
      if (iVar1 == 0) {
        param7 = "matched EE certificate";
      }
    }
    else {
      param7 = "signed the certificate";
    }
    BIO_printf(param_2,"DANE TLSA %d %d %d %s%s %s at depth %d\n",(uint)local_1b,(uint)local_1a,
               (uint)local_19,pcVar3,pcVar4,param7,iVar1);
    CRYPTO_free(pcVar4);
  }
  return;
}

