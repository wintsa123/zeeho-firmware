// 功能：功能未能确认；可见对 strlen、strtoul 的调用。
// rea decompile_all
// name: FUN_0012e004
// address: 0x12e004
// body: available
// range: 0x12e004-0x12e21f inclusive
// range: 0x12f3dc-0x12f3fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0012e004(undefined8 param_1,code *param_2)

{
  char *pcVar1;
  FILE *__stream;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  tm *__tp;
  ulong uVar5;
  long lVar6;
  long unaff_x29;
  
  (*param_2)();
  for (iVar2 = 0; __stream = _stdout, iVar2 < 4; iVar2 = iVar2 + 1) {
    pcVar1 = (char *)(unaff_x29 + 0x60);
    sVar3 = strlen(pcVar1);
    lVar6 = (long)(int)sVar3 + -2;
    uVar4 = strtoul(pcVar1 + lVar6,(char **)0x0,0x10);
    *(char *)(unaff_x29 + iVar2 + 0x50) = (char)uVar4;
    pcVar1[lVar6] = '\0';
  }
  g_serverBt_addr = 2;
  DAT_0047e9e1 = 0xd;
  DAT_0047e9e2 = *(byte *)(unaff_x29 + 0x53);
  DAT_0047e9e3 = *(byte *)(unaff_x29 + 0x52);
  DAT_0047e9e4 = *(undefined1 *)(unaff_x29 + 0x51);
  DAT_0047e9e5 = *(undefined1 *)(unaff_x29 + 0x50);
  uVar4 = syscall(0xb2);
  iVar2 = fprintf(__stream,
                  "[%s-D] %04d sn local address 4:%02x %02x %02x %02x %02x %02x %02x %02x %s",
                  "gocpwd",uVar4 & 0xffffffff,(ulong)g_serverBt_addr,(ulong)DAT_0047e9e1,
                  (ulong)DAT_0047e9e2,(ulong)DAT_0047e9e3);
  iVar2 = driver_get_log_level(iVar2);
  if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0x148);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0xe0) = 0;
    *(undefined8 *)(unaff_x29 + 0xe8) = 0;
    *(undefined4 *)(unaff_x29 + 0xf0) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x78),(__timezone_ptr_t)0x0);
    __tp = localtime((time_t *)(unaff_x29 + 0x78));
    strftime((char *)(unaff_x29 + 0xe0),0x14,"%Y-%m-%d %T",__tp);
    lVar6 = *(long *)(unaff_x29 + 0x80);
    uVar4 = syscall(0xb2);
    uVar5 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,
             "%s.%ld %04d %04d %ssn local address 4:%02x %02x %02x %02x %02x %02x %02x %02x ",
             (char *)(unaff_x29 + 0xe0),lVar6 / 1000,uVar4 & 0xffffffff,uVar5 & 0xffffffff,"goc  :")
    ;
    (*func_printf_file)(pcVar1);
  }
  return;
}

