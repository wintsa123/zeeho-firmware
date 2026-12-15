// 功能：功能未能确认；可见对 BUF_MEM_grow_clean、ERR_put_error 的调用。
// rea decompile_all
// name: ssl_add_cert_chain
// address: 0x1f9848
// body: available
// range: 0x1f9848-0x1f9b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl_add_cert_chain(long param_1,undefined8 *param_2,long *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  char *pcVar7;
  _STACK *p_Var8;
  X509_STORE *store;
  BUF_MEM *str;
  X509 *pXVar9;
  X509_STORE_CTX local_f8;
  
  str = *(BUF_MEM **)(param_1 + 0x50);
  store = *(X509_STORE **)(*(long *)(param_1 + 0x100) + 0x290);
  if (param_2 == (undefined8 *)0x0) {
    if (store == (X509_STORE *)0x0) {
      lVar5 = *(long *)(param_1 + 0x170);
      pXVar9 = (X509 *)0x0;
      store = *(X509_STORE **)(lVar5 + 0x18);
    }
    else {
      pXVar9 = (X509 *)0x0;
      lVar5 = *(long *)(param_1 + 0x170);
    }
LAB_001f995c:
    p_Var8 = *(_STACK **)(lVar5 + 0xf8);
    if (((uint)*(undefined8 *)(param_1 + 0x1b0) >> 3 & 1) == 0) {
      bVar1 = p_Var8 != (_STACK *)0x0;
      iVar2 = BUF_MEM_grow_clean(str,10);
      goto joined_r0x001f9984;
    }
  }
  else {
    pXVar9 = (X509 *)*param_2;
    if (store == (X509_STORE *)0x0) {
      p_Var8 = (_STACK *)param_2[3];
      store = *(X509_STORE **)(*(long *)(param_1 + 0x170) + 0x18);
    }
    else {
      p_Var8 = (_STACK *)param_2[3];
    }
    if (p_Var8 == (_STACK *)0x0) {
      lVar5 = *(long *)(param_1 + 0x170);
      goto LAB_001f995c;
    }
  }
  bVar1 = true;
  iVar2 = BUF_MEM_grow_clean(str,10);
joined_r0x001f9984:
  if (iVar2 == 0) {
    ERR_put_error(0x14,0x13e,7,"ssl_cert.c",0x45a);
    return 0;
  }
  if (pXVar9 != (X509 *)0x0) {
    if (!bVar1) {
      iVar2 = X509_STORE_CTX_init(&local_f8,store,pXVar9,(stack_st_X509 *)0x0);
      if (iVar2 == 0) {
        ERR_put_error(0x14,0x13e,0xb,"ssl_cert.c",0x465);
      }
      else {
        X509_verify_cert(&local_f8);
        ERR_clear_error();
        iVar2 = 0;
        do {
          iVar3 = sk_num(&(local_f8.chain)->stack);
          if (iVar3 <= iVar2) {
            X509_STORE_CTX_cleanup(&local_f8);
            goto LAB_001f98b4;
          }
          pvVar6 = sk_value(&(local_f8.chain)->stack,iVar2);
          iVar3 = FUN_001f8220(str,param_3,pvVar6);
          iVar2 = iVar2 + 1;
        } while (iVar3 != 0);
        X509_STORE_CTX_cleanup(&local_f8);
      }
      return 0;
    }
    iVar2 = FUN_001f8220(str,param_3,pXVar9);
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_001f98b4:
  iVar3 = sk_num(p_Var8);
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      pXVar9 = sk_value(p_Var8,iVar2);
      iVar3 = i2d_X509(pXVar9,(uchar **)0x0);
      if ((iVar3 < 0) ||
         (iVar4 = BUF_MEM_grow_clean(str,(long)((int)*param_3 + 3 + iVar3)), iVar4 == 0)) {
        iVar2 = 0x426;
LAB_001f9914:
        ERR_put_error(0x14,0x13f,7,"ssl_cert.c",iVar2);
        return 0;
      }
      pcVar7 = str->data;
      lVar5 = *param_3;
      iVar2 = iVar2 + 1;
      pcVar7[lVar5] = (char)((uint)iVar3 >> 0x10);
      pcVar7[lVar5 + 1] = (char)((uint)iVar3 >> 8);
      pcVar7[lVar5 + 2] = (char)iVar3;
      local_f8.ctx = (X509_STORE *)(pcVar7 + lVar5 + 3);
      iVar3 = i2d_X509(pXVar9,(uchar **)&local_f8);
      if (iVar3 < 0) {
        iVar2 = 0x42e;
        goto LAB_001f9914;
      }
      *param_3 = *param_3 + (long)(iVar3 + 3);
      iVar3 = sk_num(p_Var8);
    } while (iVar2 < iVar3);
  }
  return 1;
}

