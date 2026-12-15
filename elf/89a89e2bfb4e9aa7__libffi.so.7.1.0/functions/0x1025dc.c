// 功能：功能未能确认；可见对 sysconf、write 的调用。
// rea decompile_all
// name: FUN_001025dc
// address: 0x1025dc
// body: available
// range: 0x1025dc-0x102803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001025dc(size_t param_1)

{
  size_t __n;
  long lVar1;
  long __offset;
  int iVar2;
  int iVar3;
  void *__addr;
  ssize_t sVar4;
  void *pvVar5;
  size_t sVar6;
  undefined1 auStack_e0 [128];
  
  if (DAT_00117188 != -1) goto LAB_00102698;
  DAT_00117198 = 0;
LAB_00102620:
  iVar2 = (*(code *)(&PTR_FUN_00116d28)[(long)DAT_00117198 * 3])
                    ((&PTR_s_TMPDIR_00116d30)[(long)DAT_00117198 * 3]);
  if ((((&DAT_00116d38)[(long)DAT_00117198 * 6] == 0) || (iVar2 == -1)) &&
     (iVar3 = FUN_001023c8(), iVar3 == 0)) goto code_r0x0010265c;
  goto LAB_00102664;
code_r0x0010265c:
  if (iVar2 != -1) {
LAB_00102664:
    DAT_00117188 = iVar2;
    if (iVar2 == -1) {
      return (void *)0xffffffffffffffff;
    }
LAB_00102698:
    __offset = DAT_001175b8;
    iVar2 = DAT_00117188;
    if (DAT_001175c0 == 0) {
      DAT_001175c0 = sysconf(0x1e);
    }
    lVar1 = -(DAT_001175c0 + 0xf & 0xfffffffffffffff0);
    memset(auStack_e0 + lVar1 + 0x80,0,DAT_001175c0);
    for (sVar6 = param_1; 0 < (long)sVar6; sVar6 = sVar6 - __n) {
      __n = DAT_001175c0;
      if (sVar6 < DAT_001175c0) {
        __n = sVar6;
      }
      sVar4 = write(iVar2,auStack_e0 + lVar1 + 0x80,__n);
      if (sVar4 < (long)__n) {
        iVar2 = -1;
        goto LAB_001026f0;
      }
    }
    iVar2 = 0;
LAB_001026f0:
    iVar3 = DAT_00117188;
    if (iVar2 != 0) {
      return (void *)0xffffffffffffffff;
    }
    __addr = mmap64((void *)0x0,param_1,5,1,DAT_00117188,__offset);
    if (__addr != (void *)0xffffffffffffffff) {
      if ((__offset == 0) && ((&DAT_00116d38)[(long)DAT_00117198 * 6] != 0)) {
        FUN_001023c8();
      }
      iVar2 = DAT_00117188;
      pvVar5 = mmap64((void *)0x0,param_1,3,1,DAT_00117188,__offset);
      if (pvVar5 == (void *)0xffffffffffffffff) {
        munmap(__addr,param_1);
        ftruncate64(iVar2,__offset);
        return (void *)0xffffffffffffffff;
      }
      *(long *)((long)pvVar5 + (param_1 - 8)) = (long)__addr - (long)pvVar5;
      DAT_001175b8 = DAT_001175b8 + param_1;
      return pvVar5;
    }
    if (__offset != 0) {
      ftruncate64(iVar3,__offset);
      return (void *)0xffffffffffffffff;
    }
    close(iVar3);
  }
  goto LAB_00102620;
}

