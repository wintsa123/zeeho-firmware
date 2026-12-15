// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0024f4e4
// address: 0x24f4e4
// body: available
// range: 0x24f4e4-0x24f677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0024f4e4(EVP_MD_CTX *param_1,EVP_PKEY_CTX *param_2,undefined8 *param_3,EVP_PKEY *param_4)

{
  int iVar1;
  int iVar2;
  RSA_PSS_PARAMS *a;
  undefined8 uVar3;
  EVP_PKEY_CTX *local_28;
  undefined4 local_1c;
  undefined8 local_18;
  EVP_MD *local_10;
  EVP_MD *local_8;
  
  local_18 = 0;
  local_10 = (EVP_MD *)0x0;
  local_28 = param_2;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_3);
  if (iVar1 != 0x390) {
    ERR_put_error(4,0x9b,0x9b,"crypto/rsa/rsa_ameth.c",0x289);
    return 0xffffffff;
  }
  a = (RSA_PSS_PARAMS *)FUN_0024ebd0(param_3[1]);
  iVar1 = FUN_0024f33c(a,&local_10,&local_18,&local_1c);
  if (iVar1 == 0) {
    iVar2 = 0x290;
    iVar1 = 0x95;
LAB_0024f57c:
    ERR_put_error(4,0x9b,iVar1,"crypto/rsa/rsa_ameth.c",iVar2);
  }
  else if (param_4 == (EVP_PKEY *)0x0) {
    iVar1 = EVP_PKEY_CTX_ctrl(local_28,-1,0xf8,0xd,0,&local_8);
    if (0 < iVar1) {
      iVar1 = EVP_MD_type(local_10);
      iVar2 = EVP_MD_type(local_8);
      if (iVar1 == iVar2) goto LAB_0024f610;
      iVar2 = 0x29d;
      iVar1 = 0x9e;
      goto LAB_0024f57c;
    }
  }
  else {
    iVar1 = EVP_DigestVerifyInit(param_1,&local_28,local_10,(ENGINE *)0x0,param_4);
    if (iVar1 != 0) {
LAB_0024f610:
      iVar1 = RSA_pkey_ctx_ctrl(local_28,0xffffffff,0x1001,6,0);
      if (((0 < iVar1) && (iVar1 = RSA_pkey_ctx_ctrl(local_28,0x18,0x1002,local_1c,0), 0 < iVar1))
         && (iVar1 = RSA_pkey_ctx_ctrl(local_28,0x3f8,0x1005,0,local_18), 0 < iVar1)) {
        uVar3 = 1;
        goto LAB_0024f5b0;
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_0024f5b0:
  RSA_PSS_PARAMS_free(a);
  return uVar3;
}

