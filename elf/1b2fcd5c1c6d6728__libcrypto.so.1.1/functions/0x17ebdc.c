// 功能：功能未能确认；可见对 ASN1_tag2str、strlen 的调用。
// rea decompile_all
// name: FUN_0017ebdc
// address: 0x17ebdc
// body: available
// range: 0x17ebdc-0x17ee43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017ebdc(code *param_1,long param_2,uint param_3,_union_257 param_4)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  uchar *ptr;
  uint uVar4;
  uint uVar5;
  char local_19;
  uchar *local_18;
  ASN1_TYPE local_10;
  
  iVar2 = (param_4.asn1_string)->type;
  local_19 = '\0';
  if ((param_3 >> 6 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    __s = ASN1_tag2str(iVar2);
    sVar3 = strlen(__s);
    iVar1 = (*param_1)(param_2,__s,sVar3 & 0xffffffff);
    if (iVar1 == 0) {
      return -1;
    }
    iVar1 = (*param_1)(param_2,":",1);
    if (iVar1 == 0) {
      return -1;
    }
    iVar1 = (int)sVar3 + 1;
  }
  if ((param_3 >> 7 & 1) != 0) {
LAB_0017eca0:
    iVar2 = (*param_1)(param_2,&DAT_00294062,1);
    if (iVar2 == 0) {
      return -1;
    }
    if ((param_3 >> 9 & 1) == 0) {
      iVar2 = FUN_0017e6dc(param_1,param_2,(param_4.asn1_string)->data,(param_4.asn1_string)->length
                          );
    }
    else {
      local_10.type = (param_4.asn1_string)->type;
      local_10.value.ptr = param_4.ptr;
      iVar2 = i2d_ASN1_TYPE(&local_10,(uchar **)0x0);
      ptr = CRYPTO_malloc(iVar2,"crypto/asn1/a_strex.c",0x11b);
      if (ptr == (uchar *)0x0) {
        ERR_put_error(0xd,0x7d,0x41,"crypto/asn1/a_strex.c",0x11c);
        return -1;
      }
      local_18 = ptr;
      i2d_ASN1_TYPE(&local_10,&local_18);
      iVar2 = FUN_0017e6dc(param_1,param_2,ptr,iVar2);
      CRYPTO_free(ptr);
    }
    if (iVar2 < 0) {
      return -1;
    }
    return iVar1 + iVar2 + 1;
  }
  if ((param_3 >> 5 & 1) == 0) {
    if ((iVar2 - 1U < 0x1e) &&
       (uVar4 = (uint)(char)(&DAT_00294014)[iVar2], (&DAT_00294014)[iVar2] != -1))
    goto LAB_0017ed8c;
    if ((param_3 >> 8 & 1) != 0) goto LAB_0017eca0;
  }
  uVar4 = 1;
LAB_0017ed8c:
  uVar5 = uVar4;
  if (((param_3 >> 4 & 1) != 0) && (uVar5 = uVar4 | 8, uVar4 == 0)) {
    uVar5 = 1;
  }
  iVar2 = FUN_0017e9d4((param_4.asn1_string)->data,(param_4.asn1_string)->length,uVar5,
                       param_3 & 0x40f,&local_19,param_1,0);
  if (-1 < iVar2) {
    iVar1 = iVar1 + iVar2;
    if (local_19 == '\0') {
      if (param_2 == 0) {
        return iVar1;
      }
    }
    else {
      iVar1 = iVar1 + 2;
      if (param_2 == 0) {
        return iVar1;
      }
      iVar2 = (*param_1)(param_2,"\"",1);
      if (iVar2 == 0) {
        return -1;
      }
    }
    iVar2 = FUN_0017e9d4((param_4.asn1_string)->data,(param_4.asn1_string)->length,uVar5,
                         param_3 & 0x40f,0,param_1,param_2);
    if (-1 < iVar2) {
      if (local_19 == '\0') {
        return iVar1;
      }
      iVar2 = (*param_1)(param_2,"\"",1);
      if (iVar2 != 0) {
        return iVar1;
      }
    }
  }
  return -1;
}

