// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_004614c8
// address: 0x4614c8
// body: available
// range: 0x4614c8-0x4615ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004614c8(long param_1,char *param_2)

{
  void *__ptr;
  char *pcVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  __ptr = (void *)FUN_004614a0();
  if (__ptr != (void *)0x0) {
    pcVar1 = strdup(param_2);
    *(char **)((long)__ptr + 0x10) = pcVar1;
    if ((pcVar1 != (char *)0x0) &&
       (plVar2 = (long *)(**(code **)(param_1 + 8))(), plVar2 != (long *)0x0)) {
      uVar3 = plVar2[2];
      *(long **)((long)__ptr + 0x18) = plVar2;
      *(ulong *)((long)__ptr + 0x38) = uVar3;
      if (uVar3 >> 0x3d == 0) {
        lVar4 = FUN_0041b438(uVar3 << 3);
        *(long *)((long)__ptr + 0x40) = lVar4;
        if (lVar4 != 0) {
          uVar3 = 0;
          while( true ) {
            if ((ulong)plVar2[2] <= uVar3) {
              return __ptr;
            }
            lVar5 = *(long *)((long)__ptr + 0x40);
            lVar4 = FUN_00461384(__ptr,plVar2,*(undefined8 *)(*plVar2 + uVar3 * 8));
            *(long *)(lVar5 + uVar3 * 8) = lVar4;
            if (lVar4 == 0) break;
            uVar3 = uVar3 + 1;
            *(long *)(lVar4 + 0x948) = lVar4;
          }
        }
      }
      else {
        *(undefined8 *)((long)__ptr + 0x40) = 0;
      }
      goto LAB_00461534;
    }
  }
  plVar2 = (long *)0x0;
LAB_00461534:
  FUN_004161dc(5,"Failed to set up interface with %s",param_2);
  if (plVar2 != (long *)0x0) {
    FUN_00465164(plVar2);
  }
  if (__ptr != (void *)0x0) {
    free(*(void **)((long)__ptr + 0x10));
    free(*(void **)((long)__ptr + 0x40));
    FUN_004161dc(2,"%s: free iface %p","hostapd_init",__ptr);
    free(__ptr);
  }
  return (void *)0x0;
}

