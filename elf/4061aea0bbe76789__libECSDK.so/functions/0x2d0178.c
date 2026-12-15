// 功能：注册 socket_transport。
// rea decompile_all
// name: register_socket_transport
// address: 0x2d0178
// body: available
// range: 0x2d0178-0x2d033f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* register_socket_transport(int, char const*, int, int) */

undefined8 register_socket_transport(int param_1,char *param_2,int param_3,int param_4)

{
  atransport *paVar1;
  int iVar2;
  atransport *__ptr;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char acStack_20 [32];
  
  __ptr = calloc(1,0x138);
  if (param_2 == (char *)0x0) {
    param_2 = acStack_20;
    snprintf(param_2,0x20,"T-%p",__ptr);
  }
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","transport: %s init\'ing for socket %d, on port %d",param_2,param_1,param_3);
  *piVar3 = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar2;
  iVar2 = init_socket_transport(__ptr,param_1,param_3,param_4);
  if (-1 < iVar2) {
    pthread_mutex_lock((pthread_mutex_t *)transport_lock);
    for (puVar5 = DAT_00550bd8; (undefined8 **)puVar5 != &DAT_00550bd8;
        puVar5 = (undefined8 *)*puVar5) {
      if (((char *)puVar5[0x12] != (char *)0x0) &&
         (iVar2 = strcmp(param_2,(char *)puVar5[0x12]), iVar2 == 0)) goto LAB_002d02f4;
    }
    puVar5 = DAT_00550aa0;
    while( true ) {
      if ((undefined8 **)puVar5 == &DAT_00550aa0) {
        *(undefined8 ***)__ptr = &DAT_00550bd8;
        *(atransport **)(__ptr + 8) = DAT_00550be0;
        paVar1 = __ptr;
        *(atransport **)DAT_00550be0 = __ptr;
        DAT_00550be0 = paVar1;
        pcVar4 = strdup(param_2);
        *(char **)(__ptr + 0x90) = pcVar4;
        pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
        FUN_002ced18(__ptr);
        return 0;
      }
      if (((char *)puVar5[0x12] != (char *)0x0) &&
         (iVar2 = strcmp(param_2,(char *)puVar5[0x12]), iVar2 == 0)) break;
      puVar5 = (undefined8 *)*puVar5;
    }
LAB_002d02f4:
    pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
  }
  free(__ptr);
  return 0xffffffff;
}

