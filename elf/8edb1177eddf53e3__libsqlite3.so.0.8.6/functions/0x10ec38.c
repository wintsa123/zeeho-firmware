// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010ec38
// address: 0x10ec38
// body: available
// range: 0x10ec38-0x10ed33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0010ec38(undefined8 param_1,void *param_2,ulong param_3,char *param_4)

{
  int iVar1;
  void *__dest;
  long lVar2;
  code *pcVar3;
  void *__src;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if ((((param_4 != (char *)0x0) && (*param_4 == -0x62)) &&
      (lVar2 = *(long *)(param_4 + 0x40), lVar2 != 0)) &&
     (param_3 = param_3 & 0xffffffff, *(int *)(lVar2 + 0x54) != 0)) {
    lVar2 = FUN_0011ee18(param_1,*(undefined8 *)(lVar2 + 0x60));
    pcVar3 = *(code **)(**(long **)(lVar2 + 0x10) + 0x90);
    if ((pcVar3 != (code *)0x0) &&
       (iVar1 = (*pcVar3)(*(long **)(lVar2 + 0x10),param_3 & 0xffffffff,
                          *(undefined8 *)((long)param_2 + 0x38),&local_10,&local_8), iVar1 != 0)) {
      iVar1 = FUN_0011a6a4(*(undefined8 *)((long)param_2 + 0x38));
      __dest = (void *)FUN_0012584c(param_1,(long)iVar1 + 0x49);
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_2,0x48);
        *(void **)((long)__dest + 0x38) = (void *)((long)__dest + 0x48);
        __src = *(void **)((long)param_2 + 0x38);
        iVar1 = FUN_0011a6a4(__src);
        memcpy((void *)((long)__dest + 0x48),__src,(long)(iVar1 + 1));
        *(undefined8 *)((long)__dest + 0x18) = local_10;
        *(undefined8 *)((long)__dest + 8) = local_8;
        *(uint *)((long)__dest + 4) = *(uint *)((long)__dest + 4) | 0x10;
        return __dest;
      }
    }
  }
  return param_2;
}

