// 功能：功能未能确认；可见对 memcpy、ERR_put_error 的调用。
// rea decompile_all
// name: RSA_padding_check_PKCS1_type_1
// address: 0x253ef4
// body: available
// range: 0x253ef4-0x254023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_PKCS1_type_1(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uint uVar1;
  uchar *__src;
  int iVar2;
  uchar *puVar3;
  int iVar4;
  
  if (rsa_len < 0xb) {
    return -1;
  }
  puVar3 = f;
  if (rsa_len == fl) {
    puVar3 = f + 1;
    if (*f != '\0') {
      iVar2 = 0x8a;
      iVar4 = 0x43;
      goto LAB_00253f30;
    }
    fl = rsa_len + -1;
  }
  if ((fl + 1 == rsa_len) && (*puVar3 == '\x01')) {
    iVar2 = fl + -1;
    iVar4 = 0;
    while( true ) {
      __src = puVar3 + 1;
      if (iVar2 <= iVar4) break;
      if (*__src != 0xff) {
        if (*__src == '\0') {
          __src = puVar3 + 2;
          goto LAB_00253fb8;
        }
        iVar4 = 0x58;
        iVar2 = 0x66;
        goto LAB_00253f30;
      }
      iVar4 = iVar4 + 1;
      puVar3 = __src;
    }
    if (iVar4 == iVar2) {
      iVar2 = 0x71;
      iVar4 = 0x61;
    }
    else {
LAB_00253fb8:
      if (iVar4 < 8) {
        iVar2 = 0x67;
      }
      else {
        uVar1 = iVar2 - (iVar4 + 1);
        if ((int)uVar1 <= tlen) {
          memcpy(to,__src,(ulong)uVar1);
          return uVar1;
        }
        iVar2 = 0x6d;
      }
      iVar4 = iVar2;
    }
  }
  else {
    iVar2 = 0x6a;
    iVar4 = 0x4b;
  }
LAB_00253f30:
  ERR_put_error(4,0x70,iVar2,"crypto/rsa/rsa_pk1.c",iVar4);
  return -1;
}

