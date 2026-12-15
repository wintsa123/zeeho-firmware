// 功能：功能未能确认；可见对 ssl3_digest_cached_records、EVP_MD_CTX_md 的调用。
// rea decompile_all
// name: tls1_cert_verify_mac
// address: 0x1f25c0
// body: available
// range: 0x1f25c0-0x1f26e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong tls1_cert_verify_mac(long param_1,int param_2,uchar *param_3)

{
  int iVar1;
  ulong uVar2;
  EVP_MD *pEVar3;
  long lVar4;
  EVP_MD_CTX *pEVar5;
  long lVar6;
  uint local_34;
  EVP_MD_CTX EStack_30;
  
  lVar4 = *(long *)(param_1 + 0x80);
  if (*(long *)(lVar4 + 0x1b8) != 0) {
    uVar2 = ssl3_digest_cached_records();
    if ((int)uVar2 == 0) {
      return uVar2;
    }
    lVar4 = *(long *)(param_1 + 0x80);
  }
  lVar6 = 0;
  if ((EVP_MD_CTX *)**(undefined8 **)(lVar4 + 0x1c0) == (EVP_MD_CTX *)0x0) goto LAB_001f2618;
  pEVar3 = EVP_MD_CTX_md((EVP_MD_CTX *)**(undefined8 **)(lVar4 + 0x1c0));
  iVar1 = EVP_MD_type(pEVar3);
  while (iVar1 != param_2) {
LAB_001f2618:
    do {
      lVar6 = lVar6 + 8;
      if (lVar6 == 0x30) goto LAB_001f2698;
      pEVar5 = *(EVP_MD_CTX **)(*(long *)(*(long *)(param_1 + 0x80) + 0x1c0) + lVar6);
    } while (pEVar5 == (EVP_MD_CTX *)0x0);
    pEVar3 = EVP_MD_CTX_md(pEVar5);
    iVar1 = EVP_MD_type(pEVar3);
  }
  pEVar5 = *(EVP_MD_CTX **)(*(long *)(*(long *)(param_1 + 0x80) + 0x1c0) + lVar6);
  if (pEVar5 != (EVP_MD_CTX *)0x0) {
    EVP_MD_CTX_init(&EStack_30);
    iVar1 = EVP_MD_CTX_copy_ex(&EStack_30,pEVar5);
    if ((iVar1 < 1) || (iVar1 = EVP_DigestFinal_ex(&EStack_30,param_3,&local_34), iVar1 < 1)) {
      local_34 = 0;
    }
    EVP_MD_CTX_cleanup(&EStack_30);
    return (ulong)local_34;
  }
LAB_001f2698:
  ERR_put_error(0x14,0x11e,0x144,"t1_enc.c",0x3aa);
  return 0;
}

