// 功能：功能未能确认；可见对 __errno_location、fwrite 的调用。
// rea decompile_all
// name: FUN_00403520
// address: 0x403520
// body: available
// range: 0x403520-0x403697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403694 to 0x407ff0 FUN_00407ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403520(ulong param_1)

{
  undefined *puVar1;
  FILE *__s;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  long lVar6;
  char *param3;
  char *param4;
  long lVar7;
  size_t param1;
  char *param0;
  
  uVar5 = param_1;
  if ((DAT_0042aab0 & 1) != 0) {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"send_connect");
    __s = stderr;
    *piVar4 = iVar3;
    fwrite("Calling send_connect \n",1,0x16,__s);
    fflush(stderr);
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    uVar5 = (ulong)uVar2;
    *piVar4 = iVar3;
  }
  lVar6 = FUN_004034e0(uVar5);
  puVar1 = PTR_s_device_0042a418;
  *(undefined8 *)(lVar6 + 0x18) = 0x10000004e584e43;
  *(undefined4 *)(lVar6 + 0x20) = 0x1000;
  iVar3 = snprintf((char *)(lVar6 + 0x30),0x1000,"%s::",puVar1);
  param4 = "occam";
  param3 = "ro.product.name";
  param1 = 0x1000 - (long)iVar3;
  param0 = (char *)(lVar6 + 0x30) + iVar3;
  lVar7 = 0;
  while( true ) {
    iVar3 = snprintf(param0,param1,"%s=%s;",param3,param4);
    param1 = param1 - (long)iVar3;
    if (lVar7 + 8 == 0x18) break;
    param0 = param0 + iVar3;
    param3 = *(char **)((long)&PTR_s_ro_product_model_004155d8 + lVar7);
    param4 = *(char **)((long)&PTR_s_Nexus_4_004155f0 + lVar7);
    lVar7 = lVar7 + 8;
  }
  *(int *)(lVar6 + 0x24) = 0x1001 - (int)param1;
  FUN_00407ff0(lVar6,param_1);
  return;
}

