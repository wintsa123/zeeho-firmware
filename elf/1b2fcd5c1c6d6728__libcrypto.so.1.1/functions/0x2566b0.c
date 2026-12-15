// 功能：功能未能确认；可见对 RAND_bytes、builtin_memcpy 的调用。
// rea decompile_all
// name: RSA_padding_add_SSLv23
// address: 0x2566b0
// body: available
// range: 0x2566b0-0x25678f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_add_SSLv23(uchar *to,int tlen,uchar *f,int fl)

{
  uchar *buf;
  int num;
  int iVar1;
  uchar *buf_00;
  
  if (fl < tlen + -10) {
    to[0] = '\0';
    to[1] = '\x02';
    num = (tlen + -0xb) - fl;
    buf = to + 2;
    iVar1 = RAND_bytes(buf,num);
    if (0 < iVar1) {
      buf_00 = buf;
      do {
        if (num <= (int)buf_00 - (int)buf) {
          builtin_memcpy(buf_00,"\x03\x03\x03\x03\x03\x03\x03\x03",9);
          memcpy(buf_00 + 9,f,(ulong)(uint)fl);
          return 1;
        }
        while (*buf_00 == '\0') {
          iVar1 = RAND_bytes(buf_00,1);
          if (iVar1 < 1) {
            return 0;
          }
        }
        buf_00 = buf_00 + 1;
      } while( true );
    }
  }
  else {
    ERR_put_error(4,0x6e,0x6e,"crypto/rsa/rsa_ssl.c",0x18);
  }
  return 0;
}

