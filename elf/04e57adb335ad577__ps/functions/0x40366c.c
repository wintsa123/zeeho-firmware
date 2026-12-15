// 功能：功能未能确认；可见对 look_up_our_self、ioctl 的调用。
// rea decompile_all
// name: FUN_0040366c
// address: 0x40366c
// body: available
// range: 0x40366c-0x40391b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040366c(void)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined8 *__ptr;
  undefined4 local_10;
  char *local_8;
  
  __ptr = DAT_00422340;
  if (DAT_00422340 != (undefined8 *)&DAT_deadbeef) {
    while (__ptr != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*__ptr;
      free((void *)__ptr[1]);
      free(__ptr);
      __ptr = puVar1;
    }
  }
  DAT_00422340 = (undefined8 *)0x0;
  look_up_our_self(&DAT_00423060);
  iVar2 = ioctl(1,0x5413,&local_10);
  if (((((iVar2 == -1) || (local_10._2_2_ == 0)) || ((short)local_10 == 0)) &&
      (((iVar2 = ioctl(2,0x5413,&local_10), iVar2 == -1 || (local_10._2_2_ == 0)) ||
       ((short)local_10 == 0)))) &&
     (((iVar2 = ioctl(0,0x5413,&local_10), iVar2 == -1 || (local_10._2_2_ == 0)) ||
      ((short)local_10 == 0)))) {
    iVar2 = open64("/dev/tty",0x900);
    if (iVar2 != -1) {
      iVar3 = ioctl(iVar2,0x5413,&local_10);
      close(iVar2);
      if (((iVar3 != -1) && (local_10._2_2_ != 0)) && ((short)local_10 != 0)) goto LAB_0040376c;
    }
    local_10 = 0x500018;
  }
LAB_0040376c:
  DAT_00422348 = local_10 >> 0x10;
  DAT_0042234c = local_10 & 0xffff;
  iVar2 = isatty(1);
  if (iVar2 == 0) {
    DAT_00422348 = 0x20000;
  }
  pcVar4 = getenv("COLUMNS");
  if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
     ((lVar5 = strtol(pcVar4,&local_8,0), *local_8 == '\0' && (lVar5 - 1U < 0x1ffff)))) {
    DAT_00422348 = (uint)lVar5;
  }
  pcVar4 = getenv("LINES");
  if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
     ((lVar5 = strtol(pcVar4,&local_8,0), *local_8 == '\0' && (lVar5 - 1U < 0x1ffff)))) {
    DAT_0042234c = (uint)lVar5;
  }
  iVar2 = 0x4222e8;
  if (((int)DAT_00422348 < 9) || ((int)DAT_0042234c < 2)) {
    iVar2 = fprintf(stderr,"your %dx%d screen size is bogus. expect trouble\n",DAT_00422348,
                    DAT_0042234c);
  }
  FUN_00403320(iVar2);
  DAT_00422350 = 0;
  DAT_00422354 = 0;
  DAT_00422358 = 0;
  DAT_0042235c = geteuid();
  DAT_00422360 = (long)DAT_004233c8;
  DAT_0042237c = 0xffffffff;
  DAT_00422368 = 0;
  DAT_0042236c = 0;
  DAT_00422370 = 0;
  DAT_00422378 = 0;
  DAT_00422380 = 0;
  DAT_00422384 = 0;
  DAT_00422388 = 1;
  DAT_0042238c = 0;
  DAT_00422390 = getpagesize();
  DAT_00422394 = 0;
  iVar2 = uptime(0,0);
  DAT_00422340 = (undefined8 *)0x0;
  DAT_00422398 = (long)iVar2;
  DAT_00423598 = &DAT_0040a9b2;
  DAT_004223a0 = 0;
  DAT_004223a8 = 0;
  DAT_004223b0 = 0;
  DAT_004223b4 = 0;
  DAT_004223b8 = 0;
  DAT_004223bc = 0;
  return;
}

