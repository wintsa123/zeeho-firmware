// 功能：功能未能确认；可见对 __assert_fail、ioctl 的调用。
// rea decompile_all
// name: snd1_pcm_hw_open_fd
// address: 0x166e18
// body: available
// range: 0x166e18-0x16733b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x166e58 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_hw_open_fd(long *param_1,undefined8 param_2,uint param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  uint *__ptr;
  size_t sVar8;
  void *pvVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  undefined2 uVar16;
  uint local_140 [2];
  long local_138;
  timespec local_130;
  uint local_120;
  uint local_11c;
  int local_118;
  uint local_114;
  
  local_138 = 0;
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp","pcm_hw.c",0x60e,"snd1_pcm_hw_open_fd");
  }
  pvVar6 = memset(&local_120,0,0x120);
  iVar4 = ioctl(param_3,0x81204101,pvVar6);
  if (iVar4 < 0) {
    piVar7 = __errno_location();
    iVar4 = *piVar7;
    pcVar13 = "SNDRV_PCM_IOCTL_INFO failed (%i)";
    uVar12 = 0x613;
LAB_00166ecc:
    iVar14 = -iVar4;
    (*(code *)snd_err_msg)("pcm_hw.c",uVar12,"snd1_pcm_hw_open_fd",iVar4,pcVar13,iVar14);
    goto LAB_00166ef8;
  }
  uVar5 = fcntl(param_3,3);
  if ((int)uVar5 < 0) {
    piVar7 = __errno_location();
    iVar14 = -*piVar7;
    goto LAB_00166ef8;
  }
  uVar15 = uVar5 >> 0xb & 1;
  if ((uVar5 >> 0xd & 1) != 0) {
    uVar15 = uVar15 | 2;
  }
  if ((uVar5 >> 10 & 1) != 0) {
    uVar15 = uVar15 | 0x100;
  }
  iVar4 = ioctl(param_3,0x80044100,local_140);
  if (iVar4 < 0) {
    piVar7 = __errno_location();
    iVar4 = *piVar7;
    pcVar13 = "SNDRV_PCM_IOCTL_PVERSION failed (%i)";
    uVar12 = 0x628;
    goto LAB_00166ecc;
  }
  if ((local_140[0] >> 0x10 != 2) || ((local_140[0] & 0xff00) != 0)) {
    return -500000;
  }
  if (0x2000d < (int)local_140[0]) {
    local_130.tv_sec._0_4_ = 0x2000e;
    iVar4 = ioctl(param_3,0x40044104,&local_130);
    if (iVar4 < 0) {
      piVar7 = __errno_location();
      pcVar13 = "USER_PVERSION failed\n";
      iVar4 = -*piVar7;
      uVar12 = 0x634;
      goto LAB_00167000;
    }
  }
  if ((int)local_140[0] < 0x20009) {
    if (0x20004 < (int)local_140[0]) {
      local_130.tv_sec._0_4_ = 1;
      iVar4 = ioctl(param_3,0x40044102,&local_130);
      if (iVar4 < 0) {
        piVar7 = __errno_location();
        pcVar13 = "TSTAMP failed\n";
        uVar12 = 0x64b;
        iVar4 = -*piVar7;
        goto LAB_00167000;
      }
    }
LAB_001670f4:
    uVar11 = 0;
  }
  else {
    iVar4 = clock_gettime(1,&local_130);
    if (iVar4 != 0) goto LAB_001670f4;
    uVar11 = 1;
    local_140[1] = 1;
    iVar4 = ioctl(param_3,0x40044103,local_140 + 1);
    if (iVar4 < 0) {
      piVar7 = __errno_location();
      pcVar13 = "TTSTAMP failed\n";
      uVar12 = 0x640;
      iVar4 = -*piVar7;
LAB_00167000:
      (*(code *)snd_err_msg)("pcm_hw.c",uVar12,"snd1_pcm_hw_open_fd",0,pcVar13);
      return iVar4;
    }
  }
  __ptr = calloc(1,0x78);
  if (__ptr == (uint *)0x0) {
    close(param_3);
    return -0xc;
  }
  *__ptr = local_140[0];
  __ptr[1] = param_3;
  __ptr[4] = local_114;
  __ptr[5] = local_120;
  __ptr[6] = local_11c;
  __ptr[0x17] = 0xffffffff;
  __ptr[0x18] = 0;
  __ptr[0x19] = 0;
  iVar14 = snd1_pcm_new(&local_138,0,param_2,local_118,uVar15);
  lVar1 = local_138;
  if (iVar14 < 0) {
    free(__ptr);
LAB_00166ef8:
    close(param_3);
    return iVar14;
  }
  *(undefined ***)(local_138 + 400) = &PTR_FUN_001d6918;
  *(undefined ***)(local_138 + 0x198) = &PTR_FUN_001d6830;
  *(uint *)(local_138 + 0x2c) = param_3;
  uVar16 = 4;
  if (local_118 != 0) {
    uVar16 = 1;
  }
  *(undefined2 *)(local_138 + 0x30) = uVar16;
  *(undefined4 *)(local_138 + 100) = uVar11;
  *(byte *)(local_138 + 0x170) = *(byte *)(local_138 + 0x170) | 8;
  *(uint **)(local_138 + 0x1b0) = __ptr;
  *(undefined4 *)(local_138 + 0x1c8) = 0;
  pvVar6 = malloc(0x88);
  if (pvVar6 == (void *)0x0) {
    iVar4 = -0xc;
LAB_001672dc:
    snd_pcm_close(local_138);
    return iVar4;
  }
  memset(pvVar6,0,0x88);
  if (param_4 == 0) {
    sVar8 = page_align(0x38);
    pvVar9 = mmap64((void *)0x0,sVar8,1,1,__ptr[1],0x80000000);
  }
  else {
    pvVar9 = (void *)0xffffffffffffffff;
  }
  bVar2 = 0xfffffffffffffffc < (long)pvVar9 - 1U;
  bVar3 = pvVar9 != (void *)0xfffffffffffffffe;
  if (bVar2 && bVar3) {
    pvVar9 = (void *)((long)pvVar6 + 8);
  }
  *(void **)(__ptr + 8) = pvVar9;
  *(bool *)(__ptr + 0xc) = bVar2 && bVar3;
  if (param_4 == 0) {
    sVar8 = page_align(0x10);
    pvVar9 = mmap64((void *)0x0,sVar8,3,1,__ptr[1],0x81000000);
  }
  else {
    pvVar9 = (void *)0xffffffffffffffff;
  }
  bVar2 = 0xfffffffffffffffc < (long)pvVar9 - 1U;
  bVar3 = pvVar9 != (void *)0xfffffffffffffffe;
  if (bVar2 && bVar3) {
    pvVar9 = (void *)((long)pvVar6 + 0x48);
  }
  *(bool *)((long)__ptr + 0x31) = bVar2 && bVar3;
  *(void **)(__ptr + 10) = pvVar9;
  if ((short)__ptr[0xc] == 0) {
    free(pvVar6);
    __ptr[0xe] = 0;
    __ptr[0xf] = 0;
  }
  else {
    *(void **)(__ptr + 0xe) = pvVar6;
  }
  if ((*(uint *)(lVar1 + 0x18) >> 8 & 1) == 0) {
    puVar10 = *(undefined8 **)(__ptr + 10);
    *puVar10 = 0;
    puVar10[1] = 1;
  }
  snd1_pcm_set_hw_ptr(lVar1,*(long *)(__ptr + 8) + 8,__ptr[1],0x80000008);
  snd1_pcm_set_appl_ptr(lVar1,*(undefined8 *)(__ptr + 10),__ptr[1],0x81000000);
  if (*(char *)((long)__ptr + 0x31) != '\0') {
    uVar11 = 6;
    if ((*(uint *)(lVar1 + 0x18) & 0x100) == 0) {
      uVar11 = 0;
    }
    iVar4 = FUN_00164928(__ptr,uVar11);
    if (iVar4 < 0) goto LAB_001672dc;
  }
  *param_1 = local_138;
  return 0;
}

