// 功能：功能未能确认；可见对 OBJ_obj2nid、EVP_PBE_find 的调用。
// rea decompile_all
// name: FUN_00247e5c
// address: 0x247e5c
// body: available
// range: 0x247e5c-0x247e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00247e5c(ASN1_OBJECT *param_1,char *param_2,int param_3,undefined8 param_4,undefined8 param_5,
            undefined4 param_6)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  EVP_CIPHER *pEVar4;
  EVP_MD *pEVar5;
  int iStack_60;
  int iStack_5c;
  code *pcStack_58;
  char acStack_50 [80];
  
  iVar1 = OBJ_obj2nid(param_1);
  iVar1 = EVP_PBE_find(0,iVar1,&iStack_60,&iStack_5c,&pcStack_58);
  if (iVar1 == 0) {
    ERR_put_error(6,0x74,0x79,"evp_pbe.c",0xa2);
    if (param_1 == (ASN1_OBJECT *)0x0) {
      BUF_strlcpy(acStack_50,"NULL",0x50);
    }
    else {
      i2t_ASN1_OBJECT(acStack_50,0x50,param_1);
    }
    ERR_add_error_data(2,"TYPE=",acStack_50);
    return 0;
  }
  if (param_2 == (char *)0x0) {
    param_3 = 0;
  }
  else if (param_3 == -1) {
    sVar2 = strlen(param_2);
    param_3 = (int)sVar2;
  }
  pEVar4 = (EVP_CIPHER *)0x0;
  if (iStack_60 != -1) {
    pcVar3 = OBJ_nid2sn(iStack_60);
    pEVar4 = EVP_get_cipherbyname(pcVar3);
    if (pEVar4 == (EVP_CIPHER *)0x0) {
      ERR_put_error(6,0x74,0xa0,"evp_pbe.c",0xb5);
      return 0;
    }
  }
  pEVar5 = (EVP_MD *)0x0;
  if (iStack_5c != -1) {
    pcVar3 = OBJ_nid2sn(iStack_5c);
    pEVar5 = EVP_get_digestbyname(pcVar3);
    if (pEVar5 == (EVP_MD *)0x0) {
      ERR_put_error(6,0x74,0xa1,"evp_pbe.c",0xbf);
      return 0;
    }
  }
  iVar1 = (*pcStack_58)(param_5,param_2,param_3,param_4,pEVar4,pEVar5,param_6);
  if (iVar1 == 0) {
    ERR_put_error(6,0x74,0x78,"evp_pbe.c",0xc5);
    return 0;
  }
  return 1;
}

