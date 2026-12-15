// 功能：功能未能确认；可见对 RAND_get_rand_method、RAND_OpenSSL 的调用。
// rea decompile_all
// name: RAND_poll
// address: 0x24ac5c
// body: available
// range: 0x24ac5c-0x24ad47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_poll(void)

{
  int iVar1;
  RAND_METHOD *pRVar2;
  RAND_METHOD *pRVar3;
  long lVar4;
  long lVar5;
  void *buf;
  ulong uVar6;
  uint uVar7;
  _func_3915 *p_Var8;
  
  pRVar2 = RAND_get_rand_method();
  pRVar3 = (RAND_METHOD *)RAND_OpenSSL();
  if (pRVar2 == pRVar3) {
    lVar4 = RAND_DRBG_get0_master();
    if (lVar4 != 0) {
      FUN_00249b44();
      iVar1 = FUN_002495f8(lVar4,0,0,0);
      FUN_00249b58(lVar4);
      return iVar1;
    }
  }
  else {
    lVar4 = FUN_0024a3d4(0x100,0x20,0x3000);
    if (lVar4 != 0) {
      lVar5 = FUN_0024b108();
      if ((lVar5 == 0) || (p_Var8 = pRVar2->add, p_Var8 == (_func_3915 *)0x0)) {
        uVar7 = 0;
      }
      else {
        buf = (void *)FUN_0024a578(lVar4);
        iVar1 = FUN_0024a588(lVar4);
        uVar6 = FUN_0024a580(lVar4);
        iVar1 = (*p_Var8)(buf,iVar1,(double)uVar6 * 0.125);
        uVar7 = (uint)(iVar1 != 0);
      }
      FUN_0024a528(lVar4);
      return uVar7;
    }
  }
  return 0;
}

