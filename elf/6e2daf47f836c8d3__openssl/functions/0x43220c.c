// 功能：功能未能确认；可见对 PKCS12_unpack_authsafes、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0043220c
// address: 0x43220c
// body: available
// range: 0x43220c-0x432393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0043220c(undefined8 param_1,PKCS12 *param_2,char *param_3,int param_4,uint param_5,
            undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  stack_st_PKCS7 *psVar2;
  PKCS7 *p7;
  stack_st_PKCS12_SAFEBAG *psVar3;
  int iVar4;
  undefined4 uVar5;
  
  psVar2 = PKCS12_unpack_authsafes(param_2);
  if (psVar2 == (stack_st_PKCS7 *)0x0) {
    uVar5 = 0;
  }
  else {
    for (iVar4 = 0; iVar1 = OPENSSL_sk_num(psVar2), iVar4 < iVar1; iVar4 = iVar4 + 1) {
      p7 = (PKCS7 *)OPENSSL_sk_value(psVar2,iVar4);
      iVar1 = OBJ_obj2nid(p7->type);
      if (iVar1 == 0x15) {
        psVar3 = PKCS12_unpack_p7data(p7);
        if ((param_5 & 4) != 0) {
          BIO_printf(bio_err,"PKCS7 Data\n");
        }
LAB_004322c8:
        if (psVar3 == (stack_st_PKCS12_SAFEBAG *)0x0) {
          uVar5 = 0;
          goto LAB_004322fc;
        }
        iVar1 = FUN_00432170(param_1,psVar3,param_3,param_4,param_5,param_6,param_7);
        if (iVar1 == 0) {
          OPENSSL_sk_pop_free(psVar3,PKCS12_SAFEBAG_free);
          uVar5 = 0;
          goto LAB_004322fc;
        }
        OPENSSL_sk_pop_free(psVar3,PKCS12_SAFEBAG_free);
      }
      else if (iVar1 == 0x1a) {
        if ((param_5 & 4) != 0) {
          BIO_printf(bio_err,"PKCS7 Encrypted data: ");
          FUN_00431884((((p7->d).sign)->md_algs->stack).data);
        }
        psVar3 = PKCS12_unpack_p7encdata(p7,param_3,param_4);
        goto LAB_004322c8;
      }
    }
    uVar5 = 1;
LAB_004322fc:
    OPENSSL_sk_pop_free(psVar2,PKCS7_free);
  }
  return uVar5;
}

