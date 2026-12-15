// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: _UCD_get_threadinfo
// address: 0x102414
// body: available
// range: 0x102414-0x102507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 898d8654e24af4155b03be126c03c4c52502e263393b91b5aba04bc8d14307aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _UCD_get_threadinfo(long param_1,int *param_2,ulong param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  long local_18;
  void *local_10;
  undefined8 uStack_8;
  
  piVar3 = param_2 + (param_3 & 0xffffffff) * 0x12;
  iVar1 = -10;
  do {
    if (param_2 == piVar3) {
      return iVar1;
    }
    if (*param_2 == 4) {
      local_18 = 0;
      iVar1 = FUN_00101a90(param_1,param_2,&local_10,&uStack_8);
      if (iVar1 == 0) {
        FUN_00101b18(local_10,uStack_8,&LAB_001023a0,&local_18);
        pvVar2 = realloc(*(void **)(param_1 + 0x38),(*(int *)(param_1 + 0x30) + local_18) * 0x188);
        *(void **)(param_1 + 0x38) = pvVar2;
        if (pvVar2 == (void *)0x0) {
          free(local_10);
          return -1;
        }
        FUN_00101b18(local_10,uStack_8,&LAB_001023bc,param_1);
        free(local_10);
      }
    }
    param_2 = param_2 + 0x12;
  } while( true );
}

