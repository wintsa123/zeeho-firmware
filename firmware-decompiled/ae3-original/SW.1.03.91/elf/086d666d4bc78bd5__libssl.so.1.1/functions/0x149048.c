// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags 的调用。
// rea decompile_all
// name: FUN_00149048
// address: 0x149048
// body: available
// range: 0x149048-0x14946f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00149048(SSL *param_1,int param_2)

{
  _func_3150 *p_Var1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  EVP_MD *md;
  EVP_CIPHER *pEVar7;
  void *pvVar8;
  _func_3150 *p_Var9;
  BIO *bp;
  X509_VERIFY_PARAM *pXVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  _func_3150 *local_8;
  
  iVar3 = FUN_0011fe34();
  if (((iVar3 == 0) ||
      (uVar12 = param_1->param[5].flags, uVar5 = FUN_0011fe08(param_1), uVar12 < uVar5)) ||
     ((param_1->msg_callback_arg == (void *)0x0 &&
      ((param_2 == 0x16 &&
       (param_1->msg_callback != (_func_3150 *)(*(long *)&param_1->param[5].depth + 0xc))))))) {
    return 0xffffffff;
  }
  if (*(long *)&param_1[1].max_send_fragment == 0) {
LAB_001490d4:
    lVar14 = 0;
  }
  else {
    if ((EVP_CIPHER_CTX *)param_1[1].mode != (EVP_CIPHER_CTX *)0x0) {
      pEVar7 = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[1].mode);
      uVar5 = EVP_CIPHER_flags(pEVar7);
      if (((uint)uVar5 >> 0x15 & 1) != 0) goto LAB_001490d4;
    }
    md = EVP_MD_CTX_md(*(EVP_MD_CTX **)&param_1[1].max_send_fragment);
    iVar3 = EVP_MD_size(md);
    lVar14 = (long)iVar3;
  }
  if ((EVP_CIPHER_CTX *)param_1[1].mode != (EVP_CIPHER_CTX *)0x0) {
    pEVar7 = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[1].mode);
    uVar5 = EVP_CIPHER_flags(pEVar7);
    if ((uVar5 & 0xf0007) == 2) {
      iVar3 = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)param_1[1].mode);
      lVar6 = (long)(iVar3 << 1);
      goto LAB_001490e4;
    }
  }
  lVar6 = 0;
LAB_001490e4:
  lVar14 = lVar14 + lVar6;
  bVar2 = true;
  pcVar13 = (char *)0x0;
  param_1->rwstate = 1;
  while( true ) {
    while( true ) {
      if (param_1->msg_callback == (_func_3150 *)0x0) {
        return 0;
      }
      if ((param_2 == 0x16) && (pvVar8 = param_1->msg_callback_arg, pvVar8 != (void *)0x0)) {
        if (pcVar13 == (char *)0x0) {
          pcVar13 = param_1->param[6].name;
        }
        else {
          if (pvVar8 < (void *)0xd) {
            return 0xffffffff;
          }
          param_1->msg_callback = param_1->msg_callback + 0xc;
          param_1->msg_callback_arg = (void *)((long)pvVar8 + -0xc);
        }
      }
      lVar6 = BIO_ctrl(param_1->wbio,0xd,0,(void *)0x0);
      uVar5 = lVar14 + ((int)lVar6 + 0xd);
      uVar12 = param_1->param[5].flags;
      if ((uVar12 <= uVar5) || (p_Var9 = (_func_3150 *)(uVar12 - uVar5), p_Var9 < (_func_3150 *)0xd)
         ) {
        lVar6 = BIO_ctrl(param_1->wbio,0xb,0,(void *)0x0);
        if ((int)lVar6 < 1) {
          param_1->rwstate = 2;
          return lVar6;
        }
        uVar5 = param_1->param[5].flags;
        if (uVar5 <= lVar14 + 0x19U) {
          return 0xffffffff;
        }
        p_Var9 = (_func_3150 *)((uVar5 - 0xd) - lVar14);
      }
      p_Var1 = param_1->msg_callback;
      if (p_Var9 < (_func_3150 *)((ulong)param_1->msg_callback & 0xffffffff)) {
        p_Var1 = p_Var9;
      }
      p_Var9 = param_1[2].msg_callback_arg;
      if (p_Var1 < param_1[2].msg_callback_arg) {
        p_Var9 = p_Var1;
      }
      if (param_2 == 0x16) {
        if (p_Var9 < (_func_3150 *)0xc) {
          return 0xffffffff;
        }
        pXVar10 = param_1->param;
        pXVar10[6].name = pcVar13;
        pXVar10[6].check_time = (time_t)(p_Var9 + -0xc);
        lVar6 = *(long *)(param_1->d1->cookie + 4);
        pvVar8 = param_1->msg_callback_arg;
        *(char *)(lVar6 + (long)pvVar8) = (char)pXVar10[5].purpose;
        *(char *)((long)pvVar8 + lVar6 + 1) =
             (char)((ulong)*(undefined8 *)&pXVar10[5].depth >> 0x10);
        *(char *)((long)pvVar8 + lVar6 + 2) = (char)((ulong)*(undefined8 *)&pXVar10[5].depth >> 8);
        *(char *)((long)pvVar8 + lVar6 + 3) = (char)*(undefined8 *)&pXVar10[5].depth;
        *(undefined1 *)((long)pvVar8 + lVar6 + 4) = *(undefined1 *)((long)&pXVar10[5].policies + 1);
        *(char *)((long)pvVar8 + lVar6 + 5) = (char)*(undefined2 *)&pXVar10[5].policies;
        *(char *)((long)pvVar8 + lVar6 + 6) = (char)((ulong)pXVar10[6].name >> 0x10);
        *(char *)((long)pvVar8 + lVar6 + 7) = (char)((ulong)pXVar10[6].name >> 8);
        *(char *)((long)pvVar8 + lVar6 + 8) = (char)pXVar10[6].name;
        *(char *)((long)pvVar8 + lVar6 + 9) = (char)((ulong)pXVar10[6].check_time >> 0x10);
        *(char *)((long)pvVar8 + lVar6 + 10) = (char)((ulong)pXVar10[6].check_time >> 8);
        *(char *)((long)pvVar8 + lVar6 + 0xb) = (char)pXVar10[6].check_time;
      }
      iVar3 = FUN_00122084(param_1,param_2,
                           *(long *)(param_1->d1->cookie + 4) + (long)param_1->msg_callback_arg,
                           p_Var9,&local_8);
      if (iVar3 < 0) break;
      if (local_8 != p_Var9) {
        return 0xffffffff;
      }
      if ((param_2 == 0x16) &&
         (pXVar10 = param_1->param, *(int *)((long)&pXVar10[9].inh_flags + 4) == 0)) {
        lVar11 = *(long *)(param_1->d1->cookie + 4);
        lVar6 = lVar11 + (long)param_1->msg_callback_arg;
        if ((pcVar13 == (char *)0x0) && (param_1->version != 0x100)) {
          *(char *)(lVar11 + (long)param_1->msg_callback_arg) = (char)pXVar10[5].purpose;
          *(char *)(lVar6 + 1) = (char)((ulong)*(undefined8 *)&pXVar10[5].depth >> 0x10);
          *(char *)(lVar6 + 2) = (char)((ulong)*(undefined8 *)&pXVar10[5].depth >> 8);
          *(char *)(lVar6 + 3) = (char)*(undefined8 *)&pXVar10[5].depth;
          *(undefined1 *)(lVar6 + 4) = *(undefined1 *)((long)&pXVar10[5].policies + 1);
          *(char *)(lVar6 + 5) = (char)*(undefined2 *)&pXVar10[5].policies;
          *(undefined2 *)(lVar6 + 6) = 0;
          *(undefined1 *)(lVar6 + 8) = 0;
          *(char *)(lVar6 + 9) = (char)((ulong)*(undefined8 *)&pXVar10[5].depth >> 0x10);
          *(char *)(lVar6 + 10) = (char)((ulong)*(undefined8 *)&pXVar10[5].depth >> 8);
          *(char *)(lVar6 + 0xb) = (char)*(undefined8 *)&pXVar10[5].depth;
          p_Var9 = local_8;
        }
        else {
          lVar6 = lVar6 + 0xc;
          p_Var9 = local_8 + -0xc;
        }
        iVar3 = FUN_00127e38(param_1,lVar6,p_Var9);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
      }
      p_Var9 = param_1->msg_callback;
      if (p_Var9 == local_8) {
        if (param_1->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
          (*(code *)param_1->cipher_list)
                    (1,param_1->version,param_2,*(undefined8 *)(param_1->d1->cookie + 4),
                     p_Var9 + (long)param_1->msg_callback_arg,param_1,param_1->cipher_list_by_id);
        }
        param_1->msg_callback = (_func_3150 *)0x0;
        param_1->msg_callback_arg = (void *)0x0;
        return 1;
      }
      lVar6 = -(long)local_8;
      p_Var1 = (_func_3150 *)((long)param_1->msg_callback_arg + (long)local_8);
      local_8 = local_8 + -0xc;
      pcVar13 = pcVar13 + (long)local_8;
      pXVar10 = param_1->param;
      param_1->msg_callback = p_Var9 + lVar6;
      param_1->msg_callback_arg = p_Var1;
      pXVar10[6].name = pcVar13;
      pXVar10[6].check_time = 0;
    }
    if (!bVar2) {
      return 0xffffffff;
    }
    bp = SSL_get_wbio(param_1);
    lVar6 = BIO_ctrl(bp,0x2b,0,(void *)0x0);
    if (lVar6 < 1) break;
    uVar4 = SSL_get_options(param_1);
    if ((uVar4 >> 0xc & 1) != 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0011fe34(param_1);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    bVar2 = false;
  }
  return 0xffffffff;
}

