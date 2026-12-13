// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040c340
// address: 0x40c340
// body: available
// range: 0x40c340-0x40c577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c450 to 0x402720 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c340(void *param_1)

{
  int iVar1;
  FILE *pFVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  void *pvVar7;
  undefined8 uVar8;
  int param4;
  
  pvVar7 = param_1;
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"remote_socket_close");
    pFVar2 = stderr;
    lVar4 = *(long *)((long)param_1 + 0x20);
    param4 = -1;
    *piVar6 = iVar1;
    if (lVar4 != 0) {
      param4 = *(int *)(lVar4 + 0x58);
    }
    fprintf(pFVar2,"entered remote_socket_close RS(%d) CLOSE fd=%d peer->fd=%d\n",
            *(int *)((long)param_1 + 0x10),*(int *)((long)param_1 + 0x58),param4);
    fflush(stderr);
    uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    pvVar7 = (void *)(ulong)uVar3;
    *piVar6 = iVar1;
  }
  lVar4 = FUN_004034e0(pvVar7);
  lVar5 = *(long *)((long)param_1 + 0x20);
  *(undefined4 *)(lVar4 + 0x18) = 0x45534c43;
  uVar3 = DAT_0042aab0;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar4 + 0x1c) = *(undefined4 *)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x20) = 0;
    if ((uVar3 >> 1 & 1) != 0) {
      piVar6 = __errno_location();
      iVar1 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
              ,"remote_socket_close");
      pFVar2 = stderr;
      lVar5 = *(long *)((long)param_1 + 0x20);
      *piVar6 = iVar1;
      fprintf(pFVar2,"RS(%d) peer->close()ing peer->id=%d peer->fd=%d\n",
              *(int *)((long)param_1 + 0x10),*(int *)(lVar5 + 0x10),*(int *)(lVar5 + 0x58));
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar1;
    }
    (**(code **)(*(long *)((long)param_1 + 0x20) + 0x80))(*(long *)((long)param_1 + 0x20));
  }
  uVar8 = *(undefined8 *)((long)param_1 + 0x90);
  *(undefined4 *)(lVar4 + 0x20) = *(undefined4 *)((long)param_1 + 0x10);
  FUN_00407ff0(lVar4,uVar8);
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"remote_socket_close");
    pFVar2 = stderr;
    *piVar6 = iVar1;
    fprintf(pFVar2,"RS(%d): closed\n",*(int *)((long)param_1 + 0x10));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar1;
  }
  FUN_00408230(*(undefined8 *)((long)param_1 + 0x90),(long)param_1 + 0x98);
  free(param_1);
  return;
}

