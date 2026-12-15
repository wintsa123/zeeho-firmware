// 功能：功能未能确认；可见对 memcpy、sigprocmask 的调用。
// rea decompile_all
// name: FUN_00108aec
// address: 0x108aec
// body: available
// range: 0x108aec-0x108ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108aec(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  short sVar5;
  int iVar6;
  long lVar7;
  ushort *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  void *__dest;
  long lVar14;
  pthread_mutex_t *__mutex;
  long lVar15;
  sigset_t sStack_7a0;
  undefined1 auStack_720 [920];
  undefined1 auStack_388 [904];
  
  lVar15 = *(long *)(param_1 + 8);
  if (*(int *)(lVar15 + 0x44) == 0) {
LAB_00108e68:
    __mutex = (pthread_mutex_t *)0x0;
LAB_00108d08:
    iVar6 = FUN_00107764(param_1,*(undefined8 *)(param_1 + 0x18));
    if (iVar6 < 0) {
      uVar12 = *(byte *)(param_1 + 0x660) >> 1 & 1;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x698);
      uVar12 = (uint)(((ulong)*(byte *)(*(long *)(param_1 + 0x6a0) + 0x46) ^ 4) >> 2) & 1;
      if (iVar6 == 0) {
        iVar6 = -10;
      }
      else if ((iVar6 < 0) || (2 < iVar6)) {
        iVar6 = -8;
      }
      else {
        iVar6 = FUN_00108448(param_1,auStack_720,*(undefined8 *)(param_1 + 0x18));
      }
    }
    FUN_00107810(param_1,param_1 + 0x668);
    *(byte *)(param_1 + 0x660) =
         *(byte *)(param_1 + 0x660) & 0xfc | *(byte *)(param_1 + 0x660) & 1 | (byte)(uVar12 << 1);
    if ((__mutex != (pthread_mutex_t *)0x0 && iVar6 < 0) == (__mutex == (pthread_mutex_t *)0x0)) {
      uVar1 = *(ushort *)((long)__mutex + 0x30);
      lVar10 = *(long *)&__mutex[2].__data;
      lVar7 = (ulong)uVar1 * 0x10;
      lVar11 = *(long *)((long)__mutex + 0x38);
      iVar3 = 1 << (ulong)(*(ushort *)((long)__mutex + 0x32) & 0x1f);
      *(ushort *)((long)__mutex + 0x30) = uVar1 + 1 & (short)iVar3 - 1U;
      lVar15 = lVar10 + lVar7;
      if (*(long *)(lVar10 + lVar7) != 0) {
        puVar8 = (ushort *)
                 (lVar11 + ((ulong)(*(long *)(lVar10 + lVar7) * -0x61c8864680b583ea) >>
                            ((ulong)(0x3f - *(ushort *)((long)__mutex + 0x32)) & 0x3f) & 0xff) * 2);
        while( true ) {
          uVar2 = *puVar8;
          if (iVar3 <= (int)(uint)uVar2) break;
          if (uVar1 == uVar2) {
            *puVar8 = *(ushort *)(lVar15 + 8);
            break;
          }
          puVar8 = (ushort *)(lVar10 + (ulong)uVar2 * 0x10 + 8);
        }
      }
      lVar9 = *(long *)(param_1 + 0x18);
      lVar14 = *(long *)((long)__mutex + 0x48);
      lVar4 = ((ulong)(lVar9 * -0x61c8864680b583ea) >>
               ((ulong)(0x3f - *(ushort *)((long)__mutex + 0x32)) & 0x3f) & 0xff) * 2;
      *(undefined2 *)(lVar15 + 8) = *(undefined2 *)(lVar11 + lVar4);
      *(ushort *)(lVar11 + lVar4) = uVar1;
      *(long *)(lVar10 + lVar7) = lVar9;
      *(byte *)(lVar15 + 0xc) = *(byte *)(lVar15 + 0xc) & 0xfd | 1;
      __dest = (void *)(lVar14 + (ulong)uVar1 * 0x388);
      *(undefined2 *)(lVar10 + ((long)((ulong)uVar1 * 0x388) >> 3) * 0xfdbc090fdbc0910 + 10) = 0;
      memcpy(__dest,auStack_388,0x388);
      goto LAB_00108c20;
    }
    if (__mutex == (pthread_mutex_t *)0x0) goto LAB_00108c98;
  }
  else {
    __mutex = (pthread_mutex_t *)(lVar15 + 0x60);
    if (*(int *)(lVar15 + 0x44) == 1) {
      sigprocmask(2,(sigset_t *)&DAT_0013f188,&sStack_7a0);
      pthread_mutex_lock(__mutex);
    }
    if ((*(int *)(lVar15 + 0x48) != *(int *)(lVar15 + 0xa0)) || (*(long *)(lVar15 + 0x98) == 0)) {
      iVar6 = FUN_001088e0(__mutex);
      if (iVar6 < 0) goto LAB_00108e68;
      *(int *)(lVar15 + 0xa0) = *(int *)(lVar15 + 0x48);
    }
    lVar7 = *(long *)(param_1 + 0x18);
    if (__mutex == (pthread_mutex_t *)0x0) goto LAB_00108e68;
    if (*(short *)(param_1 + 0x6a8) < 1) {
LAB_00108cc8:
      uVar1 = *(ushort *)
               (*(long *)(lVar15 + 0x98) +
               ((ulong)(lVar7 * -0x61c8864680b583ea) >>
                ((ulong)(0x3f - *(ushort *)(lVar15 + 0x92)) & 0x3f) & 0xff) * 2);
      while (uVar13 = (ulong)uVar1,
            (int)(uint)uVar1 < 1 << (ulong)(*(ushort *)(lVar15 + 0x92) & 0x1f)) {
        lVar10 = *(long *)(lVar15 + 0xb0) + uVar13 * 0x10;
        if (((*(byte *)(lVar10 + 0xc) & 1) != 0) &&
           (*(long *)(*(long *)(lVar15 + 0xb0) + uVar13 * 0x10) == lVar7)) goto LAB_00108bb8;
        uVar1 = *(ushort *)(lVar10 + 8);
      }
      goto LAB_00108d08;
    }
    uVar13 = (ulong)((int)*(short *)(param_1 + 0x6a8) - 1U & 0xffff);
    if (((*(byte *)(*(long *)(lVar15 + 0xb0) + uVar13 * 0x10 + 0xc) & 1) == 0) ||
       (*(long *)(*(long *)(lVar15 + 0xb0) + uVar13 * 0x10) != lVar7)) goto LAB_00108cc8;
LAB_00108bb8:
    __dest = (void *)(*(long *)(lVar15 + 0xa8) + uVar13 * 0x388);
    if (__dest == (void *)0x0) goto LAB_00108d08;
    iVar6 = 0;
    *(byte *)(param_1 + 0x660) =
         *(byte *)(param_1 + 0x660) & 0xfc |
         *(byte *)(param_1 + 0x660) & 1 |
         (byte)(((uint)(((ulong)*(byte *)(*(long *)(lVar15 + 0xb0) +
                                          (((long)__dest - *(long *)(lVar15 + 0xa8) >> 3) *
                                           0xfdbc090fdbc0910 & 0xffff0U) + 0xc) ^ 2) >> 1) & 1) << 1
               );
    memcpy(auStack_388,__dest,0x388);
LAB_00108c20:
    lVar15 = *(long *)&__mutex[2].__data;
    lVar7 = (long)__dest - *(long *)((long)__mutex + 0x48) >> 3;
    sVar5 = (short)lVar7 * -0x3f6f;
    *(undefined2 *)(param_1 + 0x6a8) =
         *(undefined2 *)(lVar15 + (lVar7 * 0xfdbc090fdbc0910 & 0xffff0U) + 10);
    *(short *)(lVar15 + (long)*(short *)(param_1 + 0x6aa) * 0x10 + 10) = sVar5 + 1;
    *(short *)(param_1 + 0x6aa) = sVar5;
  }
  if (*(int *)(*(long *)(param_1 + 8) + 0x44) == 1) {
    pthread_mutex_unlock(__mutex);
    sigprocmask(2,&sStack_7a0,(sigset_t *)0x0);
  }
LAB_00108c98:
  if (-1 < iVar6) {
    iVar6 = FUN_00108604(param_1,auStack_388);
  }
  return iVar6;
}

