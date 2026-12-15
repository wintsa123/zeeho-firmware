// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_004c117c
// address: 0x4c117c
// body: available
// range: 0x4c117c-0x4c130b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c1298 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c117c(undefined8 *param_1,void *param_2)

{
  char cVar1;
  void *__dest;
  void *pvVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined2 *__dest_00;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar7 = (char *)0x0;
  pcVar8 = (char *)0x0;
  for (pcVar4 = *(char **)((long)param_2 + 0x58);
      ((pcVar4 != (char *)0x0 &&
       (pcVar6 = *(char **)((long)param_2 + 0x58) + (*(long *)((long)param_2 + 0x60) - (long)pcVar4)
       , 1 < (long)pcVar6)) && ((long)((ulong)(byte)pcVar4[1] + 2) <= (long)pcVar6));
      pcVar4 = pcVar4 + (ulong)(byte)pcVar4[1] + 2) {
    cVar1 = *pcVar4;
    if (cVar1 == '\0') {
      pcVar8 = pcVar4;
    }
    else if (cVar1 == '\x01') {
      pcVar7 = pcVar4;
    }
    else {
      if (cVar1 == '2') {
        pcVar7 = pcVar4;
      }
    }
  }
  if (pcVar8 == (char *)0x0) {
    lVar5 = *(long *)((long)param_2 + 0x88) + 2;
  }
  else {
    lVar5 = 0;
  }
  if ((pcVar7 == (char *)0x0) && (*(int *)((long)param_2 + 0x90) != 0)) {
    lVar5 = lVar5 + 3;
  }
  __dest = (void *)FUN_0041b438(*(long *)((long)param_2 + 0x60) + 0x58 + lVar5);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,0x58);
    *(long *)((long)__dest + 0x48) = *(long *)((long)param_2 + 0x60) + lVar5;
    puVar3 = (undefined2 *)((long)__dest + 0x58);
    if (pcVar8 == (char *)0x0) {
      *(undefined1 *)((long)__dest + 0x58) = 0;
      *(char *)((long)__dest + 0x59) = (char)*(undefined8 *)((long)param_2 + 0x88);
      pvVar2 = memcpy((void *)((long)__dest + 0x5a),(void *)((long)param_2 + 0x68),
                      *(size_t *)((long)param_2 + 0x88));
      puVar3 = (undefined2 *)((long)pvVar2 + *(long *)((long)param_2 + 0x88));
    }
    __dest_00 = puVar3;
    if ((pcVar7 == (char *)0x0) && (*(int *)((long)param_2 + 0x90) != 0)) {
      __dest_00 = (undefined2 *)((long)puVar3 + 3);
      *puVar3 = 0x101;
      *(char *)(puVar3 + 1) = (char)*(undefined4 *)((long)param_2 + 0x90);
    }
    if (*(void **)((long)param_2 + 0x58) != (void *)0x0) {
      memcpy(__dest_00,*(void **)((long)param_2 + 0x58),*(size_t *)((long)param_2 + 0x60));
    }
    if ((param_1[1] + 1 >> 0x3d != 0) ||
       (pvVar2 = realloc((void *)*param_1,(param_1[1] + 1) * 8), pvVar2 == (void *)0x0)) {
      free(__dest);
      return;
    }
    lVar5 = param_1[1];
    param_1[1] = lVar5 + 1;
    *(void **)((long)pvVar2 + lVar5 * 8) = __dest;
    *param_1 = pvVar2;
  }
  return;
}

