// 功能：功能未能确认；可见对 open64、lseek64 的调用。
// rea decompile_all
// name: FUN_0046cf30
// address: 0x46cf30
// body: available
// range: 0x46cf30-0x46d55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46d060 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046cf30(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  FILE *pFVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  __off64_t _Var14;
  long lVar15;
  FILE *pFVar16;
  size_t sVar17;
  size_t sVar18;
  void *__ptr;
  ulong uVar19;
  uchar param1;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  int *__ptr_00;
  uint uVar25;
  int *piVar26;
  int local_58 [2];
  FILE *local_50 [2];
  void *local_40 [2];
  uint local_30 [4];
  undefined7 local_20;
  undefined1 uStack_19;
  undefined7 uStack_18;
  FILE *local_10 [2];
  
  lVar24 = 0;
  local_50[0] = stdin;
  local_50[1] = stdin;
  do {
    pcVar13 = *(char **)((long)param_1 + lVar24);
    if ((*pcVar13 == '-') && (pcVar13[1] == '\0')) {
      iVar10 = 0;
    }
    else if ((DAT_004be484 >> 5 & 1) == 0) {
      iVar10 = FUN_00408ce4(pcVar13,0);
      if (iVar10 == -1) goto LAB_0046cfa0;
    }
    else {
      iVar10 = open64(pcVar13,0);
      if (iVar10 == -1) {
        iVar10 = FUN_00408ca4("/dev/null",0);
      }
    }
    _Var14 = lseek64(iVar10,0,0);
    iVar11 = iVar10;
    if ((_Var14 == -1) && (*DAT_004be030 == 0x1d)) {
      local_20 = 0x69642f706d742f;
      uStack_19 = 0x66;
      uStack_18 = 0x585858585858;
      iVar11 = FUN_00408e98(&local_20);
      unlink((char *)&local_20);
      lVar15 = FUN_0040994c(iVar10,iVar11);
      if (lVar15 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004084a0();
      }
      if (iVar10 != 0) {
        close(iVar10);
      }
      FUN_00408e50(iVar11,0,0);
    }
    pFVar16 = fdopen(iVar11,"r");
    *(FILE **)((long)local_50 + lVar24) = pFVar16;
    lVar24 = lVar24 + 8;
  } while (lVar24 != 0x10);
  bVar6 = false;
  bVar5 = false;
  while( true ) {
    pFVar16 = local_50[0];
    sVar17 = fread(&DAT_004be068,1,0x200,local_50[0]);
    pFVar9 = local_50[1];
    sVar18 = fread(&DAT_004be268,1,0x200,local_50[1]);
    iVar10 = (int)sVar18;
    iVar11 = (int)sVar17;
    if (iVar11 != iVar10) {
      bVar6 = true;
      if (iVar11 < iVar10) {
        iVar10 = iVar11;
      }
    }
    if (iVar10 == 0) break;
    for (lVar24 = 0; (int)lVar24 < iVar10; lVar24 = lVar24 + 1) {
      if (*(char *)((long)&DAT_004be068 + lVar24) == '\0') {
        bVar5 = true;
LAB_0046d138:
        if (*(char *)((long)&DAT_004be068 + lVar24) != (&DAT_004be268)[lVar24]) {
          bVar6 = true;
        }
      }
      else {
        if ((&DAT_004be268)[lVar24] != '\0') goto LAB_0046d138;
        bVar5 = true;
        bVar6 = true;
      }
    }
  }
  if (bVar6) {
    if ((!bVar5) || ((DAT_004be484 & 1) != 0)) {
      local_20 = SUB87(pFVar16,0);
      uStack_19 = (undefined1)((ulong)pFVar16 >> 0x38);
      local_10[0] = pFVar9;
      __ptr = (void *)FUN_0046c67c(&local_20,local_58,local_40);
      bVar5 = false;
      __ptr_00 = (int *)0x0;
      uVar25 = 1;
LAB_0046d1a0:
      bVar6 = false;
      iVar10 = -1;
      do {
        lVar24 = (long)(int)uVar25;
        bVar7 = false;
        local_30[0] = uVar25;
        while( true ) {
          lVar15 = lVar24 * 4;
          uVar3 = (uint)lVar24;
          local_30[2] = *(int *)((long)__ptr + lVar15 + -4) + 1;
          if (local_58[0] < (int)uVar3) break;
          lVar24 = lVar24 + 1;
          if (*(int *)((long)__ptr + lVar15) != local_30[2]) {
            if (bVar7) {
              local_30[0] = uVar3;
            }
            goto LAB_0046d1e4;
          }
          bVar7 = true;
        }
        if (bVar7) {
          local_30[0] = uVar3;
        }
LAB_0046d1e4:
        local_30[1] = uVar3 - 1;
        bVar7 = false;
        uVar19 = (long)(int)(uVar3 - 1);
        while( true ) {
          piVar2 = (int *)((long)__ptr + uVar19 * 4);
          iVar12 = (int)uVar19;
          iVar11 = piVar2[1];
          if (local_58[0] <= iVar12) break;
          if (iVar11 != 0) {
            if (bVar7) {
              local_30[1] = iVar12;
            }
            goto LAB_0046d210;
          }
          bVar7 = true;
          uVar19 = uVar19 + 1;
        }
        if (bVar7) {
          local_30[1] = iVar12;
        }
LAB_0046d210:
        iVar11 = iVar11 + -1;
        local_30[3] = iVar11;
        if (((int)uVar3 <= iVar12) || ((int)local_30[2] <= iVar11)) {
          iVar12 = DAT_004be038[1] * 2 + 1;
          if ((iVar10 != -1) &&
             ((iVar12 + __ptr_00[(long)iVar10 * 4 + 1] < (int)uVar3 &&
              (iVar12 + __ptr_00[(long)iVar10 * 4 + 3] < (int)local_30[2])))) goto LAB_0046d35c;
          lVar24 = 0;
          do {
            uVar20 = (ulong)*(uint *)((long)local_30 + lVar24);
            uVar21 = -(ulong)(*(uint *)((long)local_30 + lVar24) >> 0x1f) & 0xfffffff800000000 |
                     uVar20 << 3;
            for (; (int)uVar20 <= *(int *)((long)local_30 + lVar24 + 4);
                uVar20 = (ulong)((int)uVar20 + 1)) {
              lVar22 = *(long *)((long)local_40 + lVar24);
              lVar15 = lVar22 + uVar21;
              plVar1 = (long *)(lVar22 + uVar21);
              uVar21 = uVar21 + 8;
              bVar6 = (bool)(bVar6 | *plVar1 - *(long *)(lVar15 + -8) != 1);
            }
            lVar24 = lVar24 + 8;
          } while (lVar24 != 0x10);
          iVar10 = iVar10 + 1;
          __ptr_00 = (int *)FUN_00486e7c(__ptr_00,0x1006,iVar10);
          uVar19 = uVar19 & 0xffffffff;
          *(ulong *)(__ptr_00 + (long)iVar10 * 4) = CONCAT44(local_30[1],local_30[0]);
          *(ulong *)(__ptr_00 + (long)iVar10 * 4 + 2) = CONCAT44(local_30[3],local_30[2]);
        }
        uVar25 = (int)uVar19 + 1;
        if (local_58[0] < (int)uVar25) goto LAB_0046d354;
        *piVar2 = iVar11;
      } while( true );
    }
    uVar23 = 2;
    goto LAB_0046d53c;
  }
LAB_0046cfa0:
  uVar23 = 0;
LAB_0046cfa4:
  FUN_0047b6e0(local_50[0]);
  FUN_0047b6e0(local_50[1]);
  return uVar23;
LAB_0046d354:
  if (iVar10 != -1) {
LAB_0046d35c:
    puVar8 = DAT_004be038;
    if (((DAT_004be484 >> 0x10 & 1) == 0) || (bVar6)) {
      if ((DAT_004be484 >> 6 & 1) == 0) {
        if (!bVar5) {
          pcVar13 = *(char **)(DAT_004be038 + 4);
          if (pcVar13 == (char *)0x0) {
            pcVar13 = (char *)*param_1;
          }
          printf("--- %s\n",pcVar13);
          pcVar13 = *(char **)(puVar8 + 6);
          if (pcVar13 == (char *)0x0) {
            pcVar13 = (char *)param_1[1];
          }
          printf("+++ %s\n",pcVar13);
        }
        printf("@@");
        piVar2 = __ptr_00 + (long)iVar10 * 4;
        lVar24 = 0;
        lVar15 = 0;
        while( true ) {
          uVar3 = puVar8[1];
          iVar10 = *(int *)((long)__ptr_00 + lVar24) - uVar3;
          if (iVar10 < 1) {
            iVar10 = 1;
          }
          *(int *)((long)local_30 + lVar24) = iVar10;
          iVar11 = uVar3 + *(int *)((long)piVar2 + lVar24 + 4);
          iVar12 = local_58[lVar15];
          if (iVar12 < iVar11) {
            iVar11 = iVar12;
          }
          *(int *)((long)local_30 + lVar24 + 4) = iVar11;
          param1 = '+';
          if (lVar15 == 0) {
            param1 = '-';
          }
          iVar12 = iVar10;
          if (iVar11 < iVar10) {
            iVar12 = iVar11;
          }
          printf(" %c%d",param1,iVar12);
          if (iVar10 != iVar11) {
            uVar3 = 0;
            if (iVar10 < iVar11) {
              uVar3 = (iVar11 - iVar10) + 1;
            }
            printf(",%d",(ulong)uVar3);
          }
          lVar24 = lVar24 + 8;
          if (lVar15 != 0) break;
          lVar15 = 1;
        }
        puts(" @@");
        piVar26 = __ptr_00;
        uVar3 = local_30[0];
        while( true ) {
          if (piVar2 < piVar26) {
            uVar4 = local_30[1];
          }
          else {
            uVar4 = *piVar26 + -1;
          }
          FUN_0046ce1c(&local_20,local_40[0],uVar3,uVar4,0x20);
          if (piVar2 < piVar26) break;
          FUN_0046ce1c(&local_20,local_40[0],*piVar26,piVar26[1],0x2d);
          FUN_0046ce1c(local_10,local_40[1],piVar26[2],piVar26[3],0x2b);
          uVar3 = piVar26[1] + 1;
          piVar26 = piVar26 + 4;
        }
      }
      bVar5 = true;
    }
  }
  if (local_58[0] < (int)uVar25) goto code_r0x0046d514;
  goto LAB_0046d1a0;
code_r0x0046d514:
  free(__ptr_00);
  free(local_40[0]);
  free(local_40[1]);
  free(__ptr);
  if (bVar5) {
    uVar23 = 1;
LAB_0046d53c:
    *DAT_004be038 = *DAT_004be038 | 1;
    goto LAB_0046cfa4;
  }
  goto LAB_0046cfa0;
}

