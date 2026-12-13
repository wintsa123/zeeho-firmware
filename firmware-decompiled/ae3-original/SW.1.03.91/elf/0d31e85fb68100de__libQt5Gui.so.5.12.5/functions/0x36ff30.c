// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0036ff30
// address: 0x36ff30
// body: available
// range: 0x36ff30-0x370023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036ff30(void *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  void *__src;
  int extraout_w8;
  int iVar3;
  void *__src_00;
  int iVar4;
  undefined1 auStack_38 [56];
  
  __src_00 = *(void **)(param_2 + 8);
  memcpy(param_1,__src_00,0x38);
  iVar3 = *(int *)(param_2 + 4) + -1;
  memcpy(auStack_38,(void *)((long)__src_00 + (long)*(int *)(param_2 + 4) * 0x38 + -0x38),0x38);
  *(int *)(param_2 + 4) = iVar3;
  if (iVar3 != 0) {
    iVar3 = 0;
    while( true ) {
      iVar4 = iVar3 * 2 + 1;
      iVar2 = iVar3 * 2 + 2;
      if (*(int *)(param_2 + 4) <= iVar4) break;
      if (iVar2 < *(int *)(param_2 + 4)) {
        cVar1 = FUN_0036df3c((void *)((long)__src_00 + (long)iVar2 * 0x38),
                             (void *)((long)__src_00 + (long)iVar4 * 0x38));
        if (cVar1 != '\0') {
          iVar4 = iVar2;
        }
      }
      __src = (void *)((long)__src_00 + (long)iVar4 * 0x38);
      cVar1 = FUN_0036df3c(auStack_38,__src);
      iVar3 = extraout_w8;
      if (cVar1 != '\0') break;
      memcpy((void *)((long)__src_00 + (long)extraout_w8 * 0x38),__src,0x38);
      iVar3 = iVar4;
    }
    memcpy((void *)((long)__src_00 + (long)iVar3 * 0x38),auStack_38,0x38);
  }
  return;
}

