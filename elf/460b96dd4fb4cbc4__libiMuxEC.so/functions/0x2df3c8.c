// 功能：功能未能确认；可见对 ERR_put_error、sk_find 的调用。
// rea decompile_all
// name: SMIME_text
// address: 0x2df3c8
// body: available
// range: 0x2df3c8-0x2df57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SMIME_text(BIO *in,BIO *out)

{
  int iVar1;
  _STACK *st;
  void *pvVar2;
  char *local_1000 [512];
  
  st = (_STACK *)FUN_002dd9e8();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0xd,0xd5,0xcf,"asn_mime.c",0x239);
    return 0;
  }
  local_1000[0] = "content-type";
  iVar1 = sk_find(st,local_1000);
  if (((iVar1 < 0) || (pvVar2 = sk_value(st,iVar1), pvVar2 == (void *)0x0)) ||
     (*(char **)((long)pvVar2 + 8) == (char *)0x0)) {
    ERR_put_error(0xd,0xd5,0xce,"asn_mime.c",0x23d);
    sk_pop_free(st,FUN_002dd4f8);
    return 0;
  }
  iVar1 = strcmp(*(char **)((long)pvVar2 + 8),"text/plain");
  if (iVar1 != 0) {
    ERR_put_error(0xd,0xd5,0xcd,"asn_mime.c",0x242);
    ERR_add_error_data(2,"type: ",*(undefined8 *)((long)pvVar2 + 8));
    sk_pop_free(st,FUN_002dd4f8);
    return 0;
  }
  sk_pop_free(st,FUN_002dd4f8);
  while( true ) {
    iVar1 = BIO_read(in,local_1000,0x1000);
    if (iVar1 < 1) break;
    BIO_write(out,local_1000,iVar1);
  }
  return (int)(iVar1 == 0);
}

