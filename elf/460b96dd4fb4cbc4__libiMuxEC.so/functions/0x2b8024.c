// 功能：功能未能确认；可见对 OpenSSLDie、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: FUN_002b8024
// address: 0x2b8024
// body: available
// range: 0x2b8024-0x2b8027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b8024(long param_1,EVP_MD *param_2,void *param_3,void *param_4,int param_5,uint param_6,
                uchar *param_7,uchar *param_8)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iStack_9c;
  uchar *puStack_98;
  uchar *puStack_90;
  uint uStack_74;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  uStack_74 = 0;
  if (0x40 < iVar4) {
    OpenSSLDie("evp_key.c",0x87,"nkey <= EVP_MAX_KEY_LENGTH");
  }
  if (0x10 < iVar5) {
    OpenSSLDie("evp_key.c",0x88,"niv <= EVP_MAX_IV_LENGTH");
  }
  if (param_4 != (void *)0x0) {
    iStack_9c = 0;
    EVP_MD_CTX_init(&EStack_70);
    puStack_98 = param_7;
    puStack_90 = param_8;
LAB_002b809c:
    do {
      iVar1 = EVP_DigestInit_ex(&EStack_70,param_2,(ENGINE *)0x0);
      if (((iVar1 == 0) ||
          ((((iStack_9c != 0 &&
             (iVar1 = EVP_DigestUpdate(&EStack_70,auStack_40,(ulong)uStack_74), iVar1 == 0)) ||
            (iVar1 = EVP_DigestUpdate(&EStack_70,param_4,(long)param_5), iVar1 == 0)) ||
           ((param_3 != (void *)0x0 && (iVar1 = EVP_DigestUpdate(&EStack_70,param_3,8), iVar1 == 0))
           )))) || (iVar1 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&uStack_74), iVar1 == 0)) {
LAB_002b8154:
        iVar4 = 0;
        goto LAB_002b8158;
      }
      if (1 < param_6) {
        uVar2 = 1;
        do {
          uVar2 = uVar2 + 1;
          iVar1 = EVP_DigestInit_ex(&EStack_70,param_2,(ENGINE *)0x0);
          if (((iVar1 == 0) ||
              (iVar1 = EVP_DigestUpdate(&EStack_70,auStack_40,(ulong)uStack_74), iVar1 == 0)) ||
             (iVar1 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&uStack_74), iVar1 == 0))
          goto LAB_002b8154;
        } while (param_6 != uVar2);
      }
      uVar2 = 0;
      if (iVar4 != 0) {
        lVar3 = 0;
        iVar1 = iVar4 - uStack_74;
        do {
          uVar2 = (uint)lVar3;
          if (iVar1 == iVar4) {
            if ((iVar5 == 0) || (uStack_74 == uVar2)) goto LAB_002b822c;
            goto LAB_002b8208;
          }
          if (puStack_98 != (uchar *)0x0) {
            *puStack_98 = auStack_40[lVar3];
            puStack_98 = puStack_98 + 1;
          }
          uVar2 = uVar2 + 1;
          lVar3 = lVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar5 == 0) break;
      if (uVar2 == uStack_74) {
        iVar4 = 0;
        iStack_9c = iStack_9c + 1;
        goto LAB_002b809c;
      }
      iVar4 = 0;
LAB_002b8208:
      do {
        if (puStack_90 != (uchar *)0x0) {
          *puStack_90 = auStack_40[uVar2];
          puStack_90 = puStack_90 + 1;
        }
        uVar2 = uVar2 + 1;
        iVar5 = iVar5 + -1;
      } while ((iVar5 != 0) && (uVar2 != uStack_74));
LAB_002b822c:
      iStack_9c = iStack_9c + 1;
    } while (iVar5 != 0 || iVar4 != 0);
    iVar4 = *(int *)(param_1 + 8);
LAB_002b8158:
    EVP_MD_CTX_cleanup(&EStack_70);
    OPENSSL_cleanse(auStack_40,0x40);
  }
  return iVar4;
}

