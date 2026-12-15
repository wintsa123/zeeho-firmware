// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_reset、EVP_CIPHER_CTX_new 的调用。
// rea decompile_all
// name: FUN_00157124
// address: 0x157124
// body: available
// range: 0x157124-0x15774f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00157124(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  size_t cnt;
  EVP_CIPHER_CTX *pEVar3;
  EVP_MD_CTX *ctx;
  char *pcVar4;
  EVP_MD *pEVar5;
  EVP_MD *md;
  void *__dest;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  char *pcVar9;
  uchar *puVar10;
  long lVar11;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar12;
  undefined8 local_b0;
  long local_a8;
  EVP_CIPHER *local_a0;
  long local_98;
  uint local_8c;
  ulong local_88;
  void *local_80 [8];
  uchar auStack_40 [64];
  
  uVar12 = (undefined4)((ulong)in_stack_fffffffffffffec8 >> 0x20);
  local_88 = 0;
  if ((param_2 & 1) != 0) {
    if (*(long *)(param_1 + 0x438) != 0) {
      EVP_CIPHER_CTX_reset();
LAB_00157164:
      local_b0 = *(undefined8 *)(param_1 + 0x438);
      local_a8 = param_1 + 0x440;
      FUN_001223b0(param_1 + 0x818);
      goto LAB_0015717c;
    }
    pEVar3 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)(param_1 + 0x438) = pEVar3;
    if (pEVar3 != (EVP_CIPHER_CTX *)0x0) goto LAB_00157164;
    uVar7 = 0x1bc;
LAB_00157214:
    uVar6 = 0x41;
    goto LAB_001571ec;
  }
  *(undefined4 *)(param_1 + 0x7c) = 1;
  if (*(long *)(param_1 + 0x468) == 0) {
    uVar8 = param_2 & 1;
    pEVar3 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)(param_1 + 0x468) = pEVar3;
    if (pEVar3 == (EVP_CIPHER_CTX *)0x0) {
      FUN_0014345c(param_1,0x50,0x1b8,0x41,"ssl/tls13_enc.c",0x1cc);
      goto LAB_00157284;
    }
  }
  else {
    EVP_CIPHER_CTX_reset();
  }
  local_b0 = *(undefined8 *)(param_1 + 0x468);
  local_a8 = param_1 + 0x470;
  FUN_001223b8(param_1 + 0x818);
LAB_0015717c:
  if (((param_2 & 0x12) == 0x12) || ((param_2 & 0x21) == 0x21)) {
    if ((param_2 & 0x40) == 0) {
      if ((param_2 >> 7 & 1) == 0) {
        pcVar9 = "CLIENT_TRAFFIC_SECRET_0";
        lVar2 = param_1 + 0x1b4;
        puVar10 = (uchar *)(param_1 + 0x2b4);
        uVar7 = 0xc;
        pcVar4 = "c ap traffic";
        lVar11 = 0;
        local_98 = 0;
      }
      else {
        pcVar9 = "CLIENT_HANDSHAKE_TRAFFIC_SECRET";
        lVar2 = param_1 + 0x174;
        lVar11 = param_1 + 0x234;
        puVar10 = (uchar *)(param_1 + 0x2f4);
        pcVar4 = "c hs traffic";
        uVar7 = 0xc;
        pEVar5 = (EVP_MD *)FUN_0012d974(param_1);
        iVar1 = EVP_MD_size(pEVar5);
        local_98 = (long)iVar1;
      }
      goto LAB_00157490;
    }
    lVar2 = SSL_SESSION_get0_cipher(*(undefined8 *)(param_1 + 0x510));
    cnt = BIO_ctrl(*(BIO **)(*(long *)(param_1 + 0xa8) + 0xe0),3,0,local_80);
    if ((long)cnt < 1) {
      uVar7 = 0x1e8;
      uVar6 = 0x14c;
    }
    else if (((*(int *)(param_1 + 0x84) == 2) && (*(int *)(param_1 + 0x17f8) != 0)) &&
            (*(int *)(*(long *)(param_1 + 0x510) + 0x270) == 0)) {
      if ((*(long *)(param_1 + 0x518) != 0) &&
         (*(int *)(param_1 + 0x17f8) == *(int *)(*(long *)(param_1 + 0x518) + 0x270))) {
        lVar2 = SSL_SESSION_get0_cipher();
        goto LAB_001572f0;
      }
      uVar7 = 0x1f9;
LAB_0015730c:
      uVar6 = 0x44;
    }
    else {
LAB_001572f0:
      if (lVar2 != 0) {
        ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
        if (ctx == (EVP_MD_CTX *)0x0) {
          uVar7 = 0x20c;
          goto LAB_00157214;
        }
        iVar1 = SSL_CIPHER_get_cipher_nid(lVar2);
        pcVar4 = OBJ_nid2sn(iVar1);
        local_a0 = EVP_get_cipherbyname(pcVar4);
        pEVar5 = (EVP_MD *)FUN_0012d94c(*(undefined4 *)(lVar2 + 0x40));
        if (((pEVar5 != (EVP_MD *)0x0) &&
            (iVar1 = EVP_DigestInit_ex(ctx,pEVar5,(ENGINE *)0x0), iVar1 != 0)) &&
           (iVar1 = EVP_DigestUpdate(ctx,local_80[0],cnt), iVar1 != 0)) {
          iVar1 = EVP_DigestFinal_ex(ctx,auStack_40,&local_8c);
          if (iVar1 != 0) {
            local_88 = (ulong)local_8c;
            lVar2 = param_1 + 0x134;
            EVP_MD_CTX_free(ctx);
            uVar7 = CONCAT44(uVar12,1);
            iVar1 = FUN_001565dc(param_1,pEVar5,lVar2,"e exp master",0xc,auStack_40,local_88,
                                 param_1 + 0x3f4,local_88,uVar7);
            uVar12 = (undefined4)((ulong)uVar7 >> 0x20);
            if (iVar1 == 0) {
              uVar7 = 0x223;
              goto LAB_0015730c;
            }
            iVar1 = FUN_00135ec4(param_1,"EARLY_EXPORTER_SECRET",param_1 + 0x3f4,local_88);
            if (iVar1 != 0) {
              pcVar9 = "CLIENT_EARLY_TRAFFIC_SECRET";
              pcVar4 = "c e traffic";
              uVar7 = 0xb;
              goto LAB_0015744c;
            }
            goto LAB_001571fc;
          }
        }
        FUN_0014345c(param_1,0x50,0x1b8,0x44,"ssl/tls13_enc.c",0x215);
        EVP_MD_CTX_free(ctx);
        goto LAB_001571fc;
      }
      uVar7 = 0x200;
      uVar6 = 0xdb;
    }
LAB_001571ec:
    FUN_0014345c(param_1,0x50,0x1b8,uVar6,"ssl/tls13_enc.c",uVar7);
  }
  else {
    if ((param_2 >> 7 & 1) == 0) {
      pcVar9 = "SERVER_TRAFFIC_SECRET_0";
      lVar2 = param_1 + 0x1b4;
      pEVar5 = (EVP_MD *)0x0;
      uVar7 = 0xc;
      pcVar4 = "s ap traffic";
      local_a0 = (EVP_CIPHER *)0x0;
LAB_0015744c:
      local_98 = 0;
      lVar11 = 0;
    }
    else {
      pcVar9 = "SERVER_HANDSHAKE_TRAFFIC_SECRET";
      lVar2 = param_1 + 0x174;
      lVar11 = param_1 + 0x274;
      pcVar4 = "s hs traffic";
      pEVar5 = (EVP_MD *)0x0;
      md = (EVP_MD *)FUN_0012d974(param_1);
      uVar7 = 0xc;
      iVar1 = EVP_MD_size(md);
      local_98 = (long)iVar1;
      local_a0 = (EVP_CIPHER *)0x0;
    }
    puVar10 = auStack_40;
    if ((param_2 & 0x40) == 0) {
LAB_00157490:
      pEVar5 = (EVP_MD *)FUN_0012d974(param_1);
      local_a0 = *(EVP_CIPHER **)(*(long *)(param_1 + 0xa8) + 0x278);
      iVar1 = FUN_00127f0c(param_1,1);
      if ((iVar1 == 0) || (iVar1 = FUN_00134d64(param_1,auStack_40,0x40,&local_88), iVar1 == 0))
      goto LAB_001571fc;
    }
    if (pcVar4 == "s ap traffic") {
      __dest = (void *)(param_1 + 0x2b4);
LAB_00157568:
      memcpy(__dest,auStack_40,local_88);
    }
    else {
      if (pcVar4 == "s hs traffic") {
        __dest = (void *)(param_1 + 0x2f4);
        goto LAB_00157568;
      }
      if (pcVar4 == "c ap traffic") {
        uVar6 = FUN_0012d974(param_1);
        iVar1 = FUN_001565dc(param_1,uVar6,lVar2,"res master",10,auStack_40,local_88,param_1 + 500,
                             local_88,CONCAT44(uVar12,1));
        if (iVar1 == 0) goto LAB_001571fc;
      }
    }
    iVar1 = FUN_0015695c(param_1,param_2 & 2,pEVar5,local_a0,lVar2,puVar10,pcVar4,uVar7,local_80,
                         local_a8,local_b0);
    uVar12 = (undefined4)((ulong)local_a8 >> 0x20);
    if (iVar1 != 0) {
      if (pcVar4 == "s ap traffic") {
        memcpy((void *)(param_1 + 0x374),local_80,local_88);
        uVar7 = FUN_0012d974(param_1);
        iVar1 = FUN_001565dc(param_1,uVar7,lVar2,"exp master",10,puVar10,local_88,param_1 + 0x3b4,
                             local_88,CONCAT44(uVar12,1));
        if ((iVar1 == 0) ||
           (iVar1 = FUN_00135ec4(param_1,"EXPORTER_SECRET",param_1 + 0x3b4,local_88), iVar1 == 0))
        goto LAB_001571fc;
      }
      else if (pcVar4 == "c ap traffic") {
        memcpy((void *)(param_1 + 0x334),local_80,local_88);
      }
      iVar1 = FUN_00135ec4(param_1,pcVar9,local_80,local_88);
      if (iVar1 != 0) {
        if (lVar11 != 0) {
          uVar7 = FUN_0012d974(param_1);
          iVar1 = FUN_00156b5c(param_1,uVar7,local_80,lVar11,local_98);
          if (iVar1 == 0) goto LAB_001571fc;
        }
        if ((*(int *)(param_1 + 0x38) == 0) && (pcVar4 == "c e traffic")) {
          *(undefined4 *)(param_1 + 0x7c) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        uVar8 = 1;
        goto LAB_00157284;
      }
    }
  }
LAB_001571fc:
  uVar8 = 0;
LAB_00157284:
  OPENSSL_cleanse(local_80,0x40);
  return uVar8;
}

