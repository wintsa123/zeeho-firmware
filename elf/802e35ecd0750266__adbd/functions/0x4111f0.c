// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// rea decompile_all
// name: FUN_004111f0
// address: 0x4111f0
// body: available
// range: 0x4111f0-0x4115cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004111f0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint *puVar5;
  char *__format;
  uint __errnum;
  FILE *pFVar6;
  undefined1 local_70 [22];
  undefined8 uStack_5a;
  undefined8 local_52;
  undefined8 uStack_4a;
  undefined8 local_42;
  undefined8 uStack_3a;
  undefined8 local_32;
  undefined8 uStack_2a;
  undefined8 local_22;
  undefined8 uStack_1a;
  undefined8 local_12;
  undefined8 uStack_a;
  
  local_70._15_7_ = 0;
  uStack_5a = 0;
  local_52 = 0;
  uStack_4a = 0;
  local_42 = 0;
  uStack_3a = 0;
  local_32 = 0;
  uStack_2a = 0;
  local_22 = 0;
  uStack_1a = 0;
  local_12 = 0;
  uStack_a = 0;
  local_70[2] = '\0';
  local_70[3] = 'j';
  local_70[4] = 'd';
  local_70[5] = 'w';
  local_70[6] = 'p';
  local_70._0_2_ = 1;
  DAT_0042aa88 = &DAT_0042a9f0;
  DAT_0042aa90 = &DAT_0042a9f0;
  DAT_0042a9b0 = &DAT_0042a9b0;
  DAT_0042a9b8 = &DAT_0042a9b0;
  local_70[7] = '-';
  local_70[8] = 'c';
  local_70[9] = 'o';
  local_70[10] = 'n';
  local_70[0xb] = 't';
  local_70[0xc] = 'r';
  local_70[0xd] = 'o';
  local_70[0xe] = 'l';
  iVar1 = socket(1,1,0);
  if (iVar1 < 0) {
    if ((DAT_0042aab0 >> 8 & 1) == 0) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
            ,"jdwp_control_init");
    pFVar6 = stderr;
    *piVar3 = iVar1;
    pcVar4 = strerror(iVar1);
    fprintf(pFVar6,"could not create vm debug control socket. %d: %s\n",iVar1,pcVar4);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar3 = iVar1;
    return 0xffffffff;
  }
  iVar2 = bind(iVar1,(sockaddr *)local_70,0xf);
  if (iVar2 < 0) {
    if ((DAT_0042aab0 >> 8 & 1) == 0) goto LAB_00411430;
    puVar5 = (uint *)__errno_location();
    __errnum = *puVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
            ,"jdwp_control_init");
    pFVar6 = stderr;
    *puVar5 = __errnum;
    pcVar4 = strerror(__errnum);
    __format = "could not bind vm debug control socket: %d: %s\n";
  }
  else {
    iVar2 = listen(iVar1,4);
    if (-1 < iVar2) {
      DAT_0042aaa0 = iVar1;
      DAT_0042aaa8 = FUN_00405ca0(iVar1,&LAB_004109e0);
      if (DAT_0042aaa8 != 0) {
        FUN_004060e0(DAT_0042aaa8,1);
        fcntl(iVar1,2,1);
        if ((DAT_0042aab0 >> 8 & 1) == 0) {
          return DAT_0042aab0 & 0x100;
        }
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                ,"jdwp_control_init");
        pFVar6 = stderr;
        *piVar3 = iVar1;
        fprintf(pFVar6,"jdwp control socket started (%d)\n",DAT_0042aaa0);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar3 = iVar1;
        return 0;
      }
      if ((DAT_0042aab0 >> 8 & 1) != 0) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                ,"jdwp_control_init");
        pFVar6 = stderr;
        *piVar3 = iVar2;
        fwrite("could not create fdevent for jdwp control socket\n",1,0x31,pFVar6);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar3 = iVar2;
      }
      goto LAB_00411430;
    }
    if ((DAT_0042aab0 >> 8 & 1) == 0) goto LAB_00411430;
    puVar5 = (uint *)__errno_location();
    __errnum = *puVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
            ,"jdwp_control_init");
    pFVar6 = stderr;
    *puVar5 = __errnum;
    pcVar4 = strerror(__errnum);
    __format = "listen failed in jdwp control socket: %d: %s\n";
  }
  fprintf(pFVar6,__format,(ulong)__errnum,pcVar4);
  fflush(stderr);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
  *puVar5 = __errnum;
LAB_00411430:
  close(iVar1);
  return 0xffffffff;
}

