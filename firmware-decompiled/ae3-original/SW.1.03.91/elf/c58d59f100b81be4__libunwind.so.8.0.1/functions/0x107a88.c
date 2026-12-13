// 功能：功能未能确认；可见对 getpid、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00107a88
// address: 0x107a88
// body: available
// range: 0x107a88-0x10802b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00107a88(undefined *param_1,ulong param_2,long param_3,char *param_4,ulong param_5,
                    ulong param_6)

{
  undefined1 *puVar1;
  size_t __n;
  int *piVar2;
  long lVar3;
  bool bVar4;
  int *piVar5;
  __pid_t _Var6;
  int iVar7;
  int iVar8;
  undefined1 *__dest;
  ssize_t sVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined8 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  void *__dest_00;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  undefined1 *__src;
  ulong *puVar19;
  size_t sVar20;
  ulong uVar21;
  size_t sVar22;
  size_t sVar23;
  char cVar24;
  char cVar25;
  ulong local_1030;
  undefined1 auStack_1028 [8];
  ulong local_1020;
  size_t local_1018;
  void *local_1010;
  ulong local_1008;
  char local_1000 [4096];
  
  for (puVar19 = *(ulong **)(param_1 + 0x1ceb8); puVar19 != (ulong *)0x0;
      puVar19 = (ulong *)puVar19[7]) {
    if ((*puVar19 <= param_2) && (param_2 < puVar19[1])) {
      return puVar19;
    }
  }
  if (*param_4 == '\0') {
    _Var6 = getpid();
    param_4 = local_1000;
    builtin_strncpy(local_1000,"/proc/",6);
    lVar18 = (long)_Var6;
    pcVar12 = local_1000 + 6;
    while( true ) {
      lVar3 = lVar18 / 10;
      *pcVar12 = (char)lVar18 + (char)lVar3 * -10 + '0';
      if (lVar3 == 0) break;
      lVar18 = lVar3;
      pcVar12 = pcVar12 + 1;
    }
    for (lVar18 = 0; lVar18 < ((long)(pcVar12 + 1) - (long)(local_1000 + 6)) / 2;
        lVar18 = lVar18 + 1) {
      cVar24 = local_1000[lVar18 + 6];
      local_1000[lVar18 + 6] = pcVar12[-lVar18];
      pcVar12[-lVar18] = cVar24;
    }
    builtin_strncpy(pcVar12 + 1,"/maps",6);
    iVar7 = open64(param_4,0);
    if (iVar7 < 0) {
      return (ulong *)0x0;
    }
    iVar8 = getpagesize();
    sVar20 = (size_t)iVar8;
    __dest = mmap64((void *)0x0,sVar20,3,0x22,-1,0);
    if (__dest == (undefined1 *)0xffffffffffffffff) {
      close(iVar7);
      return (ulong *)0x0;
    }
    puVar1 = __dest + sVar20;
    __src = puVar1;
    do {
      cVar25 = '\0';
      cVar24 = '\0';
      do {
        sVar22 = (long)puVar1 - (long)__src;
        for (lVar18 = 0; lVar18 < (long)sVar22; lVar18 = lVar18 + 1) {
          puVar11 = __src + lVar18;
          puVar10 = __src;
          if (__src[lVar18] == '\n') goto LAB_00107ce4;
          if (__src[lVar18] == '\0') break;
        }
        if (0 < (long)sVar22) {
          memmove(__dest,__src,sVar22);
        }
        sVar9 = read(iVar7,__dest + sVar22,sVar20 - sVar22);
        if (sVar9 < 1) {
          __src = __dest;
          goto LAB_00108024;
        }
        __n = sVar22 + sVar9;
        sVar23 = sVar22;
        if (__n < sVar20) {
          puVar10 = memmove(puVar1 + -__n,__dest,__n);
        }
        else {
          puVar10 = __dest;
        }
        for (; (long)sVar23 < (long)__n; sVar23 = sVar23 + 1) {
          puVar11 = puVar10 + sVar23;
          if (puVar10[sVar23] == '\n') goto LAB_00107ce4;
        }
        puVar11 = puVar10 + (sVar22 - 1) + sVar9;
LAB_00107ce4:
        __src = puVar11 + 1;
        *puVar11 = 0;
        pcVar12 = (char *)FUN_00107890(puVar10,&local_1030);
        if ((pcVar12 != (char *)0x0) && (cVar24 = *pcVar12, cVar24 != '\0')) {
          pcVar12 = pcVar12 + 1;
        }
        uVar13 = FUN_00107890(pcVar12,&local_1020);
        uVar13 = FUN_0010790c(uVar13,param_4,0x10);
        uVar13 = FUN_00107890(uVar13,auStack_1028);
        pcVar12 = (char *)FUN_00107890(uVar13,&local_1018);
        if ((pcVar12 != (char *)0x0) && (cVar25 = *pcVar12, cVar25 != '\0')) {
          pcVar12 = pcVar12 + 1;
        }
        FUN_00107890(pcVar12,&local_1010);
        pbVar14 = (byte *)FUN_00107870();
        pbVar15 = pbVar14;
        if (pbVar14 == (byte *)0x0) {
          pbVar15 = (byte *)0x0;
        }
        else {
          for (; (ulong)*pbVar15 - 0x30 < 10; pbVar15 = pbVar15 + 1) {
          }
          if (pbVar14 == pbVar15) {
            pbVar15 = (byte *)0x0;
          }
        }
        pcVar12 = (char *)FUN_00107870(pbVar15);
      } while (((pcVar12 == (char *)0x0) || (FUN_0010790c(pcVar12,0,0), cVar24 != '-')) ||
              (cVar25 != ':'));
    } while ((param_2 < local_1030) || (local_1020 <= param_2));
    sVar22 = strlen(pcVar12);
    if (sVar22 + 1 < 0x1001) {
      bVar4 = true;
      memcpy(param_4,pcVar12,sVar22 + 1);
    }
    else {
LAB_00108024:
      bVar4 = false;
    }
    close(iVar7);
    if (__src != (undefined1 *)0x0) {
      munmap(__dest,sVar20);
    }
    if (!bVar4) {
      return (ulong *)0x0;
    }
  }
  local_1010 = (void *)0x0;
  iVar7 = FUN_00108e84(param_4,&local_1010,_ULaarch64_local_addr_space == param_1);
  if (iVar7 != 0) {
    return (ulong *)0x0;
  }
  lVar18 = FUN_00108db4(&local_1010,".debug_frame");
  if (lVar18 != 0) {
    lVar3 = *(long *)(lVar18 + 0x18);
    sVar20 = *(size_t *)(lVar18 + 0x20);
    if (lVar3 + sVar20 <= local_1008) {
      if (((uint)*(undefined8 *)(lVar18 + 8) >> 0xb & 1) == 0) {
        __dest_00 = mmap64((void *)0x0,sVar20,3,0x22,-1,0);
        if ((__dest_00 != (void *)0xffffffffffffffff) && (__dest_00 != (void *)0x0)) {
          memcpy(__dest_00,(void *)((long)local_1010 + *(long *)(lVar18 + 0x18)),sVar20);
LAB_00107f64:
          piVar2 = (int *)((long)local_1010 + *(long *)((long)local_1010 + 0x20));
          piVar5 = piVar2;
          do {
            piVar16 = piVar5;
            if (piVar2 + (ulong)*(ushort *)((long)local_1010 + 0x38) * 0xe == piVar16) {
              uVar21 = 0;
              goto LAB_00107fa8;
            }
            piVar5 = piVar16 + 0xe;
          } while (*piVar16 != 1);
          uVar21 = param_3 - *(long *)(piVar16 + 4);
LAB_00107fa8:
          munmap(local_1010,local_1008);
          puVar19 = mmap64((void *)0x0,0x40,3,0x22,-1,0);
          if (puVar19 == (ulong *)0xffffffffffffffff) {
            return (ulong *)0x0;
          }
          if (puVar19 == (ulong *)0x0) {
            return (ulong *)0x0;
          }
          *puVar19 = param_5;
          puVar19[1] = param_6;
          uVar17 = *(ulong *)(param_1 + 0x1ceb8);
          puVar19[2] = uVar21;
          puVar19[3] = (ulong)__dest_00;
          puVar19[4] = sVar20;
          puVar19[5] = 0;
          puVar19[7] = uVar17;
          *(ulong **)(param_1 + 0x1ceb8) = puVar19;
          return puVar19;
        }
      }
      else if (*(int *)((long)local_1010 + lVar3) == 1) {
        sVar20 = *(size_t *)((long)local_1010 + lVar3 + 8);
        local_1018 = sVar20;
        __dest_00 = mmap64((void *)0x0,sVar20,3,0x22,-1,0);
        if ((__dest_00 != (void *)0xffffffffffffffff) && (__dest_00 != (void *)0x0)) {
          iVar7 = uncompress(__dest_00,&local_1018,
                             (long)local_1010 + *(long *)(lVar18 + 0x18) + 0x18,
                             *(long *)(lVar18 + 0x20) + -0x18);
          if (iVar7 == 0) goto LAB_00107f64;
          munmap(__dest_00,sVar20);
        }
      }
    }
  }
  munmap(local_1010,local_1008);
  return (ulong *)0x0;
}

