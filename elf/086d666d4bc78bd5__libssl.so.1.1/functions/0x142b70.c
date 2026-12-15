// 功能：功能未能确认；可见对 EVP_PKEY_get1_tls_encodedpoint、EVP_PKEY_free 的调用。
// rea decompile_all
// name: FUN_00142b70
// address: 0x142b70
// body: available
// range: 0x142b70-0x142d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00142b70(long param_1,undefined8 param_2)

{
  int iVar1;
  EVP_PKEY *pkey;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  void *local_8;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0xa8) + 0x408);
  if (*(int *)(param_1 + 0x4e0) == 1) {
    if (lVar5 != 0) {
      return (bool)2;
    }
    iVar1 = FUN_00120b44(param_2,0x33,2);
    if (((iVar1 != 0) && (iVar1 = FUN_00120a08(param_2,2), iVar1 != 0)) &&
       ((iVar1 = FUN_00120b44(param_2,*(undefined2 *)(*(long *)(param_1 + 0xa8) + 0x406),2),
        iVar1 != 0 && (iVar1 = FUN_00120668(param_2), iVar1 != 0)))) {
      return true;
    }
    uVar4 = 0x696;
  }
  else if (lVar5 == 0) {
    if ((*(int *)(param_1 + 200) != 0) && (iVar1 = FUN_00156e38(param_1,0,0), iVar1 != 0)) {
      return (bool)2;
    }
    uVar4 = 0x6a1;
  }
  else {
    iVar1 = FUN_00120b44(param_2,0x33,2);
    if (((iVar1 != 0) && (iVar1 = FUN_00120a08(param_2,2), iVar1 != 0)) &&
       (iVar1 = FUN_00120b44(param_2,*(undefined2 *)(*(long *)(param_1 + 0xa8) + 0x406),2),
       iVar1 != 0)) {
      pkey = (EVP_PKEY *)FUN_00129668(lVar5);
      if (pkey != (EVP_PKEY *)0x0) {
        lVar2 = EVP_PKEY_get1_tls_encodedpoint(pkey,&local_8);
        if (lVar2 == 0) {
          FUN_0014345c(param_1,0x50,0x1c8,0x10,"ssl/statem/extensions_srvr.c",0x6ba);
          EVP_PKEY_free(pkey);
          return false;
        }
        iVar1 = FUN_00120c54(param_2,local_8,lVar2,2);
        if ((iVar1 == 0) || (iVar1 = FUN_00120668(param_2), iVar1 == 0)) {
          FUN_0014345c(param_1,0x50,0x1c8,0x44,"ssl/statem/extensions_srvr.c",0x6c2);
          EVP_PKEY_free(pkey);
          CRYPTO_free(local_8);
          return false;
        }
        CRYPTO_free(local_8);
        *(EVP_PKEY **)(*(long *)(param_1 + 0xa8) + 0x240) = pkey;
        iVar1 = FUN_00129908(param_1,pkey,lVar5,1);
        return iVar1 != 0;
      }
      uVar4 = 0x6b2;
      uVar3 = 0x41;
      goto LAB_00142be0;
    }
    uVar4 = 0x6ab;
  }
  uVar3 = 0x44;
LAB_00142be0:
  FUN_0014345c(param_1,0x50,0x1c8,uVar3,"ssl/statem/extensions_srvr.c",uVar4);
  return false;
}

