// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: snd_ctl_shm_open
// address: 0x14cbe4
// body: available
// range: 0x14cbe4-0x14cf47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint snd_ctl_shm_open(long *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                     undefined1 param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  ssize_t sVar5;
  int *piVar6;
  undefined8 uVar7;
  char *pcVar8;
  uint *puVar9;
  uint *__ptr;
  void *__shmaddr;
  undefined2 auStack_170 [128];
  undefined1 auStack_20 [4];
  uint local_1c;
  long local_18;
  uint local_10 [2];
  int local_8;
  
  __n = strlen(param_4);
  if (0xff < __n) {
    return -0x16;
  }
  uVar2 = FUN_0014c328(param_3);
  if ((int)uVar2 < 0) {
    __shmaddr = (void *)0x0;
    (*(code *)snd_lib_error)
              ("control_shm.c",0x1cd,"snd_ctl_shm_open",0,"server for socket %s is not running",
               param_3);
    uVar3 = 0xffffffff;
    local_10[0] = uVar2;
  }
  else {
    lVar1 = -(__n + 0x23 & 0xfffffffffffffff0);
    memcpy((void *)((long)auStack_170 + lVar1 + 0x105),param_4,__n);
    *(undefined2 *)((long)auStack_170 + lVar1 + 0x100) = 1;
    *(undefined1 *)((long)auStack_170 + lVar1 + 0x102) = 0;
    *(undefined1 *)((long)auStack_170 + lVar1 + 0x103) = param_5;
    *(char *)((long)auStack_170 + lVar1 + 0x104) = (char)__n;
    sVar5 = write(uVar2,(void *)((long)auStack_170 + lVar1 + 0x100),__n + 5);
    uVar3 = uVar2;
    if ((int)sVar5 < 0) {
      pcVar8 = "write error";
      uVar7 = 0x1dc;
LAB_0014cd10:
      (*(code *)snd_lib_error)("control_shm.c",uVar7,"snd_ctl_shm_open",0,pcVar8);
      piVar6 = __errno_location();
      local_10[0] = -*piVar6;
    }
    else {
      if (__n + 5 != (long)(int)sVar5) {
        pcVar8 = "write size error";
        uVar7 = 0x1e1;
LAB_0014cd60:
        __shmaddr = (void *)0x0;
        (*(code *)snd_lib_error)("control_shm.c",uVar7,"snd_ctl_shm_open",0,pcVar8);
        local_10[0] = 0xffffffea;
        goto LAB_0014cc78;
      }
      sVar5 = read(uVar2,local_10,0x10);
      if ((int)sVar5 < 0) {
        pcVar8 = "read error";
        uVar7 = 0x1e7;
        goto LAB_0014cd10;
      }
      if ((int)sVar5 != 0x10) {
        pcVar8 = "read size error";
        uVar7 = 0x1ec;
        goto LAB_0014cd60;
      }
      if (-1 < (int)local_10[0]) {
        __shmaddr = shmat(local_8,(void *)0x0,0);
        if (__shmaddr != (void *)0x0) {
          __ptr = calloc(1,0x10);
          if (__ptr != (uint *)0x0) {
            *__ptr = uVar2;
            *(void **)(__ptr + 2) = __shmaddr;
            uVar3 = snd1_ctl_new(&local_18,1,param_2);
            if ((int)uVar3 < 0) goto LAB_0014cc7c;
            puVar9 = *(uint **)(__ptr + 2);
            *(undefined ***)(local_18 + 0x18) = &PTR_FUN_001d51b8;
            *(uint **)(local_18 + 0x20) = __ptr;
            puVar9[1] = 0x55f3;
            sVar5 = write(*__ptr,auStack_20,1);
            if (((int)sVar5 == 1) &&
               (iVar4 = snd_receive_fd(*__ptr,auStack_20,1,&local_1c), iVar4 == 1)) {
              if (puVar9[1] == 0) {
                uVar2 = *puVar9;
                if ((-1 < (int)*puVar9) && (uVar2 = local_1c, -1 < (int)local_1c)) {
                  *(uint *)(local_18 + 0x2c) = local_1c;
                  *param_1 = local_18;
                  return 0;
                }
                goto LAB_0014ce90;
              }
              (*(code *)snd_lib_error)
                        ("control_shm.c",0x52,"snd_ctl_shm_action_fd",0,
                         "Server has not done the cmd");
            }
            uVar2 = 0xffffffb3;
LAB_0014ce90:
            snd_ctl_close(local_18);
            return uVar2;
          }
          uVar3 = 0xfffffff4;
          goto LAB_0014cc7c;
        }
        piVar6 = __errno_location();
        local_10[0] = -*piVar6;
        goto LAB_0014cc78;
      }
    }
    __shmaddr = (void *)0x0;
  }
LAB_0014cc78:
  uVar2 = uVar3;
  __ptr = (uint *)0x0;
  uVar3 = local_10[0];
LAB_0014cc7c:
  close(uVar2);
  if (__shmaddr != (void *)0x0) {
    shmdt(__shmaddr);
  }
  free(__ptr);
  return uVar3;
}

