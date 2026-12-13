// 功能：功能未能确认；可见对 tplg_elem_lookup、calloc 的调用。
// rea decompile_all
// name: tplg_build_data
// address: 0x1af7fc
// body: available
// range: 0x1af7fc-0x1afbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_build_data(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  int *__s1;
  uint uVar13;
  uint *__s2;
  long *plVar14;
  undefined8 *puVar15;
  uint uVar16;
  long lVar17;
  int *__ptr;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  
  plVar14 = *(long **)(param_1 + 0x120);
  do {
    if (plVar14 == (long *)(param_1 + 0x120)) {
      return 0;
    }
    puVar15 = (undefined8 *)plVar14[-2];
    for (plVar6 = puVar15; plVar14 + -2 != plVar6; plVar6 = (long *)*plVar6) {
      if (*(int *)(plVar6 + -8) == 0xf) goto LAB_001af944;
    }
LAB_001af87c:
    plVar14 = (long *)*plVar14;
  } while( true );
LAB_001af944:
  if (plVar14 + -2 == puVar15) goto LAB_001af87c;
  if (*(int *)(puVar15 + -8) == 0xf) {
    if (puVar15[-7] == 0) {
      uVar8 = tplg_elem_lookup(param_1 + 0x140,puVar15 + -6,0xf,
                               *(undefined4 *)((long)plVar14 + -0x2c));
      puVar15[-7] = uVar8;
    }
    lVar17 = puVar15[-7];
    if (lVar17 == 0) {
      pcVar12 = "error: cannot find tuples %s\n";
      __s1 = (int *)(puVar15 + -6);
      pcVar11 = "build_tuples";
      uVar8 = 0x204;
LAB_001af9b4:
      (*(code *)snd_lib_error)("data.c",uVar8,pcVar11,0,pcVar12,__s1);
      return 0xffffffea;
    }
    plVar6 = *(long **)(lVar17 + 0x48);
    while( true ) {
      if ((long *)(lVar17 + 0x48) == plVar6) goto LAB_001af8e4;
      if (*(int *)(plVar6 + -8) == 0xe) break;
      plVar6 = (long *)*plVar6;
    }
    if (plVar6[-7] == 0) {
      uVar8 = tplg_elem_lookup(param_1 + 0x130,plVar6 + -6,0xe,*(undefined4 *)(lVar17 + 0x2c));
      plVar6[-7] = uVar8;
    }
    if (plVar6[-7] == 0) {
LAB_001af8e4:
      pcVar12 = "error: cannot find token for %s\n";
      __s1 = (int *)(puVar15 + -6);
      pcVar11 = "build_tuples";
      uVar8 = 0x20a;
      goto LAB_001af9b4;
    }
    __ptr = (int *)plVar14[-3];
    puVar7 = *(uint **)(plVar6[-7] + 0x40);
    puVar18 = *(uint **)(lVar17 + 0x40);
    if (__ptr == (int *)0x0) {
      iVar19 = 0;
    }
    else {
      iVar19 = *__ptr;
    }
    for (uVar16 = 0; uVar16 < *puVar18; uVar16 = uVar16 + 1) {
      piVar21 = *(int **)(*(long *)(puVar18 + 2) + (ulong)uVar16 * 8);
      if (*piVar21 == 0) {
        iVar5 = 0x14;
      }
      else {
        iVar5 = 0x30;
        if (*piVar21 != 1) {
          iVar5 = 8;
        }
      }
      iVar5 = iVar5 * piVar21[1] + 0xc;
      iVar19 = iVar19 + iVar5;
      if (0x20000 < iVar19) {
        (*(code *)snd_lib_error)("data.c",0x1b8,"copy_tuples",0,"error: data too big %d\n",iVar19);
        return 0xffffffea;
      }
      if (__ptr == (int *)0x0) {
        __ptr = calloc(1,(long)iVar19 + 4U);
      }
      else {
        __ptr = realloc(__ptr,(long)iVar19 + 4U);
      }
      if (__ptr == (int *)0x0) {
        return 0xfffffff4;
      }
      iVar2 = *__ptr;
      *__ptr = iVar19;
      lVar9 = (long)iVar2;
      lVar17 = lVar9 + 4;
      *(int *)((long)__ptr + lVar9 + 4) = iVar5;
      *(int *)((long)__ptr + lVar9 + 8) = *piVar21;
      *(int *)((long)__ptr + lVar9 + 0xc) = piVar21[1];
      for (uVar20 = 0; uVar20 < (uint)piVar21[1]; uVar20 = uVar20 + 1) {
        uVar13 = 0;
        uVar4 = (ulong)uVar20;
        __s2 = puVar7 + 1;
        uVar3 = *puVar7;
        __s1 = piVar21 + uVar4 * 0x16 + 2;
        while( true ) {
          if (uVar13 == uVar3) {
            pcVar12 = "error: cannot find token id \'%s\'\n";
            pcVar11 = "get_token_value";
            uVar8 = 0x161;
            goto LAB_001af9b4;
          }
          iVar5 = strcmp((char *)__s1,(char *)__s2);
          __s2 = __s2 + 0xc;
          if (iVar5 == 0) break;
          uVar13 = uVar13 + 1;
        }
        uVar13 = puVar7[(ulong)uVar13 * 0xc + 0xc];
        if ((int)uVar13 < 0) {
          return 0xffffffea;
        }
        uVar10 = (ulong)uVar20;
        if (*piVar21 == 0) {
          *(uint *)((long)__ptr + uVar10 * 0x14 + lVar17 + 0xc) = uVar13;
          uVar8 = *(undefined8 *)(piVar21 + uVar4 * 0x16 + 0xf);
          puVar1 = (undefined8 *)((long)__ptr + (ulong)uVar20 * 0x14 + 0x10 + lVar17);
          *puVar1 = *(undefined8 *)(piVar21 + uVar4 * 0x16 + 0xd);
          puVar1[1] = uVar8;
        }
        else if (*piVar21 == 1) {
          *(uint *)((long)__ptr + uVar10 * 0x30 + lVar17 + 0xc) = uVar13;
          FUN_001ae684((long)__ptr + (ulong)uVar20 * 0x30 + 0x10 + lVar17,
                       piVar21 + uVar4 * 0x16 + 0xd);
        }
        else {
          lVar9 = uVar10 * 8 + lVar17;
          *(uint *)((long)__ptr + lVar9 + 0xc) = uVar13;
          *(int *)((long)__ptr + lVar9 + 0x10) = piVar21[uVar10 * 0x16 + 0xd];
        }
      }
    }
    plVar14[-3] = (long)__ptr;
  }
  puVar15 = (undefined8 *)*puVar15;
  goto LAB_001af944;
}

