// 功能：功能未能确认；可见对 BIO_f_buffer、BIO_new 的调用。
// rea decompile_all
// name: SMIME_crlf_copy
// address: 0x2de888
// body: available
// range: 0x2de888-0x2dea2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SMIME_crlf_copy(BIO *in,BIO *out,int flags)

{
  char *buf;
  bool bVar1;
  int iVar2;
  int iVar3;
  BIO_METHOD *type;
  BIO *b;
  BIO *bio;
  char *pcVar4;
  char cVar5;
  char acStack_403 [1027];
  
  type = BIO_f_buffer();
  b = BIO_new(type);
  if (b == (BIO *)0x0) {
    return 0;
  }
  bio = BIO_push(b,out);
  if (((uint)flags >> 7 & 1) == 0) {
    if ((flags & 1U) != 0) {
      BIO_printf(bio,"Content-Type: text/plain\r\n\r\n");
    }
    buf = acStack_403 + 3;
LAB_002de950:
    iVar2 = BIO_gets(in,buf,0x400);
    if (0 < iVar2) {
      do {
        iVar3 = iVar2 + -1;
        bVar1 = false;
        pcVar4 = acStack_403 + iVar2;
        cVar5 = acStack_403[(long)iVar2 + 2];
        if (cVar5 == '\n') goto LAB_002de9b4;
        while (cVar5 == '\r') {
          iVar2 = iVar3;
          if (iVar3 == 0) goto LAB_002de9fc;
          while( true ) {
            cVar5 = pcVar4[1];
            iVar3 = iVar2 + -1;
            pcVar4 = pcVar4 + -1;
            if (cVar5 != '\n') break;
LAB_002de9b4:
            bVar1 = true;
            iVar2 = iVar3;
            if (iVar3 == 0) goto LAB_002de9bc;
          }
        }
        BIO_write(bio,buf,iVar2);
LAB_002de9fc:
        if (!bVar1) goto LAB_002de950;
LAB_002de9bc:
        BIO_write(bio,&DAT_00307ce8,2);
        iVar2 = BIO_gets(in,buf,0x400);
        if (iVar2 < 1) break;
      } while( true );
    }
  }
  else {
    while (iVar2 = BIO_read(in,acStack_403 + 3,0x400), 0 < iVar2) {
      BIO_write(bio,acStack_403 + 3,iVar2);
    }
  }
  BIO_ctrl(bio,0xb,0,(void *)0x0);
  BIO_pop(bio);
  BIO_free(b);
  return 1;
}

