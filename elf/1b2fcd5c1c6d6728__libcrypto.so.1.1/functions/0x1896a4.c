// 功能：功能未能确认；可见对 ERR_put_error、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: FUN_001896a4
// address: 0x1896a4
// body: available
// range: 0x1896a4-0x1899a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001896a4(long ****param_1,long *param_2,long param_3,ulong *param_4,undefined1 param_5,
            undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  long ***ppplVar8;
  long ****pppplVar9;
  long local_28;
  char local_19;
  long ****local_18;
  long local_10;
  ASN1_VALUE *local_8;
  
  if (param_1 != (long ****)0x0) {
    uVar4 = *param_4;
    local_10 = *param_2;
    uVar2 = (uint)uVar4;
    uVar6 = uVar2 & 0xc0;
    pppplVar9 = param_1;
    if ((uVar2 >> 0xc & 1) != 0) {
      pppplVar9 = (long ****)&local_18;
      local_18 = param_1;
    }
    local_28 = param_3;
    if ((uVar4 & 6) == 0) {
      if ((uVar4 & 8) == 0) {
        iVar3 = FUN_00188f40(pppplVar9,&local_10,param_3,param_4[4],0xffffffff,0,param_5,param_6,
                             param_7);
        if (iVar3 != 0) goto LAB_0018993c;
        iVar3 = 0x273;
      }
      else {
        iVar3 = FUN_00188f40(pppplVar9,&local_10,param_3,param_4[4],param_4[1],uVar6,param_5,param_6
                             ,param_7);
        if (iVar3 != 0) {
LAB_0018993c:
          if (iVar3 == -1) {
            return 0xffffffff;
          }
LAB_00189998:
          *param_2 = local_10;
          return 1;
        }
        iVar3 = 0x26a;
      }
LAB_00189750:
      ERR_put_error(0xd,0x83,0x3a,"crypto/asn1/tasn_dec.c",iVar3);
      return 0;
    }
    if ((uVar4 & 8) == 0) {
      uVar6 = uVar2 & 2;
      if ((uVar2 >> 1 & 1) == 0) {
        uVar7 = 0x10;
      }
      else {
        uVar6 = 0;
        uVar7 = 0x11;
      }
    }
    else {
      uVar7 = (undefined4)param_4[1];
    }
    iVar3 = FUN_00188448(&local_28,0,0,&local_19,0,&local_10,param_3,uVar7,uVar6,param_5,param_6);
    if (iVar3 == 0) {
      iVar3 = 0x229;
      goto LAB_00189750;
    }
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    ppplVar8 = *pppplVar9;
    if (ppplVar8 == (long ***)0x0) {
      ppplVar8 = (long ***)OPENSSL_sk_new_null();
      *pppplVar9 = ppplVar8;
    }
    else {
      while (iVar3 = OPENSSL_sk_num(ppplVar8), 0 < iVar3) {
        local_8 = (ASN1_VALUE *)OPENSSL_sk_pop(ppplVar8);
        ASN1_item_ex_free(&local_8,(ASN1_ITEM *)param_4[4]);
      }
    }
    if (*pppplVar9 == (long ***)0x0) {
      iVar5 = 0x23c;
      iVar3 = 0x41;
LAB_0018982c:
      ERR_put_error(0xd,0x83,iVar3,"crypto/asn1/tasn_dec.c",iVar5);
    }
    else {
      do {
        lVar1 = local_10;
        if (local_28 < 1) {
LAB_00189854:
          if (local_19 == '\0') goto LAB_00189998;
          iVar5 = 0x261;
          iVar3 = 0x89;
          goto LAB_0018982c;
        }
        if ((local_28 != 1) && (iVar3 = FUN_0018865c(&local_10), iVar3 != 0)) {
          if (local_19 != '\0') {
            local_19 = '\0';
            local_28 = local_28 - (local_10 - lVar1);
            goto LAB_00189854;
          }
          iVar5 = 0x248;
          iVar3 = 0x9f;
          goto LAB_0018982c;
        }
        local_8 = (ASN1_VALUE *)0x0;
        iVar3 = FUN_00188f40(&local_8,&local_10,local_28,param_4[4],0xffffffff,0,0,param_6,param_7);
        if (iVar3 == 0) {
          iVar5 = 0x254;
          iVar3 = 0x3a;
          goto LAB_001898b0;
        }
        local_28 = local_28 - (local_10 - lVar1);
        iVar3 = OPENSSL_sk_push(*pppplVar9,local_8);
      } while (iVar3 != 0);
      iVar5 = 0x25b;
      iVar3 = 0x41;
LAB_001898b0:
      ERR_put_error(0xd,0x83,iVar3,"crypto/asn1/tasn_dec.c",iVar5);
      ASN1_item_free(local_8,(ASN1_ITEM *)param_4[4]);
    }
  }
  return 0;
}

