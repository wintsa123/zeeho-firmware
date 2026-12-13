// 功能：功能未能确认；可见复制指定字节数的内存、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0043ba38
// address: 0x43ba38
// body: available
// range: 0x43ba38-0x43bc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0043ba38(void *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  void *__dest;
  long *plVar4;
  size_t __size;
  
  if (((*(long *)((long)param_1 + 0x470) == 0) || (0x37 < *(int *)((long)param_1 + 0x4a4) - 8U)) ||
     (plVar4 = (long *)FUN_0041b438(0xc20), plVar4 == (long *)0x0)) {
    plVar4 = (long *)0x0;
  }
  else {
    *plVar4 = (long)(plVar4 + 0xce);
    memcpy(plVar4 + 0xce,param_1,0x5b0);
    if (*(char **)((long)param_1 + 0x430) != (char *)0x0) {
      pcVar3 = strdup(*(char **)((long)param_1 + 0x430));
      plVar4[0x154] = (long)pcVar3;
    }
    if (*(char **)((long)param_1 + 0x438) != (char *)0x0) {
      pcVar3 = strdup(*(char **)((long)param_1 + 0x438));
      plVar4[0x155] = (long)pcVar3;
    }
    if (*(char **)((long)param_1 + 0x440) != (char *)0x0) {
      pcVar3 = strdup(*(char **)((long)param_1 + 0x440));
      plVar4[0x156] = (long)pcVar3;
    }
    if (*(char **)((long)param_1 + 0x448) != (char *)0x0) {
      pcVar3 = strdup(*(char **)((long)param_1 + 0x448));
      plVar4[0x157] = (long)pcVar3;
    }
    if (*(char **)((long)param_1 + 0x450) != (char *)0x0) {
      pcVar3 = strdup(*(char **)((long)param_1 + 0x450));
      plVar4[0x158] = (long)pcVar3;
    }
    if (*(long *)((long)param_1 + 1000) != 0) {
      __size = (ulong)*(uint *)((long)param_1 + 0x3e0) << 1;
      __dest = malloc(__size);
      plVar4[0x14b] = (long)__dest;
      if (__dest == (void *)0x0) {
        *(undefined4 *)(plVar4 + 0x14a) = 0;
      }
      else {
        memcpy(__dest,*(void **)((long)param_1 + 1000),__size);
      }
    }
    FUN_0043742c(plVar4,"org.wi-fi.wfds",plVar4 + 0x94);
    *(undefined8 *)((long)plVar4 + 0xc) = 0x300000001;
    *(undefined4 *)((long)plVar4 + 0x14) = 0xffffffff;
    iVar2 = FUN_0041b158((long)plVar4 + 0x79,1);
    if (iVar2 < 0) {
      *(undefined1 *)((long)plVar4 + 0x79) = 0;
    }
    *(byte *)((long)plVar4 + 0x79) = *(byte *)((long)plVar4 + 0x79) & 1;
    if (*(long *)((long)param_1 + 0x518) != 0) {
      *(byte *)(plVar4 + 0x57) = *(byte *)(plVar4 + 0x57) | 1;
    }
    bVar1 = *(byte *)(plVar4 + 0x57);
    *(byte *)(plVar4 + 0x57) = bVar1 | 0x20;
    if (*(int *)((long)param_1 + 0x46c) != 0) {
      *(byte *)(plVar4 + 0x57) = bVar1 | 0x24;
    }
    *(byte *)(plVar4 + 0x57) = *(byte *)(plVar4 + 0x57) | 2;
    plVar4[3] = (long)(plVar4 + 3);
    plVar4[4] = (long)(plVar4 + 3);
    *(undefined4 *)(plVar4 + 0xd) = 0;
    *(undefined2 *)(plVar4 + 0x90) = 0x1464;
    FUN_004384a0(plVar4,"initialized");
    FUN_0043f6e0(plVar4,"channels",*plVar4 + 0x10);
    FUN_0043f6e0(plVar4,"cli_channels",*plVar4 + 0x1f8);
  }
  return plVar4;
}

