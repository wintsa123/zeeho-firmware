// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: PlybkRequestPcmBuffer
// address: 0x102ab8
// body: available
// range: 0x102ab8-0x102b3b inclusive
// range: 0x102b40-0x102bc3 inclusive
// range: 0x102bc8-0x102be3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 PlybkRequestPcmBuffer(uint *param_1,undefined8 *param_2,uint *param_3)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  undefined8 uVar2;
  void *__src;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xe);
  pthread_mutex_lock(__mutex);
  uVar4 = *param_3;
  uVar1 = param_1[0x27];
  if ((int)uVar1 < (int)uVar4) {
    if ((*param_1 & 2) == 0 || (int)uVar1 < 1) goto LAB_00102bd4;
    printf("(%s),line(%d) : Ohhhhh~~~~   end of stream...\n","Allwinner Audio Middle Layer",0x1d8);
    uVar4 = param_1[0x27];
    uVar2 = *(undefined8 *)(param_1 + 0x22);
    *param_3 = uVar4;
    *param_2 = uVar2;
    __src = *(void **)(param_1 + 0x22);
    uVar3 = *(ulong *)(param_1 + 0x24);
    if ((ulong)((long)__src + (long)(int)uVar4) < uVar3) goto LAB_00102b18;
  }
  else {
    if (((int)uVar1 < 1) && (*(int *)(*(long *)(param_1 + 8) + 0x3c) != 0)) {
LAB_00102bd4:
      pthread_mutex_unlock(__mutex);
      return 0xffffffff;
    }
    *param_2 = *(undefined8 *)(param_1 + 0x22);
    __src = *(void **)(param_1 + 0x22);
    uVar3 = *(ulong *)(param_1 + 0x24);
    if ((ulong)((long)__src + (long)(int)uVar4) < uVar3) goto LAB_00102b18;
  }
  iVar5 = (int)uVar3 - (int)__src;
  memcpy(param_1 + 0x32,__src,(long)iVar5);
  memcpy((void *)((long)param_1 + (long)iVar5 + 200U),*(void **)(param_1 + 0x1a),
         (long)(int)(uVar4 - iVar5));
  *param_2 = param_1 + 0x32;
LAB_00102b18:
  pthread_mutex_unlock(__mutex);
  return 0;
}

