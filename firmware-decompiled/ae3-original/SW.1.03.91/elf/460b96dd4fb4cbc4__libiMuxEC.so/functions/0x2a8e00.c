// 功能：功能未能确认；可见对 EVP_MD_CTX_init、EVP_MD_size 的调用。
// rea decompile_all
// name: PKCS1_MGF1
// address: 0x2a8e00
// body: available
// range: 0x2a8e00-0x2a8f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS1_MGF1(uchar *mask,long len,uchar *seed,long seedlen,EVP_MD *dgst)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uchar *md;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  EVP_MD_CTX_init(&EStack_70);
  iVar2 = EVP_MD_size(dgst);
  if (iVar2 < 0) {
LAB_002a8f60:
    EVP_MD_CTX_cleanup(&EStack_70);
    return -1;
  }
  if (0 < len) {
    lVar4 = 0;
    lVar5 = 0;
    md = mask;
    do {
      lVar1 = iVar2 + lVar5;
      local_78 = (undefined1)((ulong)lVar4 >> 0x18);
      local_77 = (undefined1)((ulong)lVar4 >> 0x10);
      local_76 = (undefined1)((ulong)lVar4 >> 8);
      local_75 = (undefined1)lVar4;
      iVar3 = EVP_DigestInit_ex(&EStack_70,dgst,(ENGINE *)0x0);
      if (((iVar3 == 0) || (iVar3 = EVP_DigestUpdate(&EStack_70,seed,seedlen), iVar3 == 0)) ||
         (iVar3 = EVP_DigestUpdate(&EStack_70,&local_78,4), iVar3 == 0)) goto LAB_002a8f60;
      if (len < lVar1) {
        iVar2 = EVP_DigestFinal_ex(&EStack_70,auStack_40,(uint *)0x0);
        if (iVar2 == 0) goto LAB_002a8f60;
        memcpy(mask + lVar5,auStack_40,len - lVar5);
        break;
      }
      iVar3 = EVP_DigestFinal_ex(&EStack_70,md,(uint *)0x0);
      if (iVar3 == 0) goto LAB_002a8f60;
      lVar4 = lVar4 + 1;
      md = md + iVar2;
      lVar5 = lVar1;
    } while (lVar1 < len);
  }
  EVP_MD_CTX_cleanup(&EStack_70);
  return 0;
}

