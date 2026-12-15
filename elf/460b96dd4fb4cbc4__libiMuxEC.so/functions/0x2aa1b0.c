// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// rea decompile_all
// name: RSA_padding_check_X931
// address: 0x2aa1b0
// body: available
// range: 0x2aa1b0-0x2aa2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_X931(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uchar uVar1;
  uchar *puVar2;
  uchar *__src;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if ((rsa_len == fl) && ((byte)(*f + 0x96) < 2)) {
    if (*f == 'k') {
      iVar4 = rsa_len + -3;
      if (iVar4 < 1) {
LAB_002aa2c8:
        iVar4 = 0x83;
LAB_002aa25c:
        ERR_put_error(4,0x80,0x8a,"rsa_x931.c",iVar4);
        return -1;
      }
      uVar1 = f[1];
      if (uVar1 == 0xba) goto LAB_002aa2c8;
      iVar3 = 0;
      puVar2 = f + 2;
      do {
        if (uVar1 != 0xbb) {
          iVar4 = 0x7b;
          goto LAB_002aa25c;
        }
        iVar3 = iVar3 + 1;
        __src = puVar2;
        if (iVar3 == iVar4) break;
        __src = puVar2 + 1;
        uVar1 = *puVar2;
        puVar2 = __src;
      } while (uVar1 != 0xba);
      uVar5 = iVar4 - iVar3;
    }
    else {
      __src = f + 1;
      uVar5 = rsa_len - 2;
    }
    if (__src[(int)uVar5] == 0xcc) {
      memcpy(to,__src,(ulong)uVar5);
    }
    else {
      uVar5 = 0xffffffff;
      ERR_put_error(4,0x80,0x8b,"rsa_x931.c",0x8b);
    }
  }
  else {
    uVar5 = 0xffffffff;
    ERR_put_error(4,0x80,0x89,"rsa_x931.c",0x70);
  }
  return uVar5;
}

