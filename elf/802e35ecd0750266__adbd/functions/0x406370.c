// 功能：功能未能确认；可见对 snprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_00406370
// address: 0x406370
// body: available
// range: 0x406370-0x40652f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406370(char *param_1,char *param_2,long param_3)

{
  uint uVar1;
  int param7;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  uint uVar6;
  char local_30 [4];
  undefined1 local_2c;
  char acStack_20 [16];
  char acStack_10 [16];
  
  uVar1 = *(uint *)(param_3 + 0x18);
  param7 = *(int *)(param_3 + 0x24);
  uVar6 = 0;
  lVar4 = 0;
  do {
    uVar3 = uVar1 >> (ulong)(uVar6 & 0x1f);
    uVar6 = uVar6 + 8;
    if (0x5e < (uVar3 & 0xff) - 0x20) {
      snprintf(local_30,9,"%08x");
      goto LAB_004063d4;
    }
    local_30[lVar4] = (char)uVar3;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 4);
  local_2c = 0;
LAB_004063d4:
  if (*(uint *)(param_3 + 0x1c) < 0x100) {
    snprintf(acStack_20,0xc,"%d");
  }
  else {
    snprintf(acStack_20,0xc,"0x%x");
  }
  if (*(uint *)(param_3 + 0x20) < 0x100) {
    snprintf(acStack_10,0xc,"%d");
  }
  else {
    snprintf(acStack_10,0xc,"0x%x");
  }
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport.c"
            ,"dump_packet");
    *piVar5 = iVar2;
    fprintf(stderr,"%s: %s: [%s] arg0=%s arg1=%s (len=%d) ",param_1,param_2,local_30,acStack_20,
            acStack_10,param7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar2;
  }
  FUN_00406230(param_3 + 0x30,(long)param7);
  return;
}

