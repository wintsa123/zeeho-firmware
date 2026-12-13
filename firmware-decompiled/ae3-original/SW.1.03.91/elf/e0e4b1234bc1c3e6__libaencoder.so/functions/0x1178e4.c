// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001178e4
// address: 0x1178e4
// body: available
// range: 0x1178e4-0x117a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001178e4(long param_1,void *param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  ulong uVar1;
  void *__dest;
  undefined8 uVar2;
  void *__dest_00;
  long lVar3;
  int iVar4;
  size_t __n;
  
  lVar3 = *(long *)(param_1 + 8);
  __mutex = (pthread_mutex_t *)(lVar3 + 0x6c0);
  pthread_mutex_lock(__mutex);
  if (*(int *)(lVar3 + 0x30) < param_3) {
    pthread_mutex_unlock(__mutex);
    printf("(%s),line(%d) : not enough buffer to write, audioEncData->PcmManager.uFreeBufSize: %d\n"
           ,"AllwinnerAlibs",0x44,*(int *)(lVar3 + 0x30));
    uVar2 = 0xffffffff;
  }
  else {
    __n = (size_t)param_3;
    __dest = *(void **)(lVar3 + 8);
    __dest_00 = *(void **)(lVar3 + 0x28);
    uVar1 = (long)__dest + (long)*(int *)(lVar3 + 0x10);
    if (uVar1 < (long)__dest_00 + __n) {
      iVar4 = (int)uVar1 - (int)__dest_00;
      if (0 < iVar4) {
        memcpy(__dest_00,param_2,(long)iVar4);
        __dest = *(void **)(lVar3 + 8);
      }
      memcpy(__dest,(void *)((long)param_2 + (long)iVar4),(long)(param_3 - iVar4));
      *(size_t *)(lVar3 + 0x28) = *(long *)(lVar3 + 0x28) + (__n - (long)*(int *)(lVar3 + 0x10));
    }
    else {
      memcpy(__dest_00,param_2,__n);
      *(size_t *)(lVar3 + 0x28) = *(long *)(lVar3 + 0x28) + __n;
    }
    *(int *)(lVar3 + 0x30) = *(int *)(lVar3 + 0x30) - param_3;
    *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x20) + param_3;
    pthread_mutex_unlock(__mutex);
    uVar2 = 0;
  }
  return uVar2;
}

