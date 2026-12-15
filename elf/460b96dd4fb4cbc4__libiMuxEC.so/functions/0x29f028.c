// 功能：功能未能确认；可见对 ECPKPARAMETERS_new、ERR_put_error 的调用。
// rea decompile_all
// name: i2d_ECPKParameters
// address: 0x29f028
// body: available
// range: 0x29f028-0x29f13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2d_ECPKParameters(EC_GROUP *param_1,uchar **out)

{
  int iVar1;
  undefined4 *puVar2;
  ASN1_OBJECT *pAVar3;
  
  puVar2 = (undefined4 *)ECPKPARAMETERS_new();
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(0x10,0x9c,0x41,"ec_asn1.c",0x292);
    goto LAB_0029f0bc;
  }
  iVar1 = EC_GROUP_get_asn1_flag(param_1);
  if (iVar1 == 0) {
    *puVar2 = 1;
    pAVar3 = (ASN1_OBJECT *)FUN_0029e4d0(param_1);
    *(ASN1_OBJECT **)(puVar2 + 2) = pAVar3;
joined_r0x0029f0ac:
    if (pAVar3 != (ASN1_OBJECT *)0x0) {
      iVar1 = i2d_ECPKPARAMETERS(puVar2,out);
      if (iVar1 == 0) {
        ERR_put_error(0x10,0xbf,0x79,"ec_asn1.c",0x443);
        ECPKPARAMETERS_free(puVar2);
        return iVar1;
      }
      ECPKPARAMETERS_free(puVar2);
      return iVar1;
    }
  }
  else {
    iVar1 = EC_GROUP_get_curve_name(param_1);
    if (iVar1 != 0) {
      *puVar2 = 0;
      pAVar3 = OBJ_nid2obj(iVar1);
      *(ASN1_OBJECT **)(puVar2 + 2) = pAVar3;
      goto joined_r0x0029f0ac;
    }
  }
  ECPKPARAMETERS_free(puVar2);
LAB_0029f0bc:
  ERR_put_error(0x10,0xbf,0x78,"ec_asn1.c",0x43f);
  return 0;
}

