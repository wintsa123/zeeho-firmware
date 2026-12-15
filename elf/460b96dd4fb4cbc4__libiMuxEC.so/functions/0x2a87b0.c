// 功能：功能未能确认；可见对 ERR_put_error、RAND_bytes 的调用。
// rea decompile_all
// name: RSA_padding_add_SSLv23
// address: 0x2a87b0
// body: available
// range: 0x2a87b0-0x2a88c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_add_SSLv23(uchar *to,int tlen,uchar *f,int fl)

{
  uchar uVar1;
  int iVar2;
  int iVar3;
  uchar *buf;
  uchar *puVar4;
  
  if (tlen + -10 <= fl) {
    ERR_put_error(4,0x6e,0x6e,"rsa_ssl.c",0x4a);
    return 0;
  }
  to[0] = '\0';
  to[1] = '\x02';
  buf = to + 2;
  iVar3 = (tlen + -0xb) - fl;
  iVar2 = RAND_bytes(buf,iVar3);
  if (iVar2 < 1) {
    return 0;
  }
  if (iVar3 < 1) {
    puVar4 = buf;
  }
  else {
    puVar4 = buf + (ulong)(iVar3 - 1) + 1;
    do {
      uVar1 = *buf;
      while (uVar1 == '\0') {
        iVar3 = RAND_bytes(buf,1);
        if (iVar3 < 1) {
          return 0;
        }
        uVar1 = *buf;
      }
      buf = buf + 1;
    } while (puVar4 != buf);
  }
  builtin_memcpy(puVar4,"\x03\x03\x03\x03\x03\x03\x03\x03",9);
  memcpy(puVar4 + 9,f,(ulong)(uint)fl);
  return 1;
}

