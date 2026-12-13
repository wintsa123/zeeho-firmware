// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ASN1_ENUMERATED_set
// address: 0x2badc8
// body: available
// range: 0x2badc8-0x2baff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_ENUMERATED_set(ASN1_ENUMERATED *a,long v)

{
  int iVar1;
  uchar *puVar2;
  int iVar3;
  int iVar4;
  uchar local_10 [16];
  
  a->type = 10;
  puVar2 = a->data;
  if (a->length < 9) {
    if (puVar2 != (uchar *)0x0) {
      CRYPTO_free(puVar2);
    }
    puVar2 = CRYPTO_malloc(9,"a_enum.c",0x51);
    a->data = puVar2;
    if (puVar2 == (uchar *)0x0) goto LAB_002baf44;
    puVar2[0] = '\0';
    puVar2[1] = '\0';
    puVar2[2] = '\0';
    puVar2[3] = '\0';
    puVar2[4] = '\0';
    puVar2[5] = '\0';
    puVar2[6] = '\0';
    puVar2[7] = '\0';
    puVar2[8] = '\0';
    puVar2 = a->data;
  }
  if (puVar2 == (uchar *)0x0) {
LAB_002baf44:
    ERR_put_error(0xd,0x70,0x41,"a_enum.c",0x55);
    return 0;
  }
  if (v < 0) {
    v = -v;
    a->type = 0x10a;
  }
  else if (v == 0) {
    iVar4 = 0;
    goto LAB_002baf28;
  }
  local_10[0] = (uchar)v;
  if (v >> 8 == 0) {
    iVar3 = 1;
LAB_002baf90:
    iVar4 = iVar3 + -1;
    *puVar2 = local_10[iVar4];
    if (iVar4 != 0) {
      iVar1 = iVar3 + -3;
      a->data[1] = local_10[iVar3 + -2];
      if (iVar1 != -1) goto LAB_002baea8;
    }
  }
  else {
    local_10[1] = (char)((ulong)v >> 8);
    if (v >> 0x10 == 0) {
      iVar3 = 2;
      goto LAB_002baf90;
    }
    local_10[2] = (char)((ulong)v >> 0x10);
    if (v >> 0x18 == 0) {
      iVar3 = 3;
      goto LAB_002baf90;
    }
    local_10[3] = (char)((ulong)v >> 0x18);
    if (v >> 0x20 == 0) {
      iVar3 = 4;
      goto LAB_002baf90;
    }
    local_10[4] = (char)((ulong)v >> 0x20);
    if (v >> 0x28 == 0) {
      iVar3 = 5;
      goto LAB_002baf90;
    }
    local_10[5] = (char)((ulong)v >> 0x28);
    if (v >> 0x30 == 0) {
      iVar3 = 6;
      goto LAB_002baf90;
    }
    local_10[6] = (uchar)((ulong)v >> 0x30);
    if (v >> 0x38 == 0) {
      iVar3 = 7;
      goto LAB_002baf90;
    }
    local_10[7] = (uchar)((ulong)v >> 0x38);
    *puVar2 = local_10[7];
    iVar4 = 7;
    iVar1 = 5;
    a->data[1] = local_10[6];
LAB_002baea8:
    a->data[2] = local_10[iVar1];
    if (iVar1 != 0) {
      a->data[3] = local_10[iVar1 + -1];
      if (iVar1 + -2 != -1) {
        a->data[4] = local_10[iVar1 + -2];
        if (iVar1 + -3 != -1) {
          a->data[5] = local_10[iVar1 + -3];
          if ((iVar1 + -4 != -1) && (a->data[6] = local_10[iVar1 + -4], iVar1 != 4)) {
            a->data[7] = (uchar)v;
          }
        }
      }
    }
  }
  iVar4 = iVar4 + 1;
LAB_002baf28:
  a->length = iVar4;
  return 1;
}

