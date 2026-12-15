// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: DH_new_method
// address: 0x1c8064
// body: available
// range: 0x1c8064-0x1c81c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DH * DH_new_method(ENGINE *engine)

{
  int iVar1;
  DH *dh;
  ENGINE *pEVar2;
  DH_METHOD *pDVar3;
  code *pcVar4;
  int reason;
  
  dh = (DH *)CRYPTO_zalloc(0x90,"crypto/dh/dh_lib.c",0x2c);
  if (dh == (DH *)0x0) {
    ERR_put_error(5,0x69,0x41,"crypto/dh/dh_lib.c",0x2f);
    return (DH *)0x0;
  }
  dh->references = 1;
  pEVar2 = (ENGINE *)CRYPTO_THREAD_lock_new();
  dh->engine = pEVar2;
  if (pEVar2 == (ENGINE *)0x0) {
    ERR_put_error(5,0x69,0x41,"crypto/dh/dh_lib.c",0x36);
    CRYPTO_free(dh);
    return (DH *)0x0;
  }
  pDVar3 = DH_get_default_method();
  *(DH_METHOD **)&(dh->ex_data).dummy = pDVar3;
  dh->flags = pDVar3->flags;
  if (engine == (ENGINE *)0x0) {
    pDVar3 = (DH_METHOD *)ENGINE_get_default_DH();
    dh->meth = pDVar3;
LAB_001c8154:
    if (dh->meth != (DH_METHOD *)0x0) {
      pDVar3 = ENGINE_get_DH((ENGINE *)dh->meth);
      *(DH_METHOD **)&(dh->ex_data).dummy = pDVar3;
      if (pDVar3 == (DH_METHOD *)0x0) {
        iVar1 = 0x49;
        goto LAB_001c8134;
      }
    }
    dh->flags = *(int *)(*(long *)&(dh->ex_data).dummy + 0x30);
    iVar1 = CRYPTO_new_ex_data(6,dh,&dh->ex_data);
    if (iVar1 == 0) goto LAB_001c8144;
    pcVar4 = *(code **)(*(long *)&(dh->ex_data).dummy + 0x20);
    if (pcVar4 == (code *)0x0) {
      return dh;
    }
    iVar1 = (*pcVar4)(dh);
    if (iVar1 != 0) {
      return dh;
    }
    iVar1 = 0x55;
    reason = 0x46;
  }
  else {
    iVar1 = ENGINE_init(engine);
    if (iVar1 != 0) {
      dh->meth = (DH_METHOD *)engine;
      goto LAB_001c8154;
    }
    iVar1 = 0x40;
LAB_001c8134:
    reason = 0x26;
  }
  ERR_put_error(5,0x69,reason,"crypto/dh/dh_lib.c",iVar1);
LAB_001c8144:
  DH_free(dh);
  return (DH *)0x0;
}

