// 功能：功能未能确认；可见对 ssl3_digest_cached_records、EVP_MD_CTX_md 的调用。
// rea decompile_all
// name: FUN_0020fde4
// address: 0x20fde4
// body: available
// range: 0x20fde4-0x20fde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020fde4(long param_1,int param_2,void *param_3,int param_4,uchar *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_MD *pEVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  EVP_MD_CTX *pEVar8;
  uint uStack_78;
  uint uStack_74;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  lVar7 = *(long *)(param_1 + 0x80);
  if (*(long *)(lVar7 + 0x1b8) != 0) {
    iVar1 = ssl3_digest_cached_records();
    if (iVar1 == 0) {
      return 0;
    }
    lVar7 = *(long *)(param_1 + 0x80);
  }
  uVar6 = 0;
  uStack_74 = 0;
  do {
    pEVar8 = *(EVP_MD_CTX **)(*(long *)(lVar7 + 0x1c0) + uVar6 * 8);
    uVar5 = (uint)uVar6;
    if (pEVar8 != (EVP_MD_CTX *)0x0) {
      pEVar4 = EVP_MD_CTX_md(pEVar8);
      iVar1 = EVP_MD_type(pEVar4);
      if (iVar1 == param_2) {
        pEVar8 = *(EVP_MD_CTX **)
                  (*(long *)(*(long *)(param_1 + 0x80) + 0x1c0) + (ulong)uStack_74 * 8);
        if (pEVar8 != (EVP_MD_CTX *)0x0) {
          EVP_MD_CTX_init(&EStack_70);
          EVP_MD_CTX_set_flags(&EStack_70,8);
          EVP_MD_CTX_copy_ex(&EStack_70,pEVar8);
          pEVar4 = EVP_MD_CTX_md(&EStack_70);
          iVar1 = EVP_MD_size(pEVar4);
          if (iVar1 < 0) {
            return 0;
          }
          if (((param_3 == (void *)0x0) ||
              (iVar2 = EVP_DigestUpdate(&EStack_70,param_3,(long)param_4), 0 < iVar2)) &&
             (iVar2 = EVP_DigestUpdate(&EStack_70,(void *)(*(long *)(param_1 + 0x130) + 0x14),
                                       (long)*(int *)(*(long *)(param_1 + 0x130) + 0x10)), 0 < iVar2
             )) {
            iVar2 = 0;
            if (iVar1 != 0) {
              iVar2 = 0x30 / iVar1;
            }
            iVar3 = EVP_DigestUpdate(&EStack_70,&DAT_00359c80,(long)(iVar2 * iVar1));
            if (0 < iVar3) {
              iVar3 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&uStack_74);
              if (0 < iVar3) {
                pEVar4 = EVP_MD_CTX_md(&EStack_70);
                iVar3 = EVP_DigestInit_ex(&EStack_70,pEVar4,(ENGINE *)0x0);
                if (((0 < iVar3) &&
                    (iVar3 = EVP_DigestUpdate(&EStack_70,(void *)(*(long *)(param_1 + 0x130) + 0x14)
                                              ,(long)*(int *)(*(long *)(param_1 + 0x130) + 0x10)),
                    0 < iVar3)) &&
                   ((iVar1 = EVP_DigestUpdate(&EStack_70,&DAT_00359cb0,(long)(iVar2 * iVar1)),
                    0 < iVar1 &&
                    ((iVar1 = EVP_DigestUpdate(&EStack_70,auStack_40,(ulong)uStack_74), 0 < iVar1 &&
                     (iVar1 = EVP_DigestFinal_ex(&EStack_70,param_5,&uStack_78), 0 < iVar1))))))
                goto LAB_0020ff44;
              }
            }
          }
          ERR_put_error(0x14,0x11d,0x44,"s3_enc.c",0x2e6);
          uStack_78 = 0;
LAB_0020ff44:
          EVP_MD_CTX_cleanup(&EStack_70);
          return uStack_78;
        }
LAB_0020fe68:
        ERR_put_error(0x14,0x11d,0x144,"s3_enc.c",0x2cf);
        return 0;
      }
      uVar5 = uStack_74;
    }
    uStack_74 = uVar5 + 1;
    uVar6 = (ulong)uStack_74;
    if (5 < uStack_74) goto LAB_0020fe68;
    lVar7 = *(long *)(param_1 + 0x80);
  } while( true );
}

