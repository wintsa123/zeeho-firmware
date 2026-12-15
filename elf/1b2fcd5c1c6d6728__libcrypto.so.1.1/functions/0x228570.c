// 功能：功能未能确认；可见对 OPENSSL_sk_num、CRYPTO_malloc 的调用。
// rea decompile_all
// name: CRYPTO_dup_ex_data
// address: 0x228570
// body: available
// range: 0x228570-0x228733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CRYPTO_dup_ex_data(int class_index,CRYPTO_EX_DATA *to,CRYPTO_EX_DATA *from)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *val;
  undefined1 *ptr;
  ulong uVar6;
  void *local_58;
  undefined1 auStack_50 [80];
  
  if (from->sk == (stack_st_void *)0x0) {
LAB_00228590:
    iVar2 = 1;
  }
  else {
    puVar4 = (undefined8 *)FUN_00228008(class_index);
    if (puVar4 != (undefined8 *)0x0) {
      iVar1 = OPENSSL_sk_num(*puVar4);
      iVar2 = OPENSSL_sk_num(from->sk);
      if (iVar1 < iVar2) {
        iVar2 = iVar1;
      }
      if (iVar2 < 1) {
LAB_002285e8:
        ptr = (undefined1 *)0x0;
      }
      else {
        if (iVar2 < 10) {
          ptr = auStack_50;
        }
        else {
          ptr = CRYPTO_malloc(iVar2 << 3,"crypto/ex_data.c",0x115);
          if (ptr == (undefined1 *)0x0) goto LAB_002285e8;
        }
        uVar6 = 0;
        do {
          uVar5 = OPENSSL_sk_value(*puVar4,uVar6 & 0xffffffff);
          *(undefined8 *)(ptr + uVar6 * 8) = uVar5;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < iVar2);
      }
      CRYPTO_THREAD_unlock(DAT_00310898);
      if (iVar2 == 0) goto LAB_00228590;
      if (ptr != (undefined1 *)0x0) {
        val = CRYPTO_get_ex_data(to,iVar2 + -1);
        iVar1 = CRYPTO_set_ex_data(to,iVar2 + -1,val);
        if (iVar1 == 0) {
LAB_00228690:
          iVar2 = 0;
        }
        else {
          for (uVar6 = 0; iVar1 = (int)uVar6, iVar1 < iVar2; uVar6 = uVar6 + 1) {
            local_58 = CRYPTO_get_ex_data(from,iVar1);
            puVar4 = *(undefined8 **)(ptr + uVar6 * 8);
            if (((puVar4 != (undefined8 *)0x0) && ((code *)puVar4[4] != (code *)0x0)) &&
               (iVar3 = (*(code *)puVar4[4])(to,from,&local_58,uVar6 & 0xffffffff,*puVar4,puVar4[1])
               , iVar3 == 0)) goto LAB_00228690;
            CRYPTO_set_ex_data(to,iVar1,local_58);
          }
          iVar2 = 1;
        }
        if (ptr == auStack_50) {
          return iVar2;
        }
        CRYPTO_free(ptr);
        return iVar2;
      }
      ERR_put_error(0xf,0x6e,0x41,"crypto/ex_data.c",0x11f);
    }
    iVar2 = 0;
  }
  return iVar2;
}

