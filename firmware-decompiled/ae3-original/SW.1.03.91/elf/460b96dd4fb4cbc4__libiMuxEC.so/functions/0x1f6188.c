// 功能：功能未能确认；可见对 RSA_size、DH_size 的调用。
// rea decompile_all
// name: ssl_set_cert_masks
// address: 0x1f6188
// body: available
// range: 0x1f6188-0x1f65fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl_set_cert_masks(long param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  DH *dh;
  long lVar14;
  long lVar15;
  EVP_PKEY *pkey;
  ASN1_OBJECT *o;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ushort uVar20;
  ushort uVar21;
  byte bVar22;
  ushort uVar23;
  uint uVar24;
  ushort uVar25;
  uint uVar26;
  X509 *x;
  byte bVar27;
  byte bVar28;
  uint local_20;
  int local_8;
  int iStack_4;
  
  local_8 = 0;
  iStack_4 = 0;
  if (param_1 == 0) {
    return;
  }
  iVar12 = 0x400;
  if ((*(ulong *)(param_2 + 0x40) & 8) != 0) {
    iVar12 = 0x200;
  }
  if (*(RSA **)(param_1 + 0x38) == (RSA *)0x0) {
    if (*(long *)(param_1 + 0x40) == 0) {
      bVar10 = false;
      bVar5 = false;
      goto LAB_001f61d4;
    }
    dh = *(DH **)(param_1 + 0x48);
    lVar15 = *(long *)(param_1 + 0x50);
    bVar10 = true;
    bVar5 = true;
    if (dh != (DH *)0x0) goto LAB_001f61dc;
LAB_001f63a0:
    lVar14 = *(long *)(param_1 + 0x58);
    bVar8 = lVar15 != 0;
    bVar4 = bVar8;
  }
  else {
    bVar10 = true;
    bVar5 = true;
    if (*(long *)(param_1 + 0x40) == 0) {
      iVar13 = RSA_size(*(RSA **)(param_1 + 0x38));
      bVar5 = iVar13 * 8 <= iVar12;
    }
LAB_001f61d4:
    dh = *(DH **)(param_1 + 0x48);
    lVar15 = *(long *)(param_1 + 0x50);
    if (dh == (DH *)0x0) goto LAB_001f63a0;
LAB_001f61dc:
    bVar8 = true;
    bVar4 = true;
    if (lVar15 == 0) {
      iVar13 = DH_size(dh);
      bVar4 = iVar13 * 8 <= iVar12;
    }
    lVar14 = *(long *)(param_1 + 0x58);
  }
  bVar9 = true;
  if ((lVar14 == 0) && (bVar9 = true, *(long *)(param_1 + 0x60) == 0)) {
    bVar9 = *(int *)(param_1 + 0x68) != 0;
  }
  bVar1 = false;
  uVar6 = *(uint *)(param_1 + 0xa0) & 1;
  if ((*(uint *)(param_1 + 0xa0) & 1) == 0) {
    uVar18 = *(uint *)(param_1 + 0x148) & 1;
    uVar24 = *(uint *)(param_1 + 0xd8) & 2;
    uVar26 = *(uint *)(param_1 + 0x110) & 2;
    if ((*(uint *)(param_1 + 0x148) & 1) != 0) goto LAB_001f6508;
LAB_001f6228:
    bVar2 = false;
    uVar19 = *(uint *)(param_1 + 0x180) & 1;
    if ((*(uint *)(param_1 + 0x180) & 1) != 0) goto LAB_001f6538;
LAB_001f6238:
    bVar3 = false;
    uVar17 = *(uint *)(param_1 + 0x1b8) & 1;
    if (*(long *)(param_1 + 0x1f8) == 0) goto LAB_001f6574;
LAB_001f624c:
    bVar7 = *(long *)(param_1 + 0x200) != 0;
    lVar15 = *(long *)(param_1 + 0x1c0);
    uVar20 = 0x100;
    if (bVar7) {
      uVar20 = 0x300;
    }
    uVar23 = 0;
    if (bVar7) {
      uVar23 = 0x200;
    }
  }
  else {
    iVar13 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 0x78));
    bVar1 = iVar13 * 8 <= iVar12;
    uVar18 = *(uint *)(param_1 + 0x148) & 1;
    uVar24 = *(uint *)(param_1 + 0xd8) & 2;
    uVar26 = *(uint *)(param_1 + 0x110) & 2;
    if ((*(uint *)(param_1 + 0x148) & 1) == 0) goto LAB_001f6228;
LAB_001f6508:
    iVar13 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 0x120));
    bVar2 = iVar13 * 8 <= iVar12;
    uVar19 = *(uint *)(param_1 + 0x180) & 1;
    if ((*(uint *)(param_1 + 0x180) & 1) == 0) goto LAB_001f6238;
LAB_001f6538:
    iVar13 = EVP_PKEY_size(*(EVP_PKEY **)(param_1 + 0x158));
    bVar3 = iVar13 * 8 <= iVar12;
    uVar17 = *(uint *)(param_1 + 0x1b8) & 1;
    if (*(long *)(param_1 + 0x1f8) != 0) goto LAB_001f624c;
LAB_001f6574:
    lVar15 = *(long *)(param_1 + 0x1c0);
    uVar20 = 0x100;
    uVar23 = 0;
  }
  uVar25 = uVar23;
  if ((lVar15 != 0) && (*(long *)(param_1 + 0x1c8) != 0)) {
    uVar23 = uVar20;
    uVar25 = 0x200;
  }
  if ((uVar6 != 0) || (uVar24 != 0 && bVar10)) {
    uVar25 = uVar25 | 1;
  }
  bVar10 = true;
  if ((!bVar1) && (bVar10 = false, bVar5)) {
    bVar10 = uVar6 != 0 || uVar24 != 0;
  }
  bVar22 = bVar10 | 8;
  if (!bVar4) {
    bVar22 = bVar10;
  }
  uVar20 = uVar25 | 8;
  if (!bVar8) {
    uVar20 = uVar25;
  }
  uVar25 = uVar20 | 2;
  if (uVar18 == 0) {
    uVar25 = uVar20;
  }
  bVar28 = bVar22 | 2;
  if (!bVar2) {
    bVar28 = bVar22;
  }
  uVar20 = uVar25 | 4;
  if (uVar19 == 0) {
    uVar20 = uVar25;
  }
  bVar22 = bVar28 | 4;
  if (!bVar3) {
    bVar22 = bVar28;
  }
  uVar25 = uVar23 | 8;
  if ((uVar20 & 6) == 0) {
    uVar25 = uVar23;
  }
  if (uVar6 == 0 && uVar24 == 0) {
    bVar28 = 4;
    bVar16 = 6;
    bVar11 = 2;
  }
  else {
    uVar25 = uVar25 | 1;
    bVar28 = 5;
    bVar16 = 7;
    bVar11 = 3;
  }
  bVar27 = uVar6 != 0 || uVar24 != 0;
  if (uVar26 != 0) {
    uVar25 = uVar25 | 2;
    bVar27 = bVar11;
    bVar28 = bVar16;
  }
  uVar23 = uVar25 | 4;
  if (uVar17 == 0) goto LAB_001f6330;
  x = *(X509 **)(param_1 + 0x188);
  X509_check_purpose(x,-1,0);
  local_20 = uVar17;
  if (((uint)x->ex_flags >> 1 & 1) != 0) {
    uVar17 = (uint)x->ex_kusage;
    local_20 = uVar17 & 8;
    uVar17 = uVar17 & 0x80;
  }
  iVar12 = 0;
  uVar6 = 0;
  if ((*(uint *)(param_1 + 0x1b8) & 2) != 0) {
    uVar6 = uVar17;
  }
  pkey = X509_get_pubkey(x);
  if (pkey != (EVP_PKEY *)0x0) {
    iVar12 = EVP_PKEY_bits(pkey);
  }
  EVP_PKEY_free(pkey);
  if ((x->sig_alg != (X509_ALGOR *)0x0) && (o = x->sig_alg->algorithm, o != (ASN1_OBJECT *)0x0)) {
    iVar13 = OBJ_obj2nid(o);
    OBJ_find_sigid_algs(iVar13,&iStack_4,&local_8);
  }
  uVar21 = uVar20;
  if (local_20 != 0) {
    if (local_8 == 6 || local_8 == 0x13) {
      uVar21 = uVar20 | 0x20;
      uVar23 = uVar25 | 0x14;
      if (0xa3 < iVar12) goto LAB_001f65a8;
      bVar22 = bVar22 | 0x20;
      bVar28 = bVar27 | 0x14;
      if (local_8 != 0x198) goto joined_r0x001f64c8;
      uVar21 = uVar20 | 0x60;
LAB_001f65c0:
      bVar22 = bVar22 | 0x40;
      bVar28 = bVar28 | 0x10;
    }
    else {
LAB_001f65a8:
      if (local_8 == 0x198) {
        uVar21 = uVar21 | 0x40;
        uVar23 = uVar23 | 0x10;
        if (iVar12 < 0xa4) goto LAB_001f65c0;
      }
    }
  }
joined_r0x001f64c8:
  uVar20 = uVar21;
  if (uVar6 != 0) {
    uVar23 = uVar23 | 0x40;
    bVar28 = bVar28 | 0x40;
  }
LAB_001f6330:
  if (bVar9) {
    uVar20 = uVar20 | 0x80;
    bVar22 = bVar22 | 0x80;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  *(ulong *)(param_1 + 0x18) = (ulong)(uVar23 | 0x80);
  *(ulong *)(param_1 + 0x10) = (ulong)(uVar20 | 0x100);
  *(ulong *)(param_1 + 0x28) = (ulong)(bVar28 | 0x80);
  *(ulong *)(param_1 + 0x20) = (ulong)CONCAT11(1,bVar22);
  return;
}

