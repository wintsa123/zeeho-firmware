// 功能：功能未能确认；可见对 _dl_name_match_p、__assert_fail 的调用。
// rea decompile_all
// name: _dl_check_map_versions
// address: 0x10eab0
// body: available
// range: 0x10eab0-0x10eecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10ec5c to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10ee98 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _dl_check_map_versions(long *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  void *pvVar8;
  ulong uVar9;
  size_t sVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  long lVar20;
  char acStack_120 [128];
  char *local_28;
  char local_6 [6];
  
  if (param_1[0xd] == 0) {
    return 0;
  }
  lVar5 = param_1[0x2b];
  lVar20 = *(long *)(param_1[0xd] + 8);
  lVar12 = param_1[0x2d];
  if (lVar5 != 0) {
    lVar6 = *(long *)(lVar5 + 8);
    lVar14 = *param_1;
    local_28 = "<main program>";
    uVar17 = 0;
    uVar19 = 0;
    lVar15 = lVar14 + lVar6;
    if (*(short *)(lVar14 + lVar6) == 1) {
      do {
        lVar6 = lVar20 + (ulong)*(uint *)(lVar15 + 4);
        for (lVar14 = (&_rtld_global)[param_1[6] * 0x13]; lVar14 != 0;
            lVar14 = *(long *)(lVar14 + 0x18)) {
          iVar4 = _dl_name_match_p(lVar6,lVar14);
          if (iVar4 != 0) goto LAB_0010eb6c;
        }
        if ((int)param_1[0x58] == 0) {
LAB_0010ec40:
                    /* WARNING: Subroutine does not return */
          __assert_fail("needed != NULL","dl-version.c",0xe0,"_dl_check_map_versions");
        }
        uVar3 = 0;
        while( true ) {
          iVar4 = _dl_name_match_p(lVar6,*(undefined8 *)(param_1[0x57] + (ulong)uVar3 * 8));
          if (iVar4 != 0) break;
          uVar3 = uVar3 + 1;
          if (*(uint *)(param_1 + 0x58) <= uVar3) goto LAB_0010ec40;
        }
        lVar14 = *(long *)(param_1[0x57] + (ulong)uVar3 * 8);
        if (lVar14 == 0) goto LAB_0010ec40;
LAB_0010eb6c:
        if ((param_3 == 0) || ((*(byte *)(lVar14 + 0x315) >> 1 & 1) == 0)) {
          puVar13 = (undefined4 *)(lVar15 + (ulong)*(uint *)(lVar15 + 8));
          while( true ) {
            pcVar7 = (char *)param_1[1];
            if (*pcVar7 == '\0') {
              pcVar7 = local_28;
              if ((char *)*_dl_argv != (char *)0x0) {
                pcVar7 = (char *)*_dl_argv;
              }
            }
            uVar3 = match_symbol(pcVar7,param_1[6],*puVar13,lVar20 + (ulong)(uint)puVar13[2],
                                 *(undefined8 *)(lVar14 + 0x28),param_2,*(ushort *)(puVar13 + 1) & 2
                                );
            uVar19 = uVar19 | uVar3;
            uVar3 = *(ushort *)((long)puVar13 + 6) & 0x7fff;
            if (uVar17 < uVar3) {
              uVar17 = uVar3;
            }
            if (puVar13[3] == 0) break;
            puVar13 = (undefined4 *)((long)puVar13 + (ulong)(uint)puVar13[3]);
          }
        }
        if (*(uint *)(lVar15 + 0xc) == 0) goto LAB_0010ec6c;
        lVar15 = lVar15 + (ulong)*(uint *)(lVar15 + 0xc);
      } while( true );
    }
    local_6[1] = 0;
    pcVar7 = local_6 + 1;
    uVar16 = (ulong)*(ushort *)(lVar14 + lVar6);
    do {
      uVar9 = uVar16 / 10;
      pcVar7 = pcVar7 + -1;
      *pcVar7 = "0123456789abcdef<program name unknown>"[uVar16 % 10];
      uVar16 = uVar9;
    } while (uVar9 != 0);
    sVar10 = strlen(pcVar7);
    lVar5 = -(sVar10 + 0x46 & 0xfffffffffffffff0);
    pcVar18 = acStack_120 + lVar5 + 0x80;
    builtin_strncpy(acStack_120 + lVar5 + 0x80,"unsupported version ",0x14);
    pcVar7 = stpcpy(acStack_120 + lVar5 + 0x94,pcVar7);
    uVar11 = 0;
    builtin_strncpy(pcVar7," of Verneed record\n",0x14);
    goto LAB_0010ee84;
  }
  uVar17 = 0;
  uVar19 = 0;
  if (lVar12 == 0) {
    return 0;
  }
LAB_0010ec74:
  lVar15 = *param_1 + *(long *)(lVar12 + 8);
  while( true ) {
    uVar3 = *(ushort *)(lVar15 + 4) & 0x7fff;
    if (uVar17 < uVar3) {
      uVar17 = uVar3;
    }
    if (*(uint *)(lVar15 + 0x10) == 0) break;
    lVar15 = lVar15 + (ulong)*(uint *)(lVar15 + 0x10);
  }
LAB_0010eca4:
  if (uVar17 != 0) {
    uVar17 = uVar17 + 1;
    pvVar8 = calloc((ulong)uVar17,0x18);
    param_1[0x5c] = (long)pvVar8;
    if (pvVar8 == (void *)0x0) {
      uVar11 = 0xc;
      pcVar18 = "cannot allocate version reference table";
LAB_0010ee84:
      pcVar7 = (char *)param_1[1];
      if (*pcVar7 == '\0') {
        pcVar7 = "<main program>";
        if ((char *)*_dl_argv != (char *)0x0) {
          pcVar7 = (char *)*_dl_argv;
        }
      }
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(uVar11,pcVar7,0,pcVar18);
    }
    param_1[0x66] = *(long *)(param_1[0x39] + 8);
    *(uint *)(param_1 + 0x5d) = uVar17;
    if (lVar5 != 0) {
      lVar5 = *param_1 + *(long *)(lVar5 + 8);
      while( true ) {
        puVar13 = (undefined4 *)(lVar5 + (ulong)*(uint *)(lVar5 + 8));
        while( true ) {
          uVar2 = *(ushort *)((long)puVar13 + 6);
          uVar3 = uVar2 & 0x7fff;
          if (uVar3 < uVar17) {
            lVar15 = (ulong)uVar3 * 0x18;
            uVar3 = puVar13[2];
            uVar1 = *(uint *)(lVar5 + 4);
            *(undefined4 *)((long)pvVar8 + lVar15 + 8) = *puVar13;
            *(uint *)((long)pvVar8 + lVar15 + 0xc) = uVar2 & 0x8000;
            *(ulong *)((long)pvVar8 + lVar15) = lVar20 + (ulong)uVar3;
            *(ulong *)((long)pvVar8 + lVar15 + 0x10) = lVar20 + (ulong)uVar1;
          }
          if (puVar13[3] == 0) break;
          puVar13 = (undefined4 *)((long)puVar13 + (ulong)(uint)puVar13[3]);
        }
        if (*(uint *)(lVar5 + 0xc) == 0) break;
        lVar5 = lVar5 + (ulong)*(uint *)(lVar5 + 0xc);
      }
    }
    if (lVar12 != 0) {
      lVar5 = *param_1 + *(long *)(lVar12 + 8);
      while( true ) {
        if ((*(ushort *)(lVar5 + 2) & 1) == 0) {
          lVar12 = (ulong)(*(ushort *)(lVar5 + 4) & 0x7fff) * 0x18;
          uVar17 = *(uint *)(lVar5 + (ulong)*(uint *)(lVar5 + 0xc));
          *(undefined4 *)((long)pvVar8 + lVar12 + 8) = *(undefined4 *)(lVar5 + 8);
          *(ulong *)((long)pvVar8 + lVar12) = lVar20 + (ulong)uVar17;
          *(undefined8 *)((long)pvVar8 + lVar12 + 0x10) = 0;
        }
        if (*(uint *)(lVar5 + 0x10) == 0) break;
        lVar5 = lVar5 + (ulong)*(uint *)(lVar5 + 0x10);
      }
    }
  }
  return uVar19;
LAB_0010ec6c:
  if (lVar12 != 0) goto LAB_0010ec74;
  goto LAB_0010eca4;
}

