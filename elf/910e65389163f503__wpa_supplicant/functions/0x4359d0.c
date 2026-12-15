// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004359d0
// address: 0x4359d0
// body: available
// range: 0x4359d0-0x435ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004359d0(undefined1 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined8 *__ptr;
  void *pvVar2;
  void *local_10;
  undefined1 *local_8;
  
  __ptr = malloc(param_3 + 0x27);
  if (__ptr == (undefined8 *)0x0) {
    iVar1 = -1;
  }
  else {
    local_10 = (void *)((long)__ptr + 0x27);
    *__ptr = 0;
    *(undefined4 *)(__ptr + 1) = 0;
    *(undefined8 *)((long)__ptr + 0xc) = 0x6f6c057063745f04;
    *(undefined8 *)((long)__ptr + 0x14) = 0x1000c00006c6163;
    *(undefined8 *)((long)__ptr + 0x1c) = 0x11c07064755f04;
    *(undefined4 *)((long)__ptr + 0x23) = 0x1000c00;
    pvVar2 = memcpy(local_10,param_2,param_3);
    local_8 = param_1;
    iVar1 = FUN_004355c0(&local_8,param_1 + 0x100,__ptr,&local_10,(long)pvVar2 + param_3);
    if (iVar1 == 0) {
      if (param_1 == local_8) {
        *param_1 = 0x2e;
        param_1[1] = 0;
      }
      else if (local_8[-1] == '.') {
        local_8[-1] = 0;
      }
    }
    free(__ptr);
  }
  return iVar1;
}

