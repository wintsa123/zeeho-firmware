// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040c660
// address: 0x40c660
// body: available
// range: 0x40c660-0x40c747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040c660(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *param0;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"remote_socket_enqueue");
    param0 = stderr;
    lVar6 = *(long *)(param_1 + 0x20);
    *piVar4 = iVar1;
    fprintf(param0,"entered remote_socket_enqueue RS(%d) WRITE fd=%d peer.fd=%d\n",
            *(int *)(param_1 + 0x10),*(int *)(param_1 + 0x58),*(int *)(lVar6 + 0x58));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar4 = iVar1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 0x90);
  uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  *(undefined4 *)(param_2 + 0x18) = 0x45545257;
  *(undefined4 *)(param_2 + 0x1c) = uVar3;
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 8);
  FUN_00407ff0(param_2,uVar5);
  return 1;
}

