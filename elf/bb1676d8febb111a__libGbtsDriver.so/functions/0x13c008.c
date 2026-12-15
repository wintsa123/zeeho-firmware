// 功能：功能未能确认；可见对 sleep、syscall 的调用。
// rea decompile_all
// name: FUN_0013c008
// address: 0x13c008
// body: available
// range: 0x13c008-0x13c087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0013c008(int param_1)

{
  char *__s;
  FILE *__stream;
  int iVar1;
  ulong uVar2;
  tm *__tp;
  ulong uVar3;
  undefined1 *puVar4;
  long lVar5;
  long unaff_x29;
  
  if (((((param_1 == 0xf) && (DAT_0047e9e3 == '\f')) && (DAT_0047e9e4 == '\x18')) &&
      ((DAT_0047e9e5 == '\0' && (DAT_0047e9e6 == '\r')))) && (DAT_0047e9e7 == '\0')) {
    FUN_0013bac8(0);
    sleep(1);
    __stream = _stdout;
    uVar2 = syscall(0xb2);
    iVar1 = fprintf(__stream,"[%s-D] %04d read addr again%s","gocpwd",uVar2 & 0xffffffff,"\n");
    iVar1 = driver_get_log_level(iVar1);
    if ((1 < iVar1) && (func_printf_file != (code *)0x0)) {
      __s = (char *)(unaff_x29 + 0x60);
      memset(__s,0,0x200);
      *(undefined8 *)(unaff_x29 + 0x48) = 0;
      *(undefined8 *)(unaff_x29 + 0x50) = 0;
      *(undefined4 *)(unaff_x29 + 0x58) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x38),(__timezone_ptr_t)0x0);
      __tp = localtime((time_t *)(unaff_x29 + 0x38));
      strftime((char *)(unaff_x29 + 0x48),0x14,"%Y-%m-%d %T",__tp);
      lVar5 = *(long *)(unaff_x29 + 0x40);
      uVar2 = syscall(0xb2);
      uVar3 = syscall(0xb2);
      snprintf(__s,0x1ff,"%s.%ld %04d %04d %sread addr again",(char *)(unaff_x29 + 0x48),
               lVar5 / 1000,uVar2 & 0xffffffff,uVar3 & 0xffffffff,"goc  :");
      (*func_printf_file)(__s);
    }
    iVar1 = get_enc_pwdtype();
    if (iVar1 == 0xb7) {
      iVar1 = driver_get_module();
      if ((iVar1 != 0x8207) && (iVar1 = driver_get_module(), iVar1 != 0x8206)) {
        return &g_serverBt_addr;
      }
      if ((g_serverBt_addr == '\x01') && (DAT_0047e9e1 == -0x5f)) {
        puVar4 = (undefined1 *)FUN_0015176c(&g_serverBt_addr);
        return puVar4;
      }
    }
  }
  return &g_serverBt_addr;
}

