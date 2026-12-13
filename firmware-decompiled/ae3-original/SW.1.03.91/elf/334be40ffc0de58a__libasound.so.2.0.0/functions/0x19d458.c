// 功能：功能未能确认；可见对 __assert_fail、close 的调用。
// rea decompile_all
// name: snd_seq_hw_open
// address: 0x19d458
// body: available
// range: 0x19d458-0x19d78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19d57c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_seq_hw_open(undefined8 *param_1,char *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *__ptr;
  void *pvVar6;
  char *pcVar7;
  uint uVar8;
  uint local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *param_1 = 0;
  if (param_3 == 2) {
    uVar8 = 0;
  }
  else if (param_3 == 3) {
    uVar8 = 2;
  }
  else {
    if (param_3 != 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","seq_hw.c",0x1c0,"snd_seq_hw_open");
    }
    uVar8 = 1;
  }
  if ((param_4 & 1) != 0) {
    uVar8 = uVar8 | 0x800;
  }
  iVar3 = FUN_0019cc94("/dev/snd/seq",uVar8);
  if (iVar3 < 0) {
    iVar3 = FUN_0019cc94("/dev/aloadSEQ",uVar8);
    if (-1 < iVar3) {
      close(iVar3);
    }
    iVar3 = FUN_0019cc94("/dev/snd/seq",uVar8);
    puVar2 = snd_lib_error;
    if (iVar3 < 0) {
      piVar5 = __errno_location();
      (*(code *)puVar2)("seq_hw.c",0x1d2,"snd_seq_hw_open",*piVar5,"open %s failed","/dev/snd/seq");
      return -*piVar5;
    }
  }
  iVar4 = ioctl(iVar3,0x80045300,&local_14);
  puVar2 = snd_lib_error;
  if (iVar4 < 0) {
    piVar5 = __errno_location();
    (*(code *)puVar2)("seq_hw.c",0x1d6,"snd_seq_hw_open",*piVar5,"SNDRV_SEQ_IOCTL_PVERSION failed");
    iVar4 = *piVar5;
    close(iVar3);
    return -iVar4;
  }
  if ((local_14 >> 0x10 != 1) || ((local_14 & 0xff00) != 0)) {
    close(iVar3);
    return -500000;
  }
  piVar5 = calloc(1,8);
  if (piVar5 == (int *)0x0) goto LAB_0019d630;
  __ptr = calloc(1,0x80);
  if (__ptr == (int *)0x0) {
    __ptr = piVar5;
  }
  else {
    *piVar5 = iVar3;
    piVar5[1] = local_14;
    if ((param_3 & 1) == 0) {
LAB_0019d690:
      if ((param_3 >> 1 & 1) == 0) {
LAB_0019d6b8:
        if (param_2 != (char *)0x0) {
          pcVar7 = strdup(param_2);
          *(char **)__ptr = pcVar7;
        }
        __ptr[2] = 0;
        __ptr[3] = param_3;
        __ptr[4] = param_4;
        __ptr[5] = iVar3;
        *(undefined ***)(__ptr + 8) = &PTR_FUN_001d8bc0;
        *(int **)(__ptr + 10) = piVar5;
        __ptr[0x1c] = 0;
        __ptr[0x1d] = 0;
        __ptr[0x1e] = 0;
        __ptr[0x1f] = 0;
        iVar4 = ioctl(iVar3,0x80045301,&local_10);
        puVar2 = snd_lib_error;
        if (iVar4 < 0) {
          piVar5 = __errno_location();
          (*(code *)puVar2)("seq_hw.c",0x51,"snd_seq_hw_client_id",*piVar5,
                            "SNDRV_SEQ_IOCTL_CLIENT_ID failed");
          local_10._0_4_ = -*piVar5;
        }
        if ((int)local_10 < 0) {
          snd_seq_close(__ptr);
          return (int)local_10;
        }
        __ptr[0xc] = (int)local_10;
        uStack_8 = 0;
        bVar1 = (byte)(int)local_10;
        local_10 = (ulong)CONCAT12(8,(ushort)bVar1);
        ioctl(iVar3,0xc0105303,&local_10);
        *param_1 = __ptr;
        return 0;
      }
      __ptr[0x1a] = 500;
      __ptr[0x1b] = 0;
      pvVar6 = calloc(0x1c,500);
      *(void **)(__ptr + 0x14) = pvVar6;
      if (pvVar6 != (void *)0x0) goto LAB_0019d6b8;
      free(*(void **)(__ptr + 0xe));
    }
    else {
      __ptr[0x10] = 0x4000;
      __ptr[0x11] = 0;
      pvVar6 = malloc(0x4000);
      *(void **)(__ptr + 0xe) = pvVar6;
      if (pvVar6 != (void *)0x0) goto LAB_0019d690;
    }
    free(piVar5);
  }
  free(__ptr);
LAB_0019d630:
  close(iVar3);
  return -0xc;
}

