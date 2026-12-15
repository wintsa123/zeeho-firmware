// 功能：功能未能确认；可见对 CsrPmemAlloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: CsrLogTransportFileAsyncOpen
// address: 0x507f20
// body: available
// range: 0x507f20-0x5080cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CsrLogTransportFileAsyncOpen(undefined8 param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  int iVar1;
  undefined8 *puVar2;
  ulong *__arg;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  puVar2 = (undefined8 *)CsrPmemAlloc(0x20);
  __arg = (ulong *)CsrPmemAlloc(200);
  __mutex = (pthread_mutex_t *)(__arg + 4);
  lVar3 = CsrPmemAlloc(param_2 + 0xfff);
  *(int *)(__arg + 1) = param_2;
  *__arg = lVar3 + 0xfffU & 0xfffffffffffff000;
  *(int *)((long)__arg + 0xc) = param_2;
  *(undefined1 *)(__arg + 2) = 0;
  *(undefined4 *)((long)__arg + 0x14) = 0;
  *(undefined4 *)(__arg + 3) = 0;
  iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  if (iVar1 == 0) {
    __mutex_00 = (pthread_mutex_t *)(__arg + 10);
    iVar1 = pthread_mutex_init(__mutex_00,(pthread_mutexattr_t *)0x0);
    if (iVar1 == 0) {
      iVar1 = pthread_cond_init((pthread_cond_t *)(__arg + 0x10),(pthread_condattr_t *)0x0);
      if (iVar1 == 0) {
        CsrFileOpen(__arg + 0x17,param_1,0x29,3,0);
        *(undefined1 *)(__arg + 0x18) = 1;
        *puVar2 = FUN_00507eac;
        puVar2[1] = FUN_00507ba8;
        puVar2[3] = __arg;
        puVar2[2] = 0;
        iVar1 = pthread_create(__arg + 0x16,(pthread_attr_t *)0x0,FUN_00507cac,__arg);
        puVar5 = puVar2;
        if (iVar1 != 0) {
          puVar5 = (undefined8 *)0x0;
          pthread_cond_destroy((pthread_cond_t *)(__arg + 0x10));
          pthread_mutex_destroy(__mutex_00);
          pthread_mutex_destroy(__mutex);
          CsrPmemFree(*__arg);
          CsrPmemFree(__arg);
          CsrPmemFree(puVar2);
        }
        return puVar5;
      }
      pthread_mutex_destroy(__mutex_00);
    }
    pthread_mutex_destroy(__mutex);
    uVar4 = *__arg;
  }
  else {
    uVar4 = *__arg;
  }
  CsrPmemFree(uVar4);
  CsrPmemFree(__arg);
  CsrPmemFree(puVar2);
  return (undefined8 *)0x0;
}

