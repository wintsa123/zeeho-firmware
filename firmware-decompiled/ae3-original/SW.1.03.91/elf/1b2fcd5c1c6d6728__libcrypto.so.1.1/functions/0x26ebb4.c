// 功能：功能未能确认；可见对 TS_RESP_verify_signature、TS_TST_INFO_get_version 的调用。
// rea decompile_all
// name: FUN_0026ebb4
// address: 0x26ebb4
// body: available
// range: 0x26ebb4-0x26ed97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026ebb4(uint *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int line;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 local_1c;
  X509 *local_18;
  X509_ALGOR *local_10;
  void *local_8;
  
  local_1c = 0;
  uVar4 = *param_1;
  local_18 = (X509 *)0x0;
  local_10 = (X509_ALGOR *)0x0;
  local_8 = (void *)0x0;
  lVar6 = *(long *)(param_3 + 0x40);
  if ((((uVar4 >> 6 & 1) != 0) && (lVar6 != 0)) || ((uVar4 >> 7 & 1) != 0)) {
    uVar4 = uVar4 | 1;
  }
  if (((uVar4 & 1) == 0) ||
     (iVar1 = TS_RESP_verify_signature
                        (param_2,*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 2),&local_18
                        ), iVar1 != 0)) {
    if (((uVar4 >> 1 & 1) == 0) || (lVar2 = TS_TST_INFO_get_version(param_3), lVar2 == 1)) {
      if (((uVar4 >> 2 & 1) == 0) ||
         (iVar1 = OBJ_cmp(*(ASN1_OBJECT **)(param_1 + 6),*(ASN1_OBJECT **)(param_3 + 8)), iVar1 == 0
         )) {
        if ((((uVar4 >> 3 & 1) != 0) &&
            (iVar1 = FUN_0026e67c(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 10),
                                  param_1[0xc],*(undefined8 *)(param_3 + 0x10)), iVar1 == 0)) ||
           (((uVar4 >> 4 & 1) != 0 &&
            ((iVar1 = FUN_0026e4ec(*(undefined8 *)(param_1 + 0xe),*(undefined8 *)(param_3 + 0x10),
                                   &local_10,&local_8,&local_1c), iVar1 == 0 ||
             (iVar1 = FUN_0026e67c(local_10,local_8,local_1c,*(undefined8 *)(param_3 + 0x10)),
             iVar1 == 0)))))) goto LAB_0026ec40;
        if ((uVar4 >> 5 & 1) == 0) {
LAB_0026ed30:
          if ((((uVar4 >> 6 & 1) == 0) || (lVar6 == 0)) ||
             (iVar1 = FUN_0026e414(lVar6,local_18), iVar1 != 0)) {
            if (((uVar4 >> 7 & 1) == 0) ||
               (iVar1 = FUN_0026e414(*(undefined8 *)(param_1 + 0x12),local_18), iVar1 != 0)) {
              uVar5 = 1;
              goto LAB_0026ec44;
            }
            iVar3 = 0x1ca;
            iVar1 = 0x70;
          }
          else {
            iVar3 = 0x1c5;
            iVar1 = 0x6f;
          }
          uVar5 = 0;
          ERR_put_error(0x2f,0x95,iVar1,"crypto/ts/ts_rsp_verify.c",iVar3);
          goto LAB_0026ec44;
        }
        if (*(ASN1_INTEGER **)(param_3 + 0x38) == (ASN1_INTEGER *)0x0) {
          line = 0x28c;
          iVar3 = 0x69;
        }
        else {
          iVar1 = ASN1_INTEGER_cmp(*(ASN1_INTEGER **)(param_1 + 0x10),
                                   *(ASN1_INTEGER **)(param_3 + 0x38));
          if (iVar1 == 0) goto LAB_0026ed30;
          line = 0x292;
          iVar3 = 0x68;
        }
        iVar1 = 0x65;
      }
      else {
        line = 0x22e;
        iVar3 = 0x6c;
        iVar1 = 0x66;
      }
    }
    else {
      line = 0x1b1;
      iVar3 = 0x71;
      iVar1 = 0x95;
    }
    ERR_put_error(0x2f,iVar1,iVar3,"crypto/ts/ts_rsp_verify.c",line);
  }
LAB_0026ec40:
  uVar5 = 0;
LAB_0026ec44:
  X509_free(local_18);
  X509_ALGOR_free(local_10);
  CRYPTO_free(local_8);
  return uVar5;
}

