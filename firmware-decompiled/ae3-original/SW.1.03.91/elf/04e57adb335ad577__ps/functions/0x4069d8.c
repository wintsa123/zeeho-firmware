// 功能：功能未能确认；可见对 mmap64、mprotect 的调用。
// rea decompile_all
// name: FUN_004069d8
// address: 0x4069d8
// body: available
// range: 0x4069d8-0x406b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004069d8(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *__s;
  int iVar4;
  long *plVar5;
  int iVar6;
  
  iVar6 = 0;
  if (DAT_00422390 != 0) {
    iVar6 = (DAT_00422390 + 0x2008f) / DAT_00422390;
  }
  __s = mmap64((void *)0x0,(long)(DAT_00422390 + iVar6 * DAT_00422390),3,0x22,-1,0);
  if (__s == (void *)0xffffffffffffffff) {
    FUN_00403b3c("ps/output.c",0x87e,"please report this bug");
  }
  memset(__s,0x20,0x90);
  if (DAT_00422390 == 0x90) {
    mprotect(__s,0x90,1);
  }
  mprotect((void *)((long)__s + (long)(DAT_00422390 * iVar6)),(long)DAT_00422390,0);
  DAT_004234e0 = (long)__s + 0x90;
  DAT_004234d8 = time((time_t *)0x0);
  meminfo();
  iVar6 = 0;
  iVar4 = 0;
  uVar2 = 0;
  plVar5 = DAT_00422370;
  do {
    if (plVar5 == (long *)0x0) {
      DAT_004234ec = DAT_00422348;
      while ((DAT_004234ec < uVar2 && (DAT_004234ec < 0x10000))) {
        DAT_004234ec = DAT_00422348 + DAT_004234ec;
      }
      DAT_004234d0 = (uint)(uVar2 + iVar6 * 7 <= DAT_004234ec);
      return;
    }
    uVar1 = *(uint *)((long)plVar5 + 0x24) & 0xf;
    if (uVar1 == 4) {
      if ((long *)*plVar5 == (long *)0x0) {
        iVar3 = uVar2 + 3;
      }
      else {
        iVar3 = uVar2 + (int)plVar5[3];
      }
      uVar2 = iVar4 + iVar3;
LAB_00406b30:
      iVar4 = 1;
    }
    else {
      if (uVar1 == 6) {
        iVar6 = iVar6 + 1;
LAB_00406b28:
        uVar2 = iVar4 + uVar2 + (int)plVar5[3];
        goto LAB_00406b30;
      }
      if (uVar1 != 0) goto LAB_00406b28;
      uVar2 = uVar2 + (int)plVar5[3];
      iVar4 = 0;
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

