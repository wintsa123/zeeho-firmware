// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free、d2i_X509_EXTENSIONS 的调用。
// rea decompile_all
// name: FUN_00140bd0
// address: 0x140bd0
// body: available
// range: 0x140bd0-0x140df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00140bd0(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  OCSP_RESPID *a;
  X509_EXTENSIONS *pXVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  uchar *local_28;
  undefined1 auStack_20 [8];
  long local_18;
  uchar *local_10;
  int local_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 200) == 0) && (param_4 == 0)) {
    iVar1 = FUN_00140480(param_2,param_1 + 0x648);
    if (iVar1 == 0) {
      uVar6 = 0x156;
LAB_00140c18:
      uVar5 = 0x6e;
      uVar4 = 0x32;
    }
    else {
      if (*(int *)(param_1 + 0x648) != 1) {
        *(undefined4 *)(param_1 + 0x648) = 0xffffffff;
        goto LAB_00140bf0;
      }
      iVar1 = FUN_00140340(param_2,auStack_20);
      if (iVar1 == 0) {
        uVar6 = 0x164;
        goto LAB_00140c18;
      }
      OPENSSL_sk_pop_free(*(undefined8 *)(param_1 + 0x660),OCSP_RESPID_free);
      if (local_18 == 0) {
        *(undefined8 *)(param_1 + 0x660) = 0;
LAB_00140ce0:
        iVar1 = FUN_001403ac(param_2,&local_10);
        if (iVar1 == 0) {
          FUN_0014345c(param_1,0x32,0x241,0x6e,"ssl/statem/extensions_srvr.c",0x1a2);
          return 0;
        }
        if (CONCAT44(uStack_4,local_8) != 0) {
          local_28 = local_10;
          OPENSSL_sk_pop_free(*(undefined8 *)(param_1 + 0x668),X509_EXTENSION_free);
          pXVar3 = d2i_X509_EXTENSIONS((X509_EXTENSIONS **)0x0,&local_28,(long)local_8);
          *(X509_EXTENSIONS **)(param_1 + 0x668) = pXVar3;
          if ((pXVar3 == (X509_EXTENSIONS *)0x0) ||
             (local_28 != local_10 + CONCAT44(uStack_4,local_8))) {
            uVar6 = 0x1af;
            goto LAB_00140c18;
          }
        }
        goto LAB_00140bf0;
      }
      lVar2 = OPENSSL_sk_new_null();
      *(long *)(param_1 + 0x660) = lVar2;
      if (lVar2 == 0) {
        uVar6 = 0x171;
        uVar5 = 0x41;
      }
      else {
        do {
          if (local_18 == 0) goto LAB_00140ce0;
          iVar1 = FUN_00140340(auStack_20,&local_10);
          if ((iVar1 == 0) || (CONCAT44(uStack_4,local_8) == 0)) {
            uVar6 = 0x180;
            goto LAB_00140c18;
          }
          local_28 = local_10;
          a = d2i_OCSP_RESPID((OCSP_RESPID **)0x0,&local_28,(long)local_8);
          if (a == (OCSP_RESPID *)0x0) {
            uVar6 = 0x18a;
            goto LAB_00140c18;
          }
          if (local_28 != local_10 + CONCAT44(uStack_4,local_8)) {
            OCSP_RESPID_free(a);
            uVar6 = 0x191;
            goto LAB_00140c18;
          }
          iVar1 = OPENSSL_sk_push(*(undefined8 *)(param_1 + 0x660),a);
        } while (iVar1 != 0);
        OCSP_RESPID_free(a);
        uVar6 = 0x199;
        uVar5 = 0x44;
      }
      uVar4 = 0x50;
    }
    FUN_0014345c(param_1,uVar4,0x241,uVar5,"ssl/statem/extensions_srvr.c",uVar6);
    uVar7 = 0;
  }
  else {
LAB_00140bf0:
    uVar7 = 1;
  }
  return uVar7;
}

