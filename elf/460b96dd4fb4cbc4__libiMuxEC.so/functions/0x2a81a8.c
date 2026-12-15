// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// rea decompile_all
// name: RSA_padding_check_PKCS1_type_1
// address: 0x2a81a8
// body: available
// range: 0x2a81a8-0x2a834f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_check_PKCS1_type_1(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  int iVar1;
  uchar uVar2;
  int iVar3;
  uint uVar4;
  uchar *puVar5;
  int iVar6;
  
  if (rsa_len < 0xb) {
    return -1;
  }
  if (rsa_len == fl) {
    uVar2 = *f;
    f = f + 1;
    if (uVar2 != '\0') {
      ERR_put_error(4,0x70,0x8a,"rsa_pk1.c",0x74);
      return -1;
    }
    fl = fl + -1;
  }
  else if (fl + 1 != rsa_len) goto LAB_002a82dc;
  if (*f != '\x01') {
LAB_002a82dc:
    ERR_put_error(4,0x70,0x6a,"rsa_pk1.c",0x7c);
    return -1;
  }
  iVar3 = fl + -1;
  if (iVar3 < 1) {
    if (iVar3 == 0) {
LAB_002a821c:
      ERR_put_error(4,0x70,0x71,"rsa_pk1.c",0x92);
      return -1;
    }
  }
  else {
    iVar1 = 0;
    if (f[1] == 0xff) {
      do {
        puVar5 = f;
        iVar6 = iVar1;
        iVar1 = iVar6 + 1;
        if (iVar1 == iVar3) goto LAB_002a821c;
        f = puVar5 + 1;
      } while (puVar5[2] == 0xff);
      if (puVar5[2] != '\0') goto LAB_002a82b8;
      if (7 < iVar1) {
        uVar4 = iVar3 - (iVar6 + 2);
        if (tlen < (int)uVar4) {
          ERR_put_error(4,0x70,0x6d,"rsa_pk1.c",0x9e);
          return -1;
        }
        memcpy(to,puVar5 + 3,(ulong)uVar4);
        return uVar4;
      }
    }
    else if (f[1] != '\0') {
LAB_002a82b8:
      ERR_put_error(4,0x70,0x66,"rsa_pk1.c",0x89);
      return -1;
    }
  }
  ERR_put_error(4,0x70,0x67,"rsa_pk1.c",0x98);
  return -1;
}

