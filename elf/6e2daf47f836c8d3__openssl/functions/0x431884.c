// 功能：功能未能确认；可见对 X509_ALGOR_get0、OBJ_obj2nid 的调用。
// rea decompile_all
// name: FUN_00431884
// address: 0x431884
// body: available
// range: 0x431884-0x431b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00431884(X509_ALGOR *param_1)

{
  BIO *pBVar1;
  int iVar2;
  int n;
  char *pcVar3;
  PBE2PARAM *a;
  char *param3;
  PBKDF2PARAM *a_00;
  long lVar4;
  undefined8 *puVar5;
  long param4;
  long param5;
  PBEPARAM *a_01;
  int local_14;
  ASN1_OBJECT *local_10;
  ASN1_STRING *local_8;
  
  X509_ALGOR_get0(&local_10,&local_14,&local_8,param_1);
  iVar2 = OBJ_obj2nid(local_10);
  pBVar1 = bio_err;
  pcVar3 = OBJ_nid2ln(iVar2);
  BIO_printf(pBVar1,"%s",pcVar3);
  if (iVar2 == 0xa1) {
    if ((local_14 == 0x10) &&
       (a = ASN1_item_unpack(local_8,(ASN1_ITEM *)PBE2PARAM_it), a != (PBE2PARAM *)0x0)) {
      X509_ALGOR_get0(&local_10,&local_14,&local_8,a->keyfunc);
      iVar2 = OBJ_obj2nid(local_10);
      X509_ALGOR_get0(&local_10,(int *)0x0,(void **)0x0,a->encryption);
      n = OBJ_obj2nid(local_10);
      pBVar1 = bio_err;
      pcVar3 = OBJ_nid2ln(iVar2);
      param3 = OBJ_nid2sn(n);
      BIO_printf(pBVar1,", %s, %s",pcVar3,param3);
      if (iVar2 == 0x45) {
        if ((local_14 != 0x10) ||
           (a_00 = ASN1_item_unpack(local_8,(ASN1_ITEM *)PBKDF2PARAM_it), a_00 == (PBKDF2PARAM *)0x0
           )) goto LAB_004318f0;
        if (a_00->prf == (X509_ALGOR *)0x0) {
          iVar2 = 0xa3;
        }
        else {
          X509_ALGOR_get0(&local_10,(int *)0x0,(void **)0x0,a_00->prf);
          iVar2 = OBJ_obj2nid(local_10);
        }
        pBVar1 = bio_err;
        lVar4 = ASN1_INTEGER_get(a_00->iter);
        pcVar3 = OBJ_nid2sn(iVar2);
        BIO_printf(pBVar1,", Iteration %ld, PRF %s",lVar4,pcVar3);
        PBKDF2PARAM_free(a_00);
      }
      else if (iVar2 == 0x3cd) {
        if ((local_14 != 0x10) ||
           (puVar5 = ASN1_item_unpack(local_8,(ASN1_ITEM *)SCRYPT_PARAMS_it), pBVar1 = bio_err,
           puVar5 == (undefined8 *)0x0)) goto LAB_004318f0;
        iVar2 = ASN1_STRING_length((ASN1_STRING *)*puVar5);
        lVar4 = ASN1_INTEGER_get((ASN1_INTEGER *)puVar5[1]);
        param4 = ASN1_INTEGER_get((ASN1_INTEGER *)puVar5[2]);
        param5 = ASN1_INTEGER_get((ASN1_INTEGER *)puVar5[3]);
        BIO_printf(pBVar1,", Salt length: %d, Cost(N): %ld, Block size(r): %ld, Paralelizm(p): %ld",
                   iVar2,lVar4,param4,param5);
        SCRYPT_PARAMS_free(puVar5);
      }
      PBE2PARAM_free(a);
      goto LAB_00431a1c;
    }
  }
  else if ((local_14 == 0x10) &&
          (a_01 = ASN1_item_unpack(local_8,(ASN1_ITEM *)PBEPARAM_it), pBVar1 = bio_err,
          a_01 != (PBEPARAM *)0x0)) {
    lVar4 = ASN1_INTEGER_get(a_01->iter);
    BIO_printf(pBVar1,", Iteration %ld",lVar4);
    PBEPARAM_free(a_01);
    goto LAB_00431a1c;
  }
LAB_004318f0:
  BIO_puts(bio_err,", <unsupported parameters>");
LAB_00431a1c:
  BIO_puts(bio_err,"\n");
  return 1;
}

