// 功能：功能未能确认；可见对 memmove、SHA1 的调用。
// rea decompile_all
// name: FUN_00243b34
// address: 0x243b34
// body: available
// range: 0x243b34-0x24404f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00243b34(long param_1,uchar *param_2,uchar *param_3,ulong param_4)

{
  DES_cblock *pauVar1;
  int iVar2;
  uchar *puVar3;
  DES_key_schedule *pDVar4;
  int iVar5;
  size_t sVar6;
  ulong length;
  uchar auStack_28 [8];
  uchar auStack_20 [8];
  undefined8 local_18 [3];
  
  if ((0x3fffffffffffffff < param_4) || ((param_4 & 7) != 0)) {
    return -1;
  }
  iVar5 = (int)param_4;
  if (*(int *)(param_1 + 0x10) != 0) {
    if (param_2 == (uchar *)0x0) goto LAB_00243ddc;
    puVar3 = param_2 + 8;
    length = param_4 + 8;
    memmove(puVar3,param_3,param_4);
    pauVar1 = (DES_cblock *)(param_1 + 0x28);
    SHA1(param_3,param_4,(uchar *)local_18);
    *(undefined8 *)(param_2 + length) = local_18[0];
    OPENSSL_cleanse(local_18,0x14);
    iVar2 = RAND_bytes((uchar *)pauVar1,8);
    if (iVar2 < 1) {
      return -1;
    }
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x28);
    pDVar4 = *(DES_key_schedule **)(param_1 + 0x78);
                    /* WARNING: Load size is inaccurate */
    if (pDVar4[3].ks[0].cblock[0] == (DES_cblock)0x0) {
      if (0x3fffffffffffffff < length) {
        DES_ede3_cbc_encrypt
                  (puVar3,puVar3,0x4000000000000000,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,
                   *(int *)(param_1 + 0x10));
        length = param_4 + 0xc000000000000008;
        puVar3 = param_2 + 0x4000000000000008;
        if (length == 0) goto LAB_00243d90;
      }
      DES_ede3_cbc_encrypt
                (puVar3,puVar3,length,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,*(int *)(param_1 + 0x10))
      ;
    }
    else {
      (*(code *)pDVar4[3].ks[0].cblock[0])(puVar3,puVar3,length,pDVar4,pauVar1);
    }
LAB_00243d90:
    sVar6 = param_4 + 0x10;
    BUF_reverse(param_2,(uchar *)0x0,sVar6);
    pDVar4 = *(DES_key_schedule **)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x28) = 0x521e8792ca2dd4a;
                    /* WARNING: Load size is inaccurate */
    if (pDVar4[3].ks[0].cblock[0] == (DES_cblock)0x0) {
      if (0x3fffffffffffffff < sVar6) {
        DES_ede3_cbc_encrypt
                  (param_2,param_2,0x4000000000000000,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,
                   *(int *)(param_1 + 0x10));
        sVar6 = param_4 + 0xc000000000000010;
        param_2 = param_2 + 0x4000000000000000;
        if (sVar6 == 0) goto LAB_00243ddc;
      }
      DES_ede3_cbc_encrypt
                (param_2,param_2,sVar6,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,*(int *)(param_1 + 0x10)
                );
    }
    else {
      (*(code *)pDVar4[3].ks[0].cblock[0])(param_2,param_2,sVar6,pDVar4,pauVar1);
    }
LAB_00243ddc:
    return iVar5 + 0x10;
  }
  if (param_4 < 0x18) {
    return -1;
  }
  if (param_2 == (uchar *)0x0) {
LAB_00243ce8:
    iVar5 = iVar5 + -0x10;
  }
  else {
    pDVar4 = *(DES_key_schedule **)(param_1 + 0x78);
    pauVar1 = (DES_cblock *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = 0x521e8792ca2dd4a;
                    /* WARNING: Load size is inaccurate */
    if (pDVar4[3].ks[0].cblock[0] == (DES_cblock)0x0) {
      DES_ede3_cbc_encrypt(param_3,auStack_28,8,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,0);
    }
    else {
      (*(code *)pDVar4[3].ks[0].cblock[0])(param_3,auStack_28,8,pDVar4,pauVar1);
    }
    puVar3 = param_3 + 8;
    if (param_2 == param_3) {
      memmove(param_2,param_3 + 8,param_4 - 8);
      param_3 = param_2 + -8;
      puVar3 = param_2;
    }
    pDVar4 = *(DES_key_schedule **)(param_1 + 0x78);
    sVar6 = param_4 - 0x10;
                    /* WARNING: Load size is inaccurate */
    if (pDVar4[3].ks[0].cblock[0] == (DES_cblock)0x0) {
      DES_ede3_cbc_encrypt
                (puVar3,param_2,sVar6,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,*(int *)(param_1 + 0x10))
      ;
    }
    else {
      (*(code *)pDVar4[3].ks[0].cblock[0])(puVar3,param_2,sVar6,pDVar4,pauVar1);
    }
    pDVar4 = *(DES_key_schedule **)(param_1 + 0x78);
                    /* WARNING: Load size is inaccurate */
    if (pDVar4[3].ks[0].cblock[0] == (DES_cblock)0x0) {
      DES_ede3_cbc_encrypt
                (param_3 + (param_4 - 8),auStack_20,8,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,
                 *(int *)(param_1 + 0x10));
    }
    else {
      (*(code *)pDVar4[3].ks[0].cblock[0])(param_3 + (param_4 - 8),auStack_20,8,pDVar4,pauVar1);
    }
    BUF_reverse(auStack_28,(uchar *)0x0,8);
    BUF_reverse(param_2,(uchar *)0x0,sVar6);
    BUF_reverse((uchar *)pauVar1,auStack_20,8);
    pDVar4 = *(DES_key_schedule **)(param_1 + 0x78);
                    /* WARNING: Load size is inaccurate */
    if (pDVar4[3].ks[0].cblock[0] == (DES_cblock)0x0) {
      DES_ede3_cbc_encrypt
                (param_2,param_2,sVar6,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,*(int *)(param_1 + 0x10)
                );
    }
    else {
      (*(code *)pDVar4[3].ks[0].cblock[0])(param_2,param_2,sVar6,pDVar4,pauVar1);
    }
    pDVar4 = *(DES_key_schedule **)(param_1 + 0x78);
                    /* WARNING: Load size is inaccurate */
    if (pDVar4[3].ks[0].cblock[0] == (DES_cblock)0x0) {
      DES_ede3_cbc_encrypt
                (auStack_28,auStack_28,8,pDVar4,pDVar4 + 1,pDVar4 + 2,pauVar1,
                 *(int *)(param_1 + 0x10));
    }
    else {
      (*(code *)pDVar4[3].ks[0].cblock[0])(auStack_28,auStack_28,8,pDVar4,pauVar1);
    }
    SHA1(param_2,sVar6,(uchar *)local_18);
    iVar2 = CRYPTO_memcmp(local_18,auStack_28,8);
    if (iVar2 == 0) {
      OPENSSL_cleanse(auStack_28,8);
      OPENSSL_cleanse(local_18,0x14);
      OPENSSL_cleanse(auStack_20,8);
      OPENSSL_cleanse(pauVar1,8);
      if (iVar5 != 0xf) goto LAB_00243ce8;
    }
    else {
      OPENSSL_cleanse(auStack_28,8);
      OPENSSL_cleanse(local_18,0x14);
      OPENSSL_cleanse(auStack_20,8);
      OPENSSL_cleanse(pauVar1,8);
    }
    OPENSSL_cleanse(param_2,sVar6);
    iVar5 = -1;
  }
  return iVar5;
}

