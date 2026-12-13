// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00270cec
// address: 0x270cec
// body: available
// range: 0x270cec-0x270f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_00270cec(X509V3_EXT_METHOD *param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  int iVar1;
  _STACK *st;
  void *pvVar2;
  ACCESS_DESCRIPTION *data;
  char *pcVar3;
  GENERAL_NAME *pGVar4;
  ASN1_OBJECT *pAVar5;
  int iVar6;
  char *__s;
  CONF_VALUE CStack_18;
  
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x22,0x8b,0x41,"v3_info.c",0xa4);
  }
  else {
    iVar6 = 0;
    while( true ) {
      iVar1 = sk_num(param_3);
      if (iVar1 <= iVar6) break;
      pvVar2 = sk_value(param_3,iVar6);
      data = ACCESS_DESCRIPTION_new();
      if ((data == (ACCESS_DESCRIPTION *)0x0) || (iVar1 = sk_push(st,data), iVar1 == 0)) {
        ERR_put_error(0x22,0x8b,0x41,"v3_info.c",0xac);
        sk_pop_free(st,ACCESS_DESCRIPTION_free);
        return (_STACK *)0x0;
      }
      __s = *(char **)((long)pvVar2 + 8);
      pcVar3 = strchr(__s,0x3b);
      if (pcVar3 == (char *)0x0) {
        ERR_put_error(0x22,0x8b,0x8f,"v3_info.c",0xb2);
        sk_pop_free(st,ACCESS_DESCRIPTION_free);
        return (_STACK *)0x0;
      }
      iVar1 = (int)pcVar3 - (int)__s;
      CStack_18.name = pcVar3 + 1;
      CStack_18.value = *(char **)((long)pvVar2 + 0x10);
      pGVar4 = v2i_GENERAL_NAME_ex(data->location,param_1,param_2,&CStack_18,0);
      if (pGVar4 == (GENERAL_NAME *)0x0) {
LAB_00270e44:
        sk_pop_free(st,ACCESS_DESCRIPTION_free);
        return (_STACK *)0x0;
      }
      pcVar3 = CRYPTO_malloc(iVar1 + 1,"v3_info.c",0xba);
      if (pcVar3 == (char *)0x0) {
        ERR_put_error(0x22,0x8b,0x41,"v3_info.c",0xbc);
        goto LAB_00270e44;
      }
      strncpy(pcVar3,*(char **)((long)pvVar2 + 8),(long)iVar1);
      pcVar3[iVar1] = '\0';
      pAVar5 = OBJ_txt2obj(pcVar3,0);
      data->method = pAVar5;
      if (pAVar5 == (ASN1_OBJECT *)0x0) {
        ERR_put_error(0x22,0x8b,0x77,"v3_info.c",0xc4);
        ERR_add_error_data(2,"value=",pcVar3);
        CRYPTO_free(pcVar3);
        sk_pop_free(st,ACCESS_DESCRIPTION_free);
        return (_STACK *)0x0;
      }
      CRYPTO_free(pcVar3);
      iVar6 = iVar6 + 1;
    }
  }
  return st;
}

