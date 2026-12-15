// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// rea decompile_all
// name: RSA_padding_check_SSLv23
// address: 0x256790
// body: available
// range: 0x256790-0x2568d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_SSLv23(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uint uVar1;
  bool bVar2;
  uchar *puVar3;
  uchar *__src;
  int iVar4;
  int iVar5;
  long lVar6;
  
  if (fl < 10) {
    iVar5 = 0x3f;
    iVar4 = 0x6f;
    goto LAB_002567b4;
  }
  puVar3 = f;
  if (fl == rsa_len) {
    puVar3 = f + 1;
    if (*f == '\0') {
      fl = fl + -1;
      goto LAB_00256808;
    }
    iVar5 = 0x45;
  }
  else {
LAB_00256808:
    if ((fl + 1 == rsa_len) && (*puVar3 == '\x02')) {
      iVar5 = fl + -1;
      iVar4 = 0;
      puVar3 = puVar3 + 1;
      while ((__src = puVar3, iVar4 < iVar5 && (__src = puVar3 + 1, *puVar3 != '\0'))) {
        iVar4 = iVar4 + 1;
        puVar3 = __src;
      }
      lVar6 = -9;
      if ((iVar4 != iVar5 && iVar4 != 7) && (iVar4 == iVar5 || 6 < iVar4)) {
        while (__src[lVar6] == '\x03') {
          bVar2 = lVar6 == -2;
          lVar6 = lVar6 + 1;
          if (bVar2) {
            ERR_put_error(4,0x72,0x73,"crypto/rsa/rsa_ssl.c",0x5f);
            return -1;
          }
        }
        uVar1 = iVar5 - (iVar4 + 1);
        if ((int)uVar1 <= tlen) {
          memcpy(to,__src,(ulong)uVar1);
          return uVar1;
        }
        iVar5 = 0x66;
        iVar4 = 0x6d;
      }
      else {
        iVar5 = 0x57;
        iVar4 = 0x71;
      }
      goto LAB_002567b4;
    }
    iVar5 = 0x4b;
  }
  iVar4 = 0x6b;
LAB_002567b4:
  ERR_put_error(4,0x72,iVar4,"crypto/rsa/rsa_ssl.c",iVar5);
  return -1;
}

