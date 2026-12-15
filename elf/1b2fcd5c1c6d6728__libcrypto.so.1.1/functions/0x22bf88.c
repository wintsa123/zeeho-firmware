// 功能：功能未能确认；可见对 EVP_MD_type、EVP_md5 的调用。
// rea decompile_all
// name: FUN_0022bf88
// address: 0x22bf88
// body: available
// range: 0x22bf88-0x22c15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0022bf88(long param_1,long param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  int func;
  int line;
  ulong uVar4;
  undefined8 *puVar5;
  EVP_MD *pEVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  puVar5 = *(undefined8 **)(param_1 + 0x28);
  pEVar6 = (EVP_MD *)*puVar5;
  if (pEVar6 == (EVP_MD *)0x0) {
    line = 0x81;
    iVar2 = 0x69;
  }
  else {
    lVar8 = puVar5[1];
    if (lVar8 == 0) {
      line = 0x85;
      iVar2 = 0x6b;
    }
    else {
      lVar9 = puVar5[0x83];
      if (lVar9 != 0) {
        uVar4 = puVar5[2];
        lVar7 = *param_3;
        puVar5 = puVar5 + 3;
        iVar2 = EVP_MD_type(pEVar6);
        if (iVar2 != 0x72) {
          iVar2 = FUN_0022bb80(pEVar6,lVar8,uVar4,puVar5,lVar9,param_2,lVar7);
          return iVar2 != 0;
        }
        pEVar6 = EVP_md5();
        lVar1 = (uVar4 & 1) + (uVar4 >> 1);
        iVar2 = FUN_0022bb80(pEVar6,lVar8,lVar1,puVar5,lVar9,param_2,lVar7);
        if (iVar2 == 0) {
          return false;
        }
        pvVar3 = CRYPTO_malloc((int)lVar7,"crypto/kdf/tls1_prf.c",0x104);
        if (pvVar3 != (void *)0x0) {
          pEVar6 = EVP_sha1();
          iVar2 = FUN_0022bb80(pEVar6,lVar8 + (uVar4 >> 1),lVar1,puVar5,lVar9,pvVar3,lVar7);
          if (iVar2 == 0) {
            CRYPTO_clear_free(pvVar3,lVar7,"crypto/kdf/tls1_prf.c",0x10a);
            return false;
          }
          for (lVar8 = 0; lVar7 != lVar8; lVar8 = lVar8 + 1) {
            *(byte *)(param_2 + lVar8) =
                 *(byte *)(param_2 + lVar8) ^ *(byte *)((long)pvVar3 + lVar8);
          }
          CRYPTO_clear_free(pvVar3,lVar7,"crypto/kdf/tls1_prf.c",0x10f);
          return true;
        }
        line = 0x105;
        iVar2 = 0x41;
        func = 0x6f;
        goto LAB_0022bfc4;
      }
      line = 0x89;
      iVar2 = 0x6a;
    }
  }
  func = 0x65;
LAB_0022bfc4:
  ERR_put_error(0x34,func,iVar2,"crypto/kdf/tls1_prf.c",line);
  return false;
}

