// 功能：功能未能确认；可见对 wcslen、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_001a1bc0
// address: 0x1a1bc0
// body: available
// range: 0x1a1bc0-0x1a222b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a21e8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a2208 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a2228 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001a1bc0(uint param_1,wchar_t *param_2,ulong param_3,ulong param_4,uint param_5,uint param_6,
            ulong param_7)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined1 *puVar4;
  wchar_t wVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  char *pcVar11;
  wchar_t *pwVar12;
  undefined8 **ppuVar13;
  size_t sVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 **ppuVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined1 auStack_110 [128];
  undefined8 *local_8;
  
  puVar4 = auStack_110 + 0x80;
  pwVar9 = param_2 + 1;
  local_8 = (undefined8 *)0x0;
  sVar8 = wcslen(param_2);
  iVar6 = 0;
  bVar3 = false;
  ppuVar17 = &local_8;
  pwVar12 = pwVar9;
LAB_001a1c24:
  wVar5 = *pwVar12;
  ppuVar13 = ppuVar17;
  if (wVar5 != L'\0') {
LAB_001a1c2c:
    ppuVar17 = ppuVar13;
    if (wVar5 != L'[') {
      do {
        if ((((uint)(wVar5 + L'\xffffffd6') < 2 || (wVar5 == L'?' || wVar5 == L'@')) ||
             wVar5 == L'!') && (pwVar12[1] == L'(')) {
          iVar6 = iVar6 + 1;
          pwVar12 = pwVar12 + 1;
          goto LAB_001a1c24;
        }
        if (wVar5 == L')') {
          if (iVar6 != 0) {
            iVar6 = iVar6 + -1;
            pwVar12 = pwVar12 + 1;
            goto LAB_001a1c24;
          }
          if (1 < param_1 - 0x3f) {
            sVar8 = ((long)pwVar12 - (long)pwVar9 >> 2) + 1;
          }
          sVar8 = (sVar8 + 4) * 4;
          uVar18 = sVar8 + param_7;
          if ((uVar18 < 0x8001) || (iVar6 = __libc_alloca_cutoff(uVar18), iVar6 != 0)) {
            uVar7 = 0;
            puVar16 = (undefined8 *)(puVar4 + -(sVar8 + 0x1e & 0xfffffffffffffff0));
            param_7 = uVar18;
          }
          else {
            puVar16 = malloc(sVar8);
            if (puVar16 == (undefined8 *)0x0) goto LAB_001a21c4;
            uVar7 = 1;
            bVar3 = true;
          }
          *puVar16 = 0;
          *(undefined4 *)(puVar16 + 1) = uVar7;
          pwVar10 = wmempcpy((wchar_t *)((long)puVar16 + 0xc),pwVar9,
                             (long)pwVar12 - (long)pwVar9 >> 2);
          pwVar9 = pwVar12 + 1;
          *pwVar10 = L'\0';
          *ppuVar17 = puVar16;
          puVar16 = local_8;
          if (local_8 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("list != NULL","fnmatch_loop.c",0x474,"ext_wmatch");
          }
          if (*pwVar12 != L')') {
                    /* WARNING: Subroutine does not return */
            __assert_fail("p[-1] == L(\')\')","fnmatch_loop.c",0x475,"ext_wmatch");
          }
          if (param_1 != 0x2b) {
            if (0x2b < param_1) {
              if (param_1 == 0x3f) {
                iVar6 = FUN_001a2230(pwVar9,param_3,param_4,param_5,param_6,0,param_7);
                uVar7 = 0;
                if (iVar6 == 0) goto LAB_001a1c84;
              }
              else if (param_1 != 0x40) goto LAB_001a220c;
              if ((param_6 & 1) == 0) {
                param_6 = param_6 & 0xfffffffb;
              }
              goto LAB_001a2010;
            }
            if (param_1 == 0x21) {
              if (param_4 < param_3) goto LAB_001a1f98;
              uVar18 = param_3;
              uVar1 = param_6;
              if ((param_6 & 1) == 0) {
                uVar1 = param_6 & 0xfffffffb;
              }
              goto LAB_001a20d8;
            }
            if (param_1 != 0x2a) {
LAB_001a220c:
                    /* WARNING: Subroutine does not return */
              __assert_fail("! \"Invalid extended matching operator\"","fnmatch_loop.c",0x4d9,
                            "ext_wmatch");
            }
            iVar6 = FUN_001a2230(pwVar9,param_3,param_4,param_5,param_6,0,param_7);
            uVar7 = 0;
            if (iVar6 == 0) goto LAB_001a1c84;
          }
          uVar1 = param_6;
          if ((param_6 & 1) == 0) {
            uVar1 = param_6 & 0xfffffffb;
          }
          goto LAB_001a1ec0;
        }
        if (wVar5 != L'|' || iVar6 != 0) goto code_r0x001a1c70;
        sVar14 = sVar8;
        if (1 < param_1 - 0x3f) {
          sVar14 = ((long)pwVar12 - (long)pwVar9 >> 2) + 1;
        }
        sVar14 = (sVar14 + 4) * 4;
        uVar18 = sVar14 + param_7;
        if ((uVar18 < 0x8001) || (iVar6 = __libc_alloca_cutoff(uVar18), iVar6 != 0)) {
          uVar7 = 0;
          lVar2 = -(sVar14 + 0x1e & 0xfffffffffffffff0);
          ppuVar13 = (undefined8 **)(puVar4 + lVar2);
          puVar4 = puVar4 + lVar2;
          param_7 = uVar18;
        }
        else {
          ppuVar13 = malloc(sVar14);
          if (ppuVar13 == (undefined8 **)0x0) {
LAB_001a21c4:
            uVar7 = 0xfffffffe;
            goto LAB_001a1c84;
          }
          uVar7 = 1;
          bVar3 = true;
        }
        *ppuVar13 = (undefined8 *)0x0;
        *(undefined4 *)(ppuVar13 + 1) = uVar7;
        pwVar9 = wmempcpy((wchar_t *)((long)ppuVar13 + 0xc),pwVar9,(long)pwVar12 - (long)pwVar9 >> 2
                         );
        *pwVar9 = L'\0';
        pwVar9 = pwVar12 + 1;
        wVar5 = pwVar12[1];
        *ppuVar17 = ppuVar13;
        if (wVar5 == L'\0') goto LAB_001a1c80;
        iVar6 = 0;
        ppuVar17 = ppuVar13;
        pwVar12 = pwVar9;
        if (wVar5 == L'[') break;
      } while( true );
    }
    if (DAT_00249b28 == 0) {
      pcVar11 = getenv("POSIXLY_CORRECT");
      DAT_00249b28 = -1;
      if (pcVar11 != (char *)0x0) {
        DAT_00249b28 = 1;
      }
    }
    wVar5 = pwVar12[1];
    if ((wVar5 == L'!') || (wVar5 == L'^' && DAT_00249b28 < 0)) {
      wVar5 = pwVar12[2];
      pwVar12 = pwVar12 + 2;
    }
    else {
      pwVar12 = pwVar12 + 1;
    }
    if (wVar5 == L']') {
      wVar5 = pwVar12[1];
      pwVar12 = pwVar12 + 1;
    }
    while( true ) {
      pwVar12 = pwVar12 + 1;
      ppuVar17 = ppuVar13;
      if (wVar5 == L']') break;
      if (wVar5 == L'\0') goto LAB_001a1c80;
      wVar5 = *pwVar12;
    }
    goto LAB_001a1c24;
  }
LAB_001a1c80:
  uVar7 = 0xffffffff;
  goto LAB_001a1c84;
  while( true ) {
    puVar16 = (undefined8 *)*puVar16;
    local_8 = puVar16;
    if (puVar16 == (undefined8 *)0x0) break;
LAB_001a2010:
    pwVar12 = wcscat((wchar_t *)((long)puVar16 + 0xc),pwVar9);
    iVar6 = FUN_001a2230(pwVar12,param_3,param_4,param_5,param_6,0,param_7);
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_001a1c84;
  }
  uVar7 = 1;
  goto LAB_001a1c84;
LAB_001a1ec0:
  do {
    for (uVar18 = param_3; uVar18 <= param_4; uVar18 = uVar18 + 4) {
      iVar6 = FUN_001a2230((long)puVar16 + 0xc,param_3,uVar18,param_5,uVar1,0,param_7);
      if (iVar6 == 0) {
        if (param_3 == uVar18) {
          iVar6 = FUN_001a2230(pwVar9,param_3,param_4,param_5,uVar1,0,param_7);
        }
        else {
          iVar6 = FUN_001a2230(pwVar9,uVar18,param_4,
                               *(int *)(uVar18 - 4) == 0x2f && (param_6 & 5) == 5,uVar1,0,param_7);
          uVar7 = 0;
          if (iVar6 == 0) goto LAB_001a1c84;
          iVar6 = FUN_001a2230(param_2 + -1,uVar18,param_4,
                               *(int *)(uVar18 - 4) == 0x2f && (param_6 & 5) == 5,uVar1,0,param_7);
        }
        uVar7 = 0;
        if (iVar6 == 0) goto LAB_001a1c84;
      }
    }
    puVar16 = (undefined8 *)*puVar16;
    local_8 = puVar16;
  } while (puVar16 != (undefined8 *)0x0);
LAB_001a1f98:
  uVar7 = 1;
  goto LAB_001a1c84;
code_r0x001a1c70:
  pwVar12 = pwVar12 + 1;
  wVar5 = *pwVar12;
  ppuVar13 = ppuVar17;
  if (wVar5 == L'\0') goto LAB_001a1c80;
  goto LAB_001a1c2c;
LAB_001a20d8:
  do {
    puVar19 = puVar16;
    do {
      iVar6 = FUN_001a2230((long)puVar19 + 0xc,param_3,uVar18,param_5,uVar1,0,param_7);
      if (iVar6 == 0) goto LAB_001a2154;
      puVar19 = (undefined8 *)*puVar19;
    } while (puVar19 != (undefined8 *)0x0);
    uVar15 = param_5;
    if ((param_3 != uVar18) && (uVar15 = 0, *(int *)(uVar18 - 4) == 0x2f)) {
      uVar15 = (uint)((param_6 & 5) == 5);
    }
    iVar6 = FUN_001a2230(pwVar9,uVar18,param_4,uVar15,uVar1,0,param_7);
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_001a1c84;
LAB_001a2154:
    uVar18 = uVar18 + 4;
  } while (uVar18 <= param_4);
  uVar7 = 1;
LAB_001a1c84:
  if (bVar3) {
    puVar16 = local_8;
    while (puVar19 = puVar16, puVar16 != (undefined8 *)0x0) {
      while (puVar16 = (undefined8 *)*puVar19, *(int *)(puVar19 + 1) == 0) {
        puVar19 = puVar16;
        if (puVar16 == (undefined8 *)0x0) {
          return uVar7;
        }
      }
      local_8 = puVar16;
      free(puVar19);
    }
  }
  return uVar7;
}

