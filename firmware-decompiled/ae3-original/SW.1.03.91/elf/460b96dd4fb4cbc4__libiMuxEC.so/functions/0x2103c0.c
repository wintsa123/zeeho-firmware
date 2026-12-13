// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_size 的调用。
// rea decompile_all
// name: n_ssl3_mac
// address: 0x2103c0
// body: available
// range: 0x2103c0-0x2106ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong n_ssl3_mac(long param_1,uchar *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  EVP_MD *md;
  ulong uVar8;
  uint *puVar9;
  undefined8 *d;
  EVP_MD_CTX *ctx;
  void *__src;
  ulong uVar10;
  undefined1 local_5d;
  uint local_5c;
  ulong local_58;
  EVP_MD_CTX EStack_50;
  
  lVar7 = *(long *)(param_1 + 0x80);
  if (param_3 == 0) {
    puVar9 = (uint *)(lVar7 + 0x120);
    __src = (void *)(lVar7 + 0x18);
    d = (undefined8 *)(lVar7 + 0xc);
    ctx = *(EVP_MD_CTX **)(param_1 + 0xd8);
  }
  else {
    ctx = *(EVP_MD_CTX **)(param_1 + 0xf0);
    puVar9 = (uint *)(lVar7 + 0x158);
    __src = (void *)(lVar7 + 100);
    d = (undefined8 *)(lVar7 + 0x58);
  }
  md = EVP_MD_CTX_md(ctx);
  iVar5 = EVP_MD_size(md);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  uVar2 = *puVar9;
  uVar3 = puVar9[1];
  uVar10 = (ulong)iVar5;
  iVar6 = 0;
  if (uVar10 != 0) {
    iVar6 = (int)(0x30 / uVar10);
  }
  *puVar9 = uVar2 & 0xff;
  iVar5 = iVar5 * iVar6;
  local_58 = uVar10;
  if (((param_3 == 0) &&
      (uVar8 = EVP_CIPHER_CTX_flags(*(EVP_CIPHER_CTX **)(param_1 + 0xd0)), (uVar8 & 0xf0007) == 2))
     && (cVar4 = ssl3_cbc_record_digest_supported(ctx), uVar8 = local_58, cVar4 != '\0')) {
    memcpy(&EStack_50,__src,local_58);
    uVar1 = iVar5 + (int)uVar8;
    memcpy((void *)((long)&EStack_50.digest + (uVar8 & 0xffffffff)),&DAT_00359c80,(long)iVar5);
    *(undefined8 *)((long)&EStack_50.digest + (ulong)uVar1) = *d;
    *(char *)((long)&EStack_50.digest + (ulong)(uVar1 + 8)) = (char)*puVar9;
    *(char *)((long)&EStack_50.digest + (ulong)(uVar1 + 9)) = (char)(puVar9[1] >> 8);
    *(char *)((long)&EStack_50.digest + (ulong)(uVar1 + 10)) = (char)puVar9[1];
    iVar5 = ssl3_cbc_digest_record
                      (ctx,param_2,&local_58,&EStack_50,*(undefined8 *)(puVar9 + 6),
                       puVar9[1] + uVar8,uVar10 + uVar3 + (ulong)(uVar2 >> 8),__src,(int)uVar8,1);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
LAB_002105a8:
    ssl3_record_sequence_update(d);
    return local_58 & 0xffffffff;
  }
  EVP_MD_CTX_init(&EStack_50);
  local_5d = (undefined1)*puVar9;
  *param_2 = (uchar)(puVar9[1] >> 8);
  param_2[1] = (uchar)puVar9[1];
  iVar6 = EVP_MD_CTX_copy_ex(&EStack_50,ctx);
  if ((0 < iVar6) && (iVar6 = EVP_DigestUpdate(&EStack_50,__src,local_58), 0 < iVar6)) {
    iVar6 = EVP_DigestUpdate(&EStack_50,&DAT_00359c80,(long)iVar5);
    if (((0 < iVar6) &&
        ((iVar6 = EVP_DigestUpdate(&EStack_50,d,8), 0 < iVar6 &&
         (iVar6 = EVP_DigestUpdate(&EStack_50,&local_5d,1), 0 < iVar6)))) &&
       ((iVar6 = EVP_DigestUpdate(&EStack_50,param_2,2), 0 < iVar6 &&
        (((((iVar6 = EVP_DigestUpdate(&EStack_50,*(void **)(puVar9 + 6),(ulong)puVar9[1]), 0 < iVar6
            && (iVar6 = EVP_DigestFinal_ex(&EStack_50,param_2,(uint *)0x0), 0 < iVar6)) &&
           (iVar6 = EVP_MD_CTX_copy_ex(&EStack_50,ctx), 0 < iVar6)) &&
          ((iVar6 = EVP_DigestUpdate(&EStack_50,__src,local_58), 0 < iVar6 &&
           (iVar5 = EVP_DigestUpdate(&EStack_50,&DAT_00359cb0,(long)iVar5), 0 < iVar5)))) &&
         ((iVar5 = EVP_DigestUpdate(&EStack_50,param_2,local_58), 0 < iVar5 &&
          (iVar5 = EVP_DigestFinal_ex(&EStack_50,param_2,&local_5c), 0 < iVar5)))))))) {
      local_58 = (ulong)local_5c;
      EVP_MD_CTX_cleanup(&EStack_50);
      goto LAB_002105a8;
    }
  }
  EVP_MD_CTX_cleanup(&EStack_50);
  return 0xffffffff;
}

