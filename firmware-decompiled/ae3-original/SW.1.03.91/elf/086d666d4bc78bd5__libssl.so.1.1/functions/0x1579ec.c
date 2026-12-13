// 功能：功能未能确认；可见对 EVP_MD_CTX_new、SSL_SESSION_get0_cipher 的调用。
// rea decompile_all
// name: FUN_001579ec
// address: 0x1579ec
// body: available
// range: 0x1579ec-0x157b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001579ec(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,void *param_6,size_t param_7)

{
  bool bVar1;
  int iVar2;
  EVP_MD_CTX *ctx;
  long lVar3;
  EVP_MD *type;
  uint local_c8;
  uint uStack_c4;
  undefined1 auStack_c0 [64];
  uchar auStack_80 [64];
  uchar auStack_40 [64];
  
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if ((ctx != (EVP_MD_CTX *)0x0) && (iVar2 = FUN_0014402c(param_1), iVar2 != 0)) {
    lVar3 = *(long *)(param_1 + 0x510);
    if ((*(int *)(param_1 + 0x38) == 0) &&
       ((*(int *)(param_1 + 0x17f8) != 0 && (*(int *)(lVar3 + 0x270) == 0)))) {
      lVar3 = *(long *)(param_1 + 0x518);
    }
    lVar3 = SSL_SESSION_get0_cipher(lVar3);
    type = (EVP_MD *)FUN_0012d94c(*(undefined4 *)(lVar3 + 0x40));
    iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if ((0 < iVar2) && (iVar2 = EVP_DigestUpdate(ctx,param_6,param_7), 0 < iVar2)) {
      iVar2 = EVP_DigestFinal_ex(ctx,auStack_80,&local_c8);
      if ((0 < iVar2) && (iVar2 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0), 0 < iVar2)) {
        iVar2 = EVP_DigestFinal_ex(ctx,auStack_40,&uStack_c4);
        if (0 < iVar2) {
          iVar2 = FUN_001565dc(param_1,type,param_1 + 0x3f4,param_4,param_5,auStack_40,uStack_c4,
                               auStack_c0,local_c8,0);
          if (iVar2 != 0) {
            iVar2 = FUN_001565dc(param_1,type,auStack_c0,"exporter",8,auStack_80,local_c8,param_2,
                                 param_3,0);
            bVar1 = iVar2 != 0;
            goto LAB_00157a38;
          }
        }
      }
    }
  }
  bVar1 = false;
LAB_00157a38:
  EVP_MD_CTX_free(ctx);
  return bVar1;
}

