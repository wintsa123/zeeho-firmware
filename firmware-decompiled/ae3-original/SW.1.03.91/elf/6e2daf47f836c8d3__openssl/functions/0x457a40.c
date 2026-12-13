// 功能：功能未能确认；可见对 SSL_ctrl、BIO_puts 的调用。
// rea decompile_all
// name: FUN_00457a40
// address: 0x457a40
// body: available
// range: 0x457a40-0x457c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00457a40(BIO *param_1,SSL *param_2,int param_3)

{
  uint n;
  int iVar1;
  long lVar2;
  void *parg;
  long lVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  
  lVar2 = SSL_ctrl(param_2,0x5a,0,(void *)0x0);
  iVar1 = (int)lVar2;
  if (0 < iVar1) {
    parg = (void *)FUN_00451df8(iVar1 << 2,"groups to print");
    uVar6 = 0;
    SSL_ctrl(param_2,0x5a,0,parg);
    BIO_puts(param_1,"Supported Elliptic Groups: ");
    while( true ) {
      n = *(uint *)((long)parg + uVar6 * 4);
      if ((n >> 0x18 & 1) == 0) {
        pcVar5 = (char *)EC_curve_nid2nist(n);
        if (pcVar5 == (char *)0x0) {
          pcVar5 = OBJ_nid2sn(n);
        }
        BIO_printf(param_1,"%s",pcVar5);
      }
      else {
        BIO_printf(param_1,"0x%04X",n & 0xffff);
      }
      if (iVar1 - 1 == uVar6) break;
      if ((int)uVar6 != -1) {
        BIO_puts(param_1,":");
      }
      uVar6 = uVar6 + 1;
    }
    CRYPTO_free(parg);
    if (param_3 == 0) {
      BIO_puts(param_1,"\nShared Elliptic groups: ");
      lVar3 = SSL_ctrl(param_2,0x5d,-1,(void *)0x0);
      for (lVar2 = 0; (int)lVar2 < (int)lVar3; lVar2 = lVar2 + 1) {
        if ((int)lVar2 != 0) {
          BIO_puts(param_1,":");
        }
        lVar4 = SSL_ctrl(param_2,0x5d,lVar2,(void *)0x0);
        pcVar5 = (char *)EC_curve_nid2nist();
        if (pcVar5 == (char *)0x0) {
          pcVar5 = OBJ_nid2sn((int)lVar4);
        }
        BIO_printf(param_1,"%s",pcVar5);
      }
      if ((int)lVar3 == 0) {
        BIO_puts(param_1,"NONE");
      }
    }
    BIO_puts(param_1,"\n");
  }
  return 1;
}

