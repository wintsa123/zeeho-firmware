// 功能：功能未能确认；可见对 BIO_write 的调用。
// rea decompile_all
// name: i2a_ASN1_INTEGER
// address: 0x2c2878
// body: available
// range: 0x2c2878-0x2c2a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2a_ASN1_INTEGER(BIO *bp,ASN1_INTEGER *a)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  char local_8;
  char local_7;
  
  if (a == (ASN1_INTEGER *)0x0) {
    return 0;
  }
  iVar4 = 2;
  uVar6 = a->type & 0x100;
  if (((uint)a->type >> 8 & 1) == 0) {
    iVar3 = a->length;
  }
  else {
    iVar4 = 3;
    iVar3 = BIO_write(bp,&DAT_002e8df8,1);
    if (iVar3 != 1) {
      return -1;
    }
    iVar3 = a->length;
    uVar6 = 1;
  }
  if (iVar3 == 0) {
    iVar3 = BIO_write(bp,&DAT_002ee600,2);
    if (iVar3 == 2) {
      return iVar4;
    }
  }
  else {
    if (iVar3 < 0) {
      return uVar6;
    }
    lVar5 = 0;
    iVar4 = 0;
    while( true ) {
      iVar4 = iVar4 + 1;
      local_8 = "0123456789ABCDEF"[a->data[lVar5] >> 4];
      pbVar1 = a->data + lVar5;
      lVar5 = lVar5 + 1;
      local_7 = "0123456789ABCDEF"[(ulong)*pbVar1 & 0xf];
      iVar3 = BIO_write(bp,&local_8,2);
      if (iVar3 != 2) break;
      if (a->length <= iVar4) {
        return uVar6 + 2;
      }
      uVar2 = uVar6 + 2;
      if (iVar4 % 0x23 == 0) {
        iVar3 = BIO_write(bp,&DAT_0030f040,2);
        uVar2 = uVar6 + 4;
        if (iVar3 != 2) {
          return -1;
        }
      }
      uVar6 = uVar2;
    }
  }
  return -1;
}

