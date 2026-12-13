// 功能：功能未能确认；可见对 BIO_f_buffer、BIO_new 的调用。
// rea decompile_all
// name: SMIME_crlf_copy
// address: 0x184420
// body: available
// range: 0x184420-0x1845af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SMIME_crlf_copy(BIO *in,BIO *out,int flags)

{
  char cVar1;
  int iVar2;
  BIO_METHOD *type;
  BIO *b;
  BIO *b_00;
  int iVar3;
  int local_404;
  char acStack_400 [1024];
  
  type = BIO_f_buffer();
  b = BIO_new(type);
  if (b == (BIO *)0x0) {
    iVar2 = 0;
  }
  else {
    b_00 = BIO_push(b,out);
    if (((uint)flags >> 7 & 1) == 0) {
      if ((flags & 1U) != 0) {
        BIO_printf(b_00,"Content-Type: text/plain\r\n\r\n");
      }
      iVar2 = 0;
      while( true ) {
        local_404 = BIO_gets(in,acStack_400,0x400);
        if (local_404 < 1) break;
        cVar1 = FUN_001836fc(acStack_400,&local_404,flags);
        if (local_404 == 0) {
          if ((flags & 0x80000U) == 0) goto LAB_00184584;
          iVar2 = iVar2 + 1;
        }
        else {
          if ((flags & 0x80000U) != 0) {
            for (iVar3 = 0; iVar2 != iVar3; iVar3 = iVar3 + 1) {
              BIO_write(b_00,&DAT_002c779b,2);
            }
            iVar2 = 0;
          }
          BIO_write(b_00,acStack_400,local_404);
LAB_00184584:
          if (cVar1 != '\0') {
            BIO_write(b_00,&DAT_002c779b,2);
          }
        }
      }
    }
    else {
      while( true ) {
        local_404 = BIO_read(in,acStack_400,0x400);
        if (local_404 < 1) break;
        BIO_write(b_00,acStack_400,local_404);
      }
    }
    BIO_ctrl(b_00,0xb,0,(void *)0x0);
    BIO_pop(b_00);
    BIO_free(b);
    iVar2 = 1;
  }
  return iVar2;
}

