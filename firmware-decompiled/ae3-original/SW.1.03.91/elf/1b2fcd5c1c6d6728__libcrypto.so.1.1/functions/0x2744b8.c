// 功能：功能未能确认；可见对 BIO_write、BIO_indent 的调用。
// rea decompile_all
// name: X509_signature_dump
// address: 0x2744b8
// body: available
// range: 0x2744b8-0x2745af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_signature_dump(BIO *bp,ASN1_STRING *sig,int indent)

{
  byte *pbVar1;
  char *param3;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uchar *puVar6;
  
  iVar2 = sig->length;
  puVar6 = sig->data;
  lVar5 = 0;
  do {
    uVar4 = (uint)lVar5;
    if (iVar2 <= (int)uVar4) {
      iVar2 = BIO_write(bp,&DAT_002c779c,1);
      return (uint)(iVar2 == 1);
    }
    if (uVar4 % 0x12 == 0) {
      iVar3 = BIO_write(bp,&DAT_002c779c,1);
      if (iVar3 < 1) {
        return 0;
      }
      iVar3 = BIO_indent(bp,indent,indent);
      if (iVar3 < 1) {
        return 0;
      }
    }
    pbVar1 = puVar6 + lVar5;
    param3 = ":";
    if (iVar2 == uVar4 + 1) {
      param3 = "";
    }
    lVar5 = lVar5 + 1;
    iVar3 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,param3);
    if (iVar3 < 1) {
      return 0;
    }
  } while( true );
}

