// 功能：功能未能确认；可见对 memmove、EVP_CIPHER_CTX_iv_length 的调用。
// rea decompile_all
// name: FUN_00126938
// address: 0x126938
// body: available
// range: 0x126938-0x126d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00126938(long param_1,undefined4 *param_2,long param_3,int param_4)

{
  byte *pbVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uchar *iv;
  long lVar8;
  undefined8 uVar9;
  EVP_CIPHER_CTX *ctx;
  long lVar10;
  void *__src;
  ulong uVar11;
  int local_58;
  int iStack_54;
  uchar auStack_50 [8];
  long local_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [48];
  
  if (param_3 != 1) {
    uVar9 = 0x29;
    goto LAB_00126974;
  }
  if (param_4 == 0) {
    __src = (void *)(param_1 + 0x440);
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0x438);
    lVar10 = param_1 + 0x17b0;
  }
  else {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0x468);
    __src = (void *)(param_1 + 0x470);
    lVar10 = param_1 + 0x17b8;
  }
  if ((ctx == (EVP_CIPHER_CTX *)0x0) || (param_2[1] == 0x15)) {
    memmove(*(void **)(param_2 + 8),*(void **)(param_2 + 10),*(size_t *)(param_2 + 2));
    *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_2 + 8);
    return 1;
  }
  iVar5 = EVP_CIPHER_CTX_iv_length(ctx);
  uVar11 = (ulong)iVar5;
  if (*(int *)(param_1 + 0x84) - 3U < 2) {
    lVar7 = *(long *)(param_1 + 0x510);
    if (((lVar7 == 0) || (*(int *)(lVar7 + 0x270) == 0)) &&
       ((lVar7 = *(long *)(param_1 + 0x518), lVar7 == 0 || (*(int *)(lVar7 + 0x270) == 0)))) {
      uVar9 = 0x4d;
      goto LAB_00126974;
    }
    lVar7 = *(long *)(lVar7 + 0x1f8);
  }
  else {
    lVar7 = *(long *)(*(long *)(param_1 + 0xa8) + 0x238);
    if (lVar7 == 0) {
      uVar9 = 0x59;
      goto LAB_00126974;
    }
  }
  uVar4 = *(uint *)(lVar7 + 0x24);
  if ((uVar4 & 0x3c000) == 0) {
    if ((uVar4 & 0x83000) == 0) {
      uVar9 = 0x70;
      goto LAB_00126974;
    }
    lVar7 = 0x10;
    if (param_4 == 0) goto LAB_00126acc;
  }
  else {
    lVar7 = 8;
    if ((uVar4 & 0x30000) == 0) {
      lVar7 = 0x10;
    }
    if (param_4 == 0) {
LAB_00126acc:
      if (*(ulong *)(param_2 + 2) < lVar7 + 1U) {
        return 0;
      }
      *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) - lVar7;
    }
    else {
      iVar5 = EVP_CIPHER_CTX_ctrl(ctx,0x11,(int)lVar7,(void *)0x0);
      if (iVar5 < 1) {
        uVar9 = 0x67;
        goto LAB_00126974;
      }
    }
  }
  if (uVar11 < 8) {
    uVar9 = 0x82;
  }
  else {
    iv = memcpy(auStack_40,__src,uVar11 - 8);
    lVar8 = 0;
    do {
      lVar3 = uVar11 + lVar8;
      pbVar1 = (byte *)(lVar10 + lVar8);
      lVar8 = lVar8 + 1;
      iv[lVar3 + -8] = *(byte *)((long)__src + lVar3 + -8) ^ *pbVar1;
    } while (lVar8 != 8);
    while( true ) {
      lVar8 = lVar8 + -1;
      cVar2 = *(char *)(lVar10 + lVar8) + '\x01';
      *(char *)(lVar10 + lVar8) = cVar2;
      if (cVar2 != '\0') break;
      if (lVar8 == 0) {
        return 0xffffffff;
      }
    }
    iVar5 = EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,iv,param_4);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
    iVar5 = (int)lVar7;
    if ((param_4 == 0) &&
       (iVar6 = EVP_CIPHER_CTX_ctrl(ctx,0x11,iVar5,
                                    (void *)(*(long *)(param_2 + 8) + *(long *)(param_2 + 2))),
       iVar6 < 1)) {
      return 0xffffffff;
    }
    iVar6 = FUN_00120970(auStack_30,auStack_50,5,0);
    if (((iVar6 == 0) ||
        ((((iVar6 = FUN_00120b44(auStack_30,param_2[1],1), iVar6 == 0 ||
           (iVar6 = FUN_00120b44(auStack_30,*param_2,2), iVar6 == 0)) ||
          (iVar6 = FUN_00120b44(auStack_30,(int)*(undefined8 *)(param_2 + 2) + iVar5,2), iVar6 == 0)
          ) || ((iVar6 = FUN_00120758(auStack_30,&local_48), iVar6 == 0 || (local_48 != 5)))))) ||
       (iVar6 = FUN_00120688(auStack_30), iVar6 == 0)) {
      FUN_00120cf4(auStack_30);
      return 0xffffffff;
    }
    if (((uVar4 & 0x3c000) != 0) &&
       (iVar6 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_58,(uchar *)0x0,param_2[2]), iVar6 < 1)) {
      return 0xffffffff;
    }
    iVar6 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_58,auStack_50,5);
    if (iVar6 < 1) {
      return 0xffffffff;
    }
    iVar6 = EVP_CipherUpdate(ctx,*(uchar **)(param_2 + 8),&local_58,*(uchar **)(param_2 + 10),
                             param_2[2]);
    if (iVar6 < 1) {
      return 0xffffffff;
    }
    iVar6 = EVP_CipherFinal_ex(ctx,(uchar *)(*(long *)(param_2 + 8) + (long)local_58),&iStack_54);
    if (iVar6 < 1) {
      return 0xffffffff;
    }
    if ((long)(local_58 + iStack_54) != *(long *)(param_2 + 2)) {
      return 0xffffffff;
    }
    if (param_4 == 0) {
      return 1;
    }
    iVar5 = EVP_CIPHER_CTX_ctrl(ctx,0x10,iVar5,
                                (void *)(*(long *)(param_2 + 8) + (long)(local_58 + iStack_54)));
    if (0 < iVar5) {
      *(long *)(param_2 + 2) = *(long *)(param_2 + 2) + lVar7;
      return 1;
    }
    uVar9 = 0xbd;
  }
LAB_00126974:
  FUN_0014345c(param_1,0x50,0x261,0x44,"ssl/record/ssl3_record_tls13.c",uVar9);
  return 0xffffffff;
}

