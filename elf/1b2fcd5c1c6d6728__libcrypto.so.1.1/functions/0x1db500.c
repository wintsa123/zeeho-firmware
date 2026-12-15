// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: EC_KEY_new_method
// address: 0x1db500
// body: available
// range: 0x1db500-0x1db65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_KEY * EC_KEY_new_method(ENGINE *param_1)

{
  int iVar1;
  EC_KEY *key;
  long lVar2;
  undefined8 uVar3;
  int reason;
  
  key = (EC_KEY *)CRYPTO_zalloc(0x50,"crypto/ec/ec_kmeth.c",0x4b);
  if (key == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xf5,0x41,"crypto/ec/ec_kmeth.c",0x4e);
    return (EC_KEY *)0x0;
  }
  *(undefined4 *)(key + 0x38) = 1;
  lVar2 = CRYPTO_THREAD_lock_new();
  *(long *)(key + 0x48) = lVar2;
  if (lVar2 == 0) {
    ERR_put_error(0x10,0xf5,0x41,"crypto/ec/ec_kmeth.c",0x55);
    CRYPTO_free(key);
    return (EC_KEY *)0x0;
  }
  uVar3 = EC_KEY_get_default_method();
  *(undefined8 *)key = uVar3;
  if (param_1 == (ENGINE *)0x0) {
    uVar3 = ENGINE_get_default_EC();
    *(undefined8 *)(key + 8) = uVar3;
LAB_001db5e8:
    if (*(long *)(key + 8) != 0) {
      lVar2 = ENGINE_get_EC();
      *(long *)key = lVar2;
      if (lVar2 == 0) {
        iVar1 = 0x67;
        goto LAB_001db5c8;
      }
    }
    *(undefined4 *)(key + 0x10) = 1;
    *(undefined4 *)(key + 0x34) = 4;
    iVar1 = CRYPTO_new_ex_data(8,key,(CRYPTO_EX_DATA *)(key + 0x40));
    if (iVar1 == 0) goto LAB_001db5d8;
    if (*(code **)(*(long *)key + 0x10) == (code *)0x0) {
      return key;
    }
    iVar1 = (**(code **)(*(long *)key + 0x10))(key);
    if (iVar1 != 0) {
      return key;
    }
    iVar1 = 0x75;
    reason = 0x46;
  }
  else {
    iVar1 = ENGINE_init(param_1);
    if (iVar1 != 0) {
      *(ENGINE **)(key + 8) = param_1;
      goto LAB_001db5e8;
    }
    iVar1 = 0x5e;
LAB_001db5c8:
    reason = 0x26;
  }
  ERR_put_error(0x10,0xf5,reason,"crypto/ec/ec_kmeth.c",iVar1);
LAB_001db5d8:
  EC_KEY_free(key);
  return (EC_KEY *)0x0;
}

