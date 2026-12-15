// 功能：功能未能确认；可见对 ERR_put_error、EC_GROUP_set_asn1_flag 的调用。
// rea decompile_all
// name: FUN_00261350
// address: 0x261350
// body: available
// range: 0x261350-0x2614f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00261350(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  void *__dest;
  EC_GROUP *pEVar1;
  undefined8 uVar2;
  int reason;
  int line;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  if (param_2 == 0x1002) {
    if ((EC_GROUP *)*puVar3 == (EC_GROUP *)0x0) {
      line = 0xb6;
      reason = 0x6d;
LAB_00261420:
      ERR_put_error(0x35,0x6d,reason,"crypto/sm2/sm2_pmeth.c",line);
      return 0;
    }
    EC_GROUP_set_asn1_flag((EC_GROUP *)*puVar3,param_3);
  }
  else {
    if (param_2 < 0x1003) {
      if (param_2 != 0xd) {
        if (param_2 != 0x1001) {
          if (param_2 == 1) {
            puVar3[1] = param_4;
            return 1;
          }
          return 0xfffffffe;
        }
        pEVar1 = EC_GROUP_new_by_curve_name(param_3);
        if (pEVar1 != (EC_GROUP *)0x0) {
          EC_GROUP_free((EC_GROUP *)*puVar3);
          *puVar3 = pEVar1;
          return 1;
        }
        line = 0xad;
        reason = 0x6c;
        goto LAB_00261420;
      }
      uVar2 = puVar3[1];
    }
    else {
      if (param_2 == 0x100c) {
        memcpy(param_4,(void *)puVar3[2],puVar3[3]);
        return 1;
      }
      if (param_2 != 0x100d) {
        if (param_2 != 0x100b) {
          return 0xfffffffe;
        }
        if (param_3 < 1) {
          CRYPTO_free((void *)puVar3[2]);
          puVar3[2] = 0;
        }
        else {
          __dest = CRYPTO_malloc(param_3,"crypto/sm2/sm2_pmeth.c",0xc6);
          if (__dest == (void *)0x0) {
            line = 200;
            reason = 0x41;
            goto LAB_00261420;
          }
          memcpy(__dest,param_4,(long)param_3);
          CRYPTO_free((void *)puVar3[2]);
          puVar3[2] = __dest;
        }
        puVar3[3] = (long)param_3;
        *(undefined4 *)(puVar3 + 4) = 1;
        return 1;
      }
      uVar2 = puVar3[3];
    }
    *param_4 = uVar2;
  }
  return 1;
}

