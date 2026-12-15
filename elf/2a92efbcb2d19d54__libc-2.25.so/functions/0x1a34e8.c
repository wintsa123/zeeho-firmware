// 功能：功能未能确认；可见对 strlen、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_001a34e8
// address: 0x1a34e8
// body: available
// range: 0x1a34e8-0x1a3b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a3b08 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3b28 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a3b48 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001a34e8(int param_1,char *param_2,ulong param_3,ulong param_4,uint param_5,uint param_6,
            char *param_7)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  int iVar6;
  char *pcVar7;
  void *pvVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 **ppuVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 **ppuVar16;
  ulong uVar17;
  char *pcVar18;
  undefined8 *puVar19;
  undefined1 auStack_110 [128];
  undefined8 *local_8;
  
  puVar4 = auStack_110 + 0x80;
  pcVar18 = param_2 + 1;
  local_8 = (undefined8 *)0x0;
  pcVar7 = (char *)strlen(param_2);
  iVar6 = 0;
  bVar3 = false;
  ppuVar16 = &local_8;
  pcVar10 = pcVar18;
LAB_001a354c:
  cVar12 = *pcVar10;
  ppuVar11 = ppuVar16;
  if (cVar12 != '\0') {
LAB_001a3554:
    ppuVar16 = ppuVar11;
    if (cVar12 != '[') {
      do {
        if ((((byte)(cVar12 - 0x2aU) < 2 || (byte)(cVar12 - 0x3fU) < 2) || cVar12 == '!') &&
           (pcVar10[1] == '(')) {
          iVar6 = iVar6 + 1;
          pcVar10 = pcVar10 + 1;
          goto LAB_001a354c;
        }
        if (cVar12 == ')') {
          if (iVar6 != 0) {
            iVar6 = iVar6 + -1;
            pcVar10 = pcVar10 + 1;
            goto LAB_001a354c;
          }
          if (1 < param_1 - 0x3fU) {
            pcVar7 = pcVar10 + (1 - (long)pcVar18);
          }
          pcVar9 = pcVar7 + 0x10 + (long)param_7;
          if ((pcVar9 < (char *)0x8001) || (iVar6 = __libc_alloca_cutoff(pcVar9), iVar6 != 0)) {
            uVar5 = 0;
            puVar15 = (undefined8 *)(puVar4 + -((ulong)(pcVar7 + 0x2e) & 0xfffffffffffffff0));
            param_7 = pcVar9;
          }
          else {
            puVar15 = malloc((size_t)(pcVar7 + 0x10));
            if (puVar15 == (undefined8 *)0x0) goto LAB_001a3ae4;
            uVar5 = 1;
            bVar3 = true;
          }
          *puVar15 = 0;
          *(undefined1 *)(puVar15 + 1) = uVar5;
          pvVar8 = memcpy((void *)((long)puVar15 + 9),pcVar18,(long)pcVar10 - (long)pcVar18);
          *ppuVar16 = puVar15;
          puVar15 = local_8;
          *(undefined1 *)((long)pvVar8 + ((long)pcVar10 - (long)pcVar18)) = 0;
          pcVar18 = pcVar10 + 1;
          if (local_8 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("list != NULL","fnmatch_loop.c",0x474,"ext_match");
          }
          if (*pcVar10 != ')') {
                    /* WARNING: Subroutine does not return */
            __assert_fail("p[-1] == L(\')\')","fnmatch_loop.c",0x475,"ext_match");
          }
          if (param_1 != 0x2b) {
            if (0x2b < param_1) {
              if (param_1 == 0x3f) {
                iVar6 = FUN_001a3b50(pcVar18,param_3,param_4,param_5,param_6,0,param_7);
                uVar13 = 0;
                if (iVar6 == 0) goto LAB_001a35b4;
              }
              else if (param_1 != 0x40) goto LAB_001a3b2c;
              if ((param_6 & 1) == 0) {
                param_6 = param_6 & 0xfffffffb;
              }
              goto LAB_001a3930;
            }
            if (param_1 == 0x21) {
              if (param_4 < param_3) goto LAB_001a38b8;
              uVar17 = param_3;
              uVar2 = param_6;
              if ((param_6 & 1) == 0) {
                uVar2 = param_6 & 0xfffffffb;
              }
              goto LAB_001a39f8;
            }
            if (param_1 != 0x2a) {
LAB_001a3b2c:
                    /* WARNING: Subroutine does not return */
              __assert_fail("! \"Invalid extended matching operator\"","fnmatch_loop.c",0x4d9,
                            "ext_match");
            }
            iVar6 = FUN_001a3b50(pcVar18,param_3,param_4,param_5,param_6,0,param_7);
            uVar13 = 0;
            if (iVar6 == 0) goto LAB_001a35b4;
          }
          uVar2 = param_6;
          if ((param_6 & 1) == 0) {
            uVar2 = param_6 & 0xfffffffb;
          }
          goto LAB_001a37e0;
        }
        if (cVar12 != '|' || iVar6 != 0) goto code_r0x001a35a0;
        pcVar9 = pcVar7;
        if (1 < param_1 - 0x3fU) {
          pcVar9 = pcVar10 + (1 - (long)pcVar18);
        }
        pcVar1 = pcVar9 + 0x10 + (long)param_7;
        if ((pcVar1 < (char *)0x8001) || (iVar6 = __libc_alloca_cutoff(pcVar1), iVar6 != 0)) {
          uVar5 = 0;
          ppuVar11 = (undefined8 **)(puVar4 + -((ulong)(pcVar9 + 0x2e) & 0xfffffffffffffff0));
          puVar4 = puVar4 + -((ulong)(pcVar9 + 0x2e) & 0xfffffffffffffff0);
          param_7 = pcVar1;
        }
        else {
          ppuVar11 = malloc((size_t)(pcVar9 + 0x10));
          if (ppuVar11 == (undefined8 **)0x0) {
LAB_001a3ae4:
            uVar13 = 0xfffffffe;
            goto LAB_001a35b4;
          }
          uVar5 = 1;
          bVar3 = true;
        }
        *ppuVar11 = (undefined8 *)0x0;
        *(undefined1 *)(ppuVar11 + 1) = uVar5;
        pvVar8 = memcpy((void *)((long)ppuVar11 + 9),pcVar18,(long)pcVar10 - (long)pcVar18);
        *(undefined1 *)((long)pvVar8 + ((long)pcVar10 - (long)pcVar18)) = 0;
        cVar12 = pcVar10[1];
        pcVar18 = pcVar10 + 1;
        *ppuVar16 = ppuVar11;
        if (cVar12 == '\0') goto LAB_001a35b0;
        iVar6 = 0;
        ppuVar16 = ppuVar11;
        pcVar10 = pcVar18;
        if (cVar12 == '[') break;
      } while( true );
    }
    if (DAT_00249b28 == 0) {
      pcVar9 = getenv("POSIXLY_CORRECT");
      DAT_00249b28 = -1;
      if (pcVar9 != (char *)0x0) {
        DAT_00249b28 = 1;
      }
    }
    cVar12 = pcVar10[1];
    if ((cVar12 == '!') || (cVar12 == '^' && DAT_00249b28 < 0)) {
      cVar12 = pcVar10[2];
      pcVar10 = pcVar10 + 2;
    }
    else {
      pcVar10 = pcVar10 + 1;
    }
    if (cVar12 == ']') {
      cVar12 = pcVar10[1];
      pcVar10 = pcVar10 + 1;
    }
    while( true ) {
      pcVar10 = pcVar10 + 1;
      ppuVar16 = ppuVar11;
      if (cVar12 == ']') break;
      if (cVar12 == '\0') goto LAB_001a35b0;
      cVar12 = *pcVar10;
    }
    goto LAB_001a354c;
  }
LAB_001a35b0:
  uVar13 = 0xffffffff;
  goto LAB_001a35b4;
  while( true ) {
    puVar15 = (undefined8 *)*puVar15;
    local_8 = puVar15;
    if (puVar15 == (undefined8 *)0x0) break;
LAB_001a3930:
    pcVar10 = strcat((char *)((long)puVar15 + 9),pcVar18);
    iVar6 = FUN_001a3b50(pcVar10,param_3,param_4,param_5,param_6,0,param_7);
    uVar13 = 0;
    if (iVar6 == 0) goto LAB_001a35b4;
  }
  uVar13 = 1;
  goto LAB_001a35b4;
LAB_001a37e0:
  do {
    for (uVar17 = param_3; uVar17 <= param_4; uVar17 = uVar17 + 1) {
      iVar6 = FUN_001a3b50((long)puVar15 + 9,param_3,uVar17,param_5,uVar2,0,param_7);
      if (iVar6 == 0) {
        if (param_3 == uVar17) {
          iVar6 = FUN_001a3b50(pcVar18,param_3,param_4,param_5,uVar2,0,param_7);
        }
        else {
          iVar6 = FUN_001a3b50(pcVar18,uVar17,param_4,
                               *(char *)(uVar17 - 1) == '/' && (param_6 & 5) == 5,uVar2,0,param_7);
          uVar13 = 0;
          if (iVar6 == 0) goto LAB_001a35b4;
          iVar6 = FUN_001a3b50(param_2 + -1,uVar17,param_4,
                               *(char *)(uVar17 - 1) == '/' && (param_6 & 5) == 5,uVar2,0,param_7);
        }
        uVar13 = 0;
        if (iVar6 == 0) goto LAB_001a35b4;
      }
    }
    puVar15 = (undefined8 *)*puVar15;
    local_8 = puVar15;
  } while (puVar15 != (undefined8 *)0x0);
LAB_001a38b8:
  uVar13 = 1;
  goto LAB_001a35b4;
code_r0x001a35a0:
  pcVar10 = pcVar10 + 1;
  cVar12 = *pcVar10;
  ppuVar11 = ppuVar16;
  if (cVar12 == '\0') goto LAB_001a35b0;
  goto LAB_001a3554;
LAB_001a39f8:
  do {
    puVar19 = puVar15;
    do {
      iVar6 = FUN_001a3b50((long)puVar19 + 9,param_3,uVar17,param_5,uVar2,0,param_7);
      if (iVar6 == 0) goto LAB_001a3a74;
      puVar19 = (undefined8 *)*puVar19;
    } while (puVar19 != (undefined8 *)0x0);
    uVar14 = param_5;
    if ((param_3 != uVar17) && (uVar14 = 0, *(char *)(uVar17 - 1) == '/')) {
      uVar14 = (uint)((param_6 & 5) == 5);
    }
    iVar6 = FUN_001a3b50(pcVar18,uVar17,param_4,uVar14,uVar2,0,param_7);
    uVar13 = 0;
    if (iVar6 == 0) goto LAB_001a35b4;
LAB_001a3a74:
    uVar17 = uVar17 + 1;
  } while (uVar17 <= param_4);
  uVar13 = 1;
LAB_001a35b4:
  if (bVar3) {
    puVar15 = local_8;
    while (puVar19 = puVar15, puVar15 != (undefined8 *)0x0) {
      while (puVar15 = (undefined8 *)*puVar19, *(char *)(puVar19 + 1) == '\0') {
        puVar19 = puVar15;
        if (puVar15 == (undefined8 *)0x0) {
          return uVar13;
        }
      }
      local_8 = puVar15;
      free(puVar19);
    }
  }
  return uVar13;
}

