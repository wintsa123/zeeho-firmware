// 功能：功能未能确认；可见对 OPENSSL_strlcpy、strchr 的调用。
// rea decompile_all
// name: OSSL_STORE_open
// address: 0x268ff4
// body: available
// range: 0x268ff4-0x26917b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * OSSL_STORE_open(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  char *pcVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  char *local_110 [2];
  char acStack_100 [256];
  
  local_110[0] = "file";
  OPENSSL_strlcpy(acStack_100,param_1,0x100);
  pcVar2 = strchr(acStack_100,0x3a);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    iVar1 = strcasecmp(acStack_100,"file");
    if (iVar1 != 0) {
      iVar1 = strncmp(pcVar2 + 1,"//",2);
      uVar7 = (ulong)(iVar1 != 0) + 1;
      local_110[iVar1 != 0] = acStack_100;
      goto LAB_00269058;
    }
  }
  uVar7 = 1;
LAB_00269058:
  lVar5 = 0;
  lVar6 = 0;
  ERR_set_mark();
  for (uVar4 = 0; lVar5 == 0 && uVar4 < uVar7; uVar4 = uVar4 + 1) {
    lVar6 = FUN_0026a1b4(local_110[uVar4]);
    if (lVar6 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (**(code **)(lVar6 + 0x10))(lVar6,param_1,param_2,param_3);
    }
  }
  if (lVar5 != 0) {
    plVar3 = (long *)CRYPTO_zalloc(0x38,"crypto/store/store_lib.c",0x53);
    if (plVar3 != (long *)0x0) {
      *plVar3 = lVar6;
      plVar3[1] = lVar5;
      plVar3[2] = param_2;
      plVar3[3] = param_3;
      plVar3[4] = param_4;
      plVar3[5] = param_5;
      ERR_pop_to_mark();
      return plVar3;
    }
    ERR_put_error(0x2c,0x72,0x41,"crypto/store/store_lib.c",0x54);
  }
  ERR_clear_last_mark();
  if (lVar5 != 0) {
    (**(code **)(lVar6 + 0x48))(lVar5);
  }
  return (long *)0x0;
}

