// 功能：功能未能确认；可见对 __profile_frequency、qsort 的调用。
// rea decompile_all
// name: sprofil
// address: 0x1cb8b8
// body: available
// range: 0x1cb8b8-0x1cbcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cbca8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sprofil(prof *__profp,int __profcnt,timeval *__tvp,uint __flags)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  void *pvVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  ulong uVar14;
  prof *ppVar15;
  void *pvVar16;
  long *plVar17;
  size_t __nmemb;
  long lVar18;
  long alStack_530 [128];
  itimerval local_b8;
  _union_1457 local_98 [16];
  undefined8 uStack_18;
  undefined4 local_10;
  
  __nmemb = (size_t)__profcnt;
  lVar6 = -(__nmemb * 8 + 0x16 & 0xfffffffffffffff0);
  plVar17 = (long *)((long)alStack_530 + lVar6 + 0x400);
  if (__tvp != (timeval *)0x0) {
    iVar7 = __profile_frequency();
    iVar8 = 0;
    if (iVar7 != 0) {
      iVar8 = 1000000 / iVar7;
    }
    __tvp->tv_sec = (ulong)(long)iVar8 / 1000000;
    __tvp->tv_usec = (ulong)(long)iVar8 % 1000000;
  }
  if (DAT_00249fe0 == 0) {
    DAT_00249fe8 = (void *)0x0;
    DAT_00249ff8 = &DAT_00248278;
    if (__profcnt < 1) {
      qsort((void *)((long)alStack_530 + lVar6 + 0x400),__nmemb,8,(__compar_fn_t)&LAB_001cb768);
    }
    else {
      ppVar15 = __profp + (ulong)(__profcnt - 1U) + 1;
      puVar12 = (undefined8 *)((long)alStack_530 + lVar6 + 0x400);
      do {
        *puVar12 = __profp;
        __profp = __profp + 1;
        puVar12 = puVar12 + 1;
      } while (ppVar15 != __profp);
      qsort((void *)((long)alStack_530 + lVar6 + 0x400),__nmemb,8,(__compar_fn_t)&LAB_001cb768);
      uVar2 = __flags & 1;
      uVar3 = 4;
      if (uVar2 == 0) {
        uVar3 = 2;
      }
      do {
        lVar18 = *plVar17;
        if (1 < *(ulong *)(lVar18 + 0x18)) {
          uVar14 = *(ulong *)(lVar18 + 0x10);
          uVar9 = *(ulong *)(lVar18 + 0x18) & 0xffffffff;
          uVar10 = 0;
          if (uVar3 != 0) {
            uVar10 = *(ulong *)(lVar18 + 8) / uVar3;
          }
          uVar4 = 0;
          if (uVar9 != 0) {
            uVar4 = (uVar3 * uVar10) / uVar9;
          }
          uVar5 = 0;
          if (uVar9 != 0) {
            uVar5 = ((uVar3 * uVar10 - uVar4 * uVar9) * 0x10000) / uVar9;
          }
          uVar5 = uVar14 + uVar4 * 0x10000 + uVar5;
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (uVar5 - uVar14) / uVar3;
          }
          if ((uVar4 >> 0x10) * uVar9 + ((uVar4 & 0xffff) * uVar9 >> 0x10) < uVar10) {
            uVar5 = uVar5 + 1;
          }
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (~uVar14 + uVar5) / uVar3;
          }
          if (uVar10 <= (uVar4 >> 0x10) * uVar9 + ((uVar4 & 0xffff) * uVar9 >> 0x10)) {
LAB_001cbc8c:
                    /* WARNING: Subroutine does not return */
            __assert_fail("pc_to_index (pc - 1, offset, scale, prof_uint) < n && pc_to_index (pc, offset, scale, prof_uint) >= n"
                          ,"../sysdeps/posix/sprofil.c",0x65,"index_to_pc");
          }
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (uVar5 - uVar14) / uVar3;
          }
          if ((uVar4 >> 0x10) * uVar9 + ((uVar4 & 0xffff) * uVar9 >> 0x10) < uVar10)
          goto LAB_001cbc8c;
          uVar10 = (ulong)DAT_00249fe0;
          if (DAT_00249fe0 != 0) {
            uVar10 = 0;
            pvVar16 = DAT_00249fe8;
            do {
              pvVar11 = (void *)((long)pvVar16 + uVar10 * 0x30);
              uVar9 = *(ulong *)((long)pvVar11 + 0x20);
              if (uVar14 < uVar9) {
                if (uVar5 < uVar9) goto LAB_001cbae8;
                iVar8 = FUN_001cb790(uVar10,uVar14,uVar9,lVar18,uVar2);
                if (iVar8 < 0) goto LAB_001cbbc8;
                pvVar11 = (void *)((long)DAT_00249fe8 + uVar10 * 0x30);
                pvVar16 = DAT_00249fe8;
              }
              uVar1 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar1;
              uVar14 = *(ulong *)((long)pvVar11 + 0x28);
            } while (uVar1 < DAT_00249fe0);
            uVar10 = (ulong)uVar1;
          }
LAB_001cbae8:
          if ((uVar14 < uVar5) &&
             (iVar8 = FUN_001cb790(uVar10,uVar14,uVar5,lVar18,uVar2), iVar8 < 0)) {
LAB_001cbbc8:
            free(DAT_00249fe8);
            DAT_00249fe0 = 0;
            DAT_00249fe8 = (void *)0x0;
            return -1;
          }
        }
        plVar17 = plVar17 + 1;
      } while ((long *)((long)alStack_530 + (ulong)(__profcnt - 1U) * 8 + lVar6 + 0x408) != plVar17)
      ;
    }
    if (DAT_00249fe0 == 0) {
      return 0;
    }
    local_98[0].sa_handler = FUN_001cb748;
    if ((__flags & 1) == 0) {
      local_98[0].sa_handler = FUN_001cb728;
    }
    puVar12 = &uStack_18;
    do {
      puVar13 = puVar12 + -1;
      *puVar12 = 0xffffffffffffffff;
      puVar12 = puVar13;
    } while (local_98 != (_union_1457 *)puVar13);
    local_10 = 0x10000004;
    DAT_00249ff0 = DAT_00249fe8;
    iVar8 = sigaction(0x1b,(sigaction *)local_98,(sigaction *)&DAT_0024a020);
    if (-1 < iVar8) {
      local_b8.it_value.tv_sec = 0;
      local_b8.it_value.tv_usec = 1;
      local_b8.it_interval.tv_sec = 0;
      local_b8.it_interval.tv_usec = 1;
      iVar8 = setitimer(ITIMER_PROF,&local_b8,(itimerval *)&DAT_0024a000);
      return iVar8;
    }
  }
  else {
    iVar8 = setitimer(ITIMER_PROF,(itimerval *)&DAT_0024a000,(itimerval *)0x0);
    if (-1 < iVar8) {
      DAT_0024a0a8 = DAT_0024a0a8 | 4;
      iVar8 = sigaction(0x1b,(sigaction *)&DAT_0024a020,(sigaction *)0x0);
      if (-1 < iVar8) {
        free(DAT_00249fe8);
        return 0;
      }
    }
  }
  return -1;
}

