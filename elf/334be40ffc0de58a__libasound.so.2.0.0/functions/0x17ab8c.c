// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: snd_pcm_shm_open
// address: 0x17ab8c
// body: available
// range: 0x17ab8c-0x17af1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_pcm_shm_open(long *param_1,undefined8 param_2,undefined8 param_3,char *param_4,int param_5
                      ,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  ssize_t sVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  code *pcVar11;
  uint *__ptr;
  void *__shmaddr;
  ulong uVar12;
  undefined2 auStack_180 [128];
  uint local_1c;
  long local_18;
  ulong local_10;
  int local_8;
  
  __n = strlen(param_4);
  if (0xff < __n) {
    return 0xffffffea;
  }
  uVar4 = FUN_00179ee0(param_3);
  uVar12 = (ulong)uVar4;
  if ((int)uVar4 < 0) {
    uVar4 = 0xffffffff;
    (*(code *)snd_lib_error)
              ("pcm_shm.c",0x2b1,"snd_pcm_shm_open",0,"server for socket %s is not running",param_3)
    ;
LAB_0017ac24:
    __shmaddr = (void *)0x0;
  }
  else {
    lVar2 = -(__n + 0x23 & 0xfffffffffffffff0);
    memcpy((void *)((long)auStack_180 + lVar2 + 0x105),param_4,__n);
    *(undefined2 *)((long)auStack_180 + lVar2 + 0x100) = 0;
    *(char *)((long)auStack_180 + lVar2 + 0x102) = (char)param_5;
    *(char *)((long)auStack_180 + lVar2 + 0x103) = (char)param_6;
    *(char *)((long)auStack_180 + lVar2 + 0x104) = (char)__n;
    sVar6 = write(uVar4,(void *)((long)auStack_180 + lVar2 + 0x100),__n + 5);
    pcVar11 = (code *)snd_lib_error;
    if ((int)sVar6 < 0) {
      piVar7 = __errno_location();
      iVar1 = *piVar7;
      pcVar10 = "write error";
      uVar9 = 0x2c0;
LAB_0017aca4:
      (*pcVar11)("pcm_shm.c",uVar9,"snd_pcm_shm_open",iVar1,pcVar10);
      uVar12 = (ulong)(uint)-*piVar7;
      goto LAB_0017ac24;
    }
    if (__n + 5 == (long)(int)sVar6) {
      sVar6 = read(uVar4,&local_10,0x10);
      pcVar11 = (code *)snd_lib_error;
      if ((int)sVar6 < 0) {
        piVar7 = __errno_location();
        pcVar10 = "read error";
        uVar9 = 0x2cb;
        iVar1 = *piVar7;
        goto LAB_0017aca4;
      }
      if ((int)sVar6 != 0x10) {
        pcVar10 = "read size error";
        uVar9 = 0x2d0;
        goto LAB_0017acec;
      }
      uVar12 = local_10 & 0xffffffff;
      if ((int)local_10 < 0) goto LAB_0017ac24;
      __shmaddr = shmat(local_8,(void *)0x0,0);
      puVar3 = snd_lib_error;
      if (__shmaddr != (void *)0x0) {
        __ptr = calloc(1,0x10);
        if (__ptr == (uint *)0x0) {
          uVar12 = 0xfffffff4;
        }
        else {
          *__ptr = uVar4;
          *(void **)(__ptr + 2) = __shmaddr;
          uVar5 = snd1_pcm_new(&local_18,5,param_2,param_5,param_6);
          uVar12 = (ulong)uVar5;
          if (-1 < (int)uVar5) {
            *(uint **)(local_18 + 0x1b0) = __ptr;
            *(byte *)(local_18 + 0x170) = *(byte *)(local_18 + 0x170) | 1;
            *(undefined ***)(local_18 + 400) = &PTR_FUN_001d84a8;
            *(undefined ***)(local_18 + 0x198) = &PTR_FUN_001d9bf8;
            *(undefined4 *)(*(long *)(__ptr + 2) + 8) = 0x41f8;
            uVar4 = FUN_0017a85c(local_18,&local_1c);
            if (((int)uVar4 < 0) || (uVar4 = local_1c, (int)local_1c < 0)) {
              snd_pcm_close(local_18);
              return (ulong)uVar4;
            }
            *(uint *)(local_18 + 0x2c) = local_1c;
            uVar8 = 4;
            if (param_5 != 0) {
              uVar8 = 1;
            }
            *(undefined2 *)(local_18 + 0x30) = uVar8;
            snd1_pcm_set_hw_ptr(local_18,(long)__shmaddr + 0x10,0xffffffff,0);
            snd1_pcm_set_appl_ptr(local_18,(long)__shmaddr + 0x30,0xffffffff,0);
            *param_1 = local_18;
            return 0;
          }
        }
        goto LAB_0017ad04;
      }
      piVar7 = __errno_location();
      (*(code *)puVar3)("pcm_shm.c",0x2da,"snd_pcm_shm_open",*piVar7,"shmat error");
      uVar12 = (ulong)(uint)-*piVar7;
    }
    else {
      pcVar10 = "write size error";
      uVar9 = 0x2c5;
LAB_0017acec:
      __shmaddr = (void *)0x0;
      uVar12 = 0xffffffea;
      (*(code *)snd_lib_error)("pcm_shm.c",uVar9,"snd_pcm_shm_open",0,pcVar10);
    }
  }
  __ptr = (uint *)0x0;
LAB_0017ad04:
  close(uVar4);
  if (__shmaddr != (void *)0x0) {
    shmdt(__shmaddr);
  }
  free(__ptr);
  return uVar12;
}

