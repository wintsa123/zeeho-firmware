// 功能：功能未能确认；可见对 strchr、CRYPTO_THREAD_run_once 的调用。
// rea decompile_all
// name: FUN_00269fd8
// address: 0x269fd8
// body: available
// range: 0x269fd8-0x26a17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00269fd8(undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int line;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_1;
  iVar2 = FUN_001bf340(*pbVar5,3);
  if (iVar2 != 0) {
    while ((*pbVar5 != 0 &&
           (((iVar2 = FUN_001bf340(*pbVar5,3), iVar2 != 0 ||
             (iVar2 = FUN_001bf340(*pbVar5,4), iVar2 != 0)) ||
            (pcVar3 = strchr("+-.",(uint)*pbVar5), pcVar3 != (char *)0x0))))) {
      pbVar5 = pbVar5 + 1;
    }
  }
  if (*pbVar5 == 0) {
    if (((param_1[2] == 0) || (param_1[6] == 0)) ||
       ((param_1[7] == 0 || ((param_1[8] == 0 || (param_1[9] == 0)))))) {
      line = 0xae;
      iVar2 = 0x74;
    }
    else {
      iVar2 = CRYPTO_THREAD_run_once(&DAT_00310c9c,FUN_00269e9c);
      if ((iVar2 != 0) && (DAT_00310c98 != 0)) {
        CRYPTO_THREAD_write_lock(DAT_00310c90);
        if (DAT_00310ca0 == 0) {
          DAT_00310ca0 = OPENSSL_LH_new(&LAB_00269e94,&LAB_00269e88);
        }
        if (DAT_00310ca0 == 0) {
          bVar1 = false;
        }
        else {
          lVar4 = OPENSSL_LH_insert(DAT_00310ca0,param_1);
          if (lVar4 == 0) {
            iVar2 = OPENSSL_LH_error(DAT_00310ca0);
            bVar1 = iVar2 == 0;
          }
          else {
            bVar1 = true;
          }
        }
        CRYPTO_THREAD_unlock(DAT_00310c90);
        return bVar1;
      }
      line = 0xb4;
      iVar2 = 0x41;
    }
    ERR_put_error(0x2c,0x75,iVar2,"crypto/store/store_register.c",line);
  }
  else {
    ERR_put_error(0x2c,0x75,0x6a,"crypto/store/store_register.c",0xa5);
    ERR_add_error_data(2,"scheme=",*param_1);
  }
  return false;
}

