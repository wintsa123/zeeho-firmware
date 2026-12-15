// 功能：功能未能确认；可见对 syscall、gettimeofday 的调用。
// rea decompile_all
// name: _mmi_vlog
// address: 0x107dec
// body: available
// range: 0x107dec-0x10815f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6bf5a7cc6174efd8d6285203fd8cb271c09e497358ad8861ec968f5e8fe7795a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x11f678 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x11f668 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _mmi_vlog(uint param_1,char *param_2,int param_3,char *param_4,undefined8 param_5,
              undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int param14;
  code *pcVar1;
  int param13;
  uchar param17;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 *local_570;
  undefined1 *puStack_568;
  undefined8 *local_560;
  undefined8 uStack_558;
  char *local_548;
  char *local_540;
  int local_538;
  uint local_534;
  timespec local_530;
  tm local_520;
  timeval tStack_4e8;
  char acStack_4d8 [1024];
  size_t local_b0;
  char *local_a8;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((DAT_0011f6c9 == '\x01') || ((int)param_1 < 7)) {
    pcVar1 = (code *)PTR_0011f678;
    local_548 = param_4;
    local_540 = param_2;
    local_538 = param_3;
    local_534 = param_1;
    local_20 = param_5;
    local_18 = param_6;
    local_10 = param_7;
    local_8 = param_8;
    lVar3 = (*pcVar1)(&PTR_0011f678);
    lVar4 = tpidr_el0;
    if ((*(ulong *)(lVar4 + lVar3) & 1) == 0) {
      lVar4 = syscall(0xb2);
      uVar5 = (undefined4)lVar4;
      pcVar1 = (code *)PTR_0011f668;
      lVar3 = (*pcVar1)(&PTR_0011f668);
      lVar4 = tpidr_el0;
      *(undefined4 *)(lVar4 + lVar3) = uVar5;
      pcVar1 = (code *)PTR_0011f678;
      lVar3 = (*pcVar1)(&PTR_0011f678);
      lVar4 = tpidr_el0;
      *(undefined8 *)(lVar4 + lVar3) = 1;
    }
    memset(acStack_4d8,0,0x400);
    local_a8 = acStack_4d8;
    local_b0 = 0x400;
    gettimeofday(&tStack_4e8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_4e8.tv_sec,&local_520);
    clock_gettime(1,&local_530);
    param13 = DAT_0011f710;
    pcVar1 = (code *)PTR_0011f668;
    lVar3 = (*pcVar1)(&PTR_0011f668);
    lVar4 = tpidr_el0;
    param14 = *(int *)(lVar4 + lVar3);
    param17 = FUN_0010753c(local_534);
    uVar2 = snprintf(local_a8,0x400,
                     "[%04d%02d%02d %02d:%02d:%02d.%03d][%07d.%03d][%s,%d,%d][%s:%d]%c: ",
                     local_520.tm_year + 0x76c,local_520.tm_mon + 1,local_520.tm_mday,
                     local_520.tm_hour,local_520.tm_min,local_520.tm_sec,
                     (int)(tStack_4e8.tv_usec / 1000),(int)local_530.tv_sec,
                     (int)(local_530.tv_nsec / 1000000),&DAT_0011f6d0,param13,param14,local_540,
                     local_538,param17);
    if ((0 < (int)uVar2) && (uVar2 < 0x400)) {
      local_a8 = local_a8 + (int)uVar2;
      local_b0 = 0x400 - (long)(int)uVar2;
    }
    uStack_558 = 0xffffff80ffffffe0;
    local_570 = (undefined1 *)register0x00000008;
    puStack_568 = (undefined1 *)register0x00000008;
    local_560 = &local_20;
    vsnprintf(local_a8,local_b0,local_548,&local_570);
    syslog(local_534,"%s",acStack_4d8);
    param_1 = (uint)DAT_0011f6c8;
    if (DAT_0011f6c8 != 0) {
      param_1 = puts(acStack_4d8);
    }
  }
  return param_1;
}

