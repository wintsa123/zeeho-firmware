// 功能：功能未能确认；可见对 EVP_MD_size、EVP_MD_CTX_new 的调用。
// rea decompile_all
// name: FUN_0013c450
// address: 0x13c450
// body: available
// range: 0x13c450-0x13c88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013c450(long param_1,EVP_MD *param_2,void *param_3,size_t param_4,void *param_5,
                  uchar *param_6,long param_7,int param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  size_t cnt;
  undefined8 uVar3;
  undefined8 uVar4;
  void **ppvVar5;
  undefined8 extraout_x8;
  EVP_MD_CTX *ctx;
  void *cnt_00;
  ulong uVar6;
  EVP_PKEY *pkey;
  char *pcVar7;
  long lVar8;
  void *local_118;
  void *local_110;
  size_t local_108;
  uchar auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [64];
  uchar auStack_40 [64];
  
  iVar2 = EVP_MD_size(param_2);
  if (iVar2 < 0) {
    FUN_0014345c(param_1,0x50,0x1fa,0x44,"ssl/statem/extensions.c",0x5b0);
LAB_0013c4c4:
    ctx = (EVP_MD_CTX *)0x0;
  }
  else {
    cnt_00 = (void *)(long)iVar2;
    if (param_9 == 0) {
      bVar1 = false;
      pcVar7 = "res binder";
    }
    else {
      if ((*(int *)(param_1 + 0x84) == 2) && (*(int *)(*(long *)(param_1 + 0x510) + 0x270) == 0)) {
        bVar1 = *(int *)(param_7 + 0x270) != 0;
      }
      else {
        bVar1 = false;
      }
      pcVar7 = "ext binder";
    }
    if (*(int *)(param_1 + 0x38) == 0) {
      if (param_9 == 0) {
        bVar1 = true;
      }
      if (bVar1) goto LAB_0013c52c;
      lVar8 = param_7 + 0x10;
    }
    else {
LAB_0013c52c:
      lVar8 = param_1 + 0x134;
    }
    iVar2 = FUN_00156ba0(param_1,param_2,0,param_7 + 0x50,*(undefined8 *)(param_7 + 8),lVar8);
    if (iVar2 == 0) goto LAB_0013c4c4;
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if ((ctx == (EVP_MD_CTX *)0x0) ||
       (iVar2 = EVP_DigestInit_ex(ctx,param_2,(ENGINE *)0x0), iVar2 < 1)) {
LAB_0013c55c:
      uVar4 = 0x5df;
LAB_0013c560:
      uVar3 = 0x44;
LAB_0013c660:
      FUN_0014345c(param_1,0x50,0x1fa,uVar3,"ssl/statem/extensions.c",uVar4);
    }
    else {
      iVar2 = EVP_DigestFinal_ex(ctx,auStack_100,(uint *)0x0);
      if (iVar2 < 1) goto LAB_0013c55c;
      iVar2 = FUN_001565dc(param_1,param_2,lVar8,pcVar7,10,auStack_100,cnt_00,auStack_c0,cnt_00,1);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_00156b5c(param_1,param_2,auStack_c0,auStack_80,cnt_00), iVar2 != 0)) {
        iVar2 = EVP_DigestInit_ex(ctx,param_2,(ENGINE *)0x0);
        if (iVar2 < 1) {
          uVar4 = 0x5f2;
          goto LAB_0013c560;
        }
        if (*(int *)(param_1 + 0x4e0) != 1) {
LAB_0013c70c:
          iVar2 = EVP_DigestUpdate(ctx,param_3,param_4);
          if ((0 < iVar2) && (iVar2 = EVP_DigestFinal_ex(ctx,auStack_100,(uint *)0x0), 0 < iVar2)) {
            pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,auStack_80,cnt_00);
            if (pkey == (EVP_PKEY *)0x0) {
              uVar4 = 0x62e;
            }
            else {
              if (param_8 == 0) {
                param_6 = auStack_40;
              }
              local_110 = cnt_00;
              iVar2 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,param_2,(ENGINE *)0x0,pkey);
              if ((((0 < iVar2) &&
                   (iVar2 = EVP_DigestUpdate(ctx,auStack_100,(size_t)cnt_00), 0 < iVar2)) &&
                  (iVar2 = EVP_DigestSignFinal(ctx,param_6,(size_t *)&local_110), 0 < iVar2)) &&
                 (local_110 == cnt_00)) {
                if (param_8 == 0) {
                  iVar2 = CRYPTO_memcmp(param_5,param_6,(size_t)cnt_00);
                  uVar6 = (ulong)(iVar2 == 0);
                  if (iVar2 != 0) {
                    FUN_0014345c(param_1,0x2f,0x1fa,0xfd,"ssl/statem/extensions.c",0x646);
                  }
                }
                else {
                  uVar6 = 1;
                }
                goto LAB_0013c780;
              }
              uVar4 = 0x63b;
            }
            uVar6 = 0xffffffff;
            FUN_0014345c(param_1,0x50,0x1fa,0x44,"ssl/statem/extensions.c",uVar4);
            goto LAB_0013c780;
          }
          uVar4 = 0x626;
          goto LAB_0013c560;
        }
        cnt = BIO_ctrl(*(BIO **)(*(long *)(param_1 + 0xa8) + 0xe0),3,0,&local_118);
        if (0 < (long)cnt) {
          if (*(int *)(param_1 + 0x38) == 0) {
LAB_0013c6ec:
            iVar2 = EVP_DigestUpdate(ctx,local_118,cnt);
            if (0 < iVar2) goto LAB_0013c70c;
            uVar4 = 0x61e;
          }
          else {
            local_110 = local_118;
            local_108 = cnt;
            if (cnt != 0) {
              ppvVar5 = &local_110;
              local_110 = (void *)((long)local_118 + 1);
              local_108 = cnt - 1;
              iVar2 = FUN_0013ba48(ppvVar5,auStack_40);
              if ((iVar2 != 0) && (local_108 != 0)) {
                local_108 = local_108 - 1;
                local_110 = (void *)((long)local_110 + 1);
                iVar2 = FUN_0013ba48(ppvVar5,extraout_x8);
                if (iVar2 != 0) {
                  cnt = cnt - local_108;
                  goto LAB_0013c6ec;
                }
              }
            }
            uVar4 = 0x616;
          }
          goto LAB_0013c560;
        }
        uVar4 = 0x604;
        uVar3 = 0x14c;
        goto LAB_0013c660;
      }
    }
  }
  uVar6 = 0xffffffff;
  pkey = (EVP_PKEY *)0x0;
LAB_0013c780:
  OPENSSL_cleanse(auStack_c0,0x40);
  OPENSSL_cleanse(auStack_80,0x40);
  EVP_PKEY_free(pkey);
  EVP_MD_CTX_free(ctx);
  return uVar6;
}

