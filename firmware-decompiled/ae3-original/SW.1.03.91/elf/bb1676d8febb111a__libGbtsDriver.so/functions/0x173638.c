// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_00173638
// address: 0x173638
// body: available
// range: 0x173638-0x17363f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00173638(undefined8 *param_1)

{
  char *__s;
  FILE *__stream;
  int iVar1;
  ulong uVar2;
  tm *__tp;
  ulong uVar3;
  undefined8 unaff_x20;
  long lVar4;
  long unaff_x29;
  
  (*(code *)*param_1)();
  __stream = _stderr;
  bt_addr = 0;
  DAT_00481d39 = 0xd;
  DAT_00481d3d = (undefined1)unaff_x20;
  DAT_00481d3c = (byte)((ulong)unaff_x20 >> 8);
  DAT_00481d3b = (byte)((ulong)unaff_x20 >> 0x10);
  DAT_00481d3a = (byte)((ulong)unaff_x20 >> 0x18);
  uVar2 = syscall(0xb2);
  iVar1 = fprintf(__stream,"[%s-E] %04d addr %02x:%02x:%02x:%02x%s",&DAT_00328c00,uVar2 & 0xffffffff
                  ,(ulong)DAT_00481d39,(ulong)DAT_00481d3a,(ulong)DAT_00481d3b,(ulong)DAT_00481d3c);
  iVar1 = driver_get_log_level(iVar1);
  if ((0 < iVar1) && (func_printf_file != (code *)0x0)) {
    __s = (char *)(unaff_x29 + 0x68);
    memset(__s,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x50) = 0;
    *(undefined8 *)(unaff_x29 + 0x58) = 0;
    *(undefined4 *)(unaff_x29 + 0x60) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x40),(__timezone_ptr_t)0x0);
    __tp = localtime((time_t *)(unaff_x29 + 0x40));
    strftime((char *)(unaff_x29 + 0x50),0x14,"%Y-%m-%d %T",__tp);
    lVar4 = *(long *)(unaff_x29 + 0x48);
    uVar2 = syscall(0xb2);
    uVar3 = syscall(0xb2);
    snprintf(__s,0x1ff,"%s.%ld %04d %04d %saddr %02x:%02x:%02x:%02x",(char *)(unaff_x29 + 0x50),
             lVar4 / 1000,uVar2 & 0xffffffff,uVar3 & 0xffffffff,"goc  :");
    (*func_printf_file)(__s);
  }
  return;
}

