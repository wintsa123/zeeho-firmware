// 功能：功能未能确认；可见对 CsrFileTell、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrLogTransportFileFlushBetweenMarks
// address: 0x508350
// body: available
// range: 0x508350-0x508507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CsrLogTransportFileFlushBetweenMarks(long param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  void *__s;
  pthread_mutex_t *__mutex;
  ulong uVar3;
  uint uVar4;
  uint param1;
  int local_14;
  size_t local_10;
  undefined1 auStack_8 [8];
  
  __mutex = *(pthread_mutex_t **)(param_1 + 0x18);
  pthread_mutex_lock(__mutex);
  if (*(long *)((long)__mutex + 0x30) != 0) {
    CsrFileTell(*(long *)((long)__mutex + 0x30),&local_14);
    uVar4 = local_14 - param_3;
    __s = (void *)CsrPmemAlloc(0x19000);
    do {
      uVar3 = 0x19000;
      if (uVar4 < 0x19000) {
        uVar3 = (ulong)uVar4;
        uVar1 = 0;
        param1 = uVar4;
      }
      else {
        uVar1 = uVar4 - 0x19000;
        param1 = 0x19000;
      }
      uVar4 = uVar1;
      CsrFileSeek(*(undefined8 *)((long)__mutex + 0x30),param_3,0);
      CsrFileRead(__s,uVar3,*(undefined8 *)((long)__mutex + 0x30),&local_10);
      if (local_10 != uVar3) {
        printf("Error during read %u bytes (read %zu)\n",param1,local_10);
      }
      iVar2 = param_2 + param1;
      CsrFileSeek(*(undefined8 *)((long)__mutex + 0x30),param_2,0);
      CsrFileWrite(__s,uVar3,*(undefined8 *)((long)__mutex + 0x30),auStack_8);
      CsrFileFlush(*(undefined8 *)((long)__mutex + 0x30));
      param_2 = iVar2;
      param_3 = param_3 + param1;
    } while (uVar4 != 0);
    memset(__s,0,0x19000);
    uVar4 = local_14 - iVar2;
    do {
      if (uVar4 < 0x19000) {
        CsrFileWrite(__s,uVar4,*(undefined8 *)((long)__mutex + 0x30),auStack_8);
        break;
      }
      CsrFileWrite(__s,0x19000,*(undefined8 *)((long)__mutex + 0x30),auStack_8);
      uVar4 = uVar4 - 0x19000;
    } while (uVar4 != 0);
    CsrFileSeek(*(undefined8 *)((long)__mutex + 0x30),iVar2,0);
    CsrFileSetEndOfFile(*(undefined8 *)((long)__mutex + 0x30));
    CsrPmemFree(__s);
  }
  iVar2 = pthread_mutex_unlock(__mutex);
  return iVar2;
}

