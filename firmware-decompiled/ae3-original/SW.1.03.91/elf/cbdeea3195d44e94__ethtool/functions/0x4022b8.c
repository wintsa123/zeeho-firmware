// 功能：功能未能确认；可见对 strcmp、inet_aton 的调用。
// rea decompile_all
// name: FUN_004022b8
// address: 0x4022b8
// body: available
// range: 0x4022b8-0x402537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x402534 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004022b8(long param_1,undefined4 *param_2,undefined8 *param_3,ulong param_4)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  in_addr iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  in_addr_t *piVar13;
  undefined8 *puVar14;
  char *pcVar15;
  in_addr local_8 [2];
  
  iVar1 = *(int *)(param_1 + 0x38);
  lVar9 = *(long *)(param_1 + 0x40);
  lVar10 = 0;
  do {
    if (iVar1 <= (int)lVar10) {
      return;
    }
    puVar14 = param_3;
    do {
      puVar8 = puVar14;
      if (param_3 + (param_4 & 0xffffffff) * 6 == puVar8) goto LAB_00402534;
      iVar6 = strcmp((char *)*puVar8,*(char **)(lVar9 + lVar10 * 8));
      puVar14 = puVar8 + 6;
    } while (iVar6 != 0);
    iVar6 = *(int *)(puVar8 + 1);
    *param_2 = 1;
    if ((iVar6 != 10) && ((undefined4 *)puVar8[5] != (undefined4 *)0x0)) {
      *(undefined4 *)puVar8[5] = 1;
    }
    if ((iVar1 <= (int)lVar10 + 1) || (10 < iVar6 - 1U)) {
LAB_00402534:
                    /* WARNING: Subroutine does not return */
      FUN_00401b98();
    }
    lVar7 = lVar10 * 8;
    switch(iVar6) {
    case 1:
      piVar13 = (in_addr_t *)puVar8[2];
      pcVar15 = *(char **)(lVar9 + lVar7 + 8);
      iVar6 = strcmp(pcVar15,"on");
      if (iVar6 == 0) {
        iVar4.s_addr = 1;
        goto LAB_00402368;
      }
      iVar6 = strcmp(pcVar15,"off");
      if (iVar6 != 0) goto LAB_00402534;
      *piVar13 = 0;
      break;
    case 2:
      piVar13 = (in_addr_t *)puVar8[2];
      iVar4.s_addr = FUN_00401bbc(*(undefined8 *)(lVar9 + lVar7 + 8),0,0xffffffff80000000,0x7fffffff
                                 );
      goto LAB_00402368;
    case 3:
      puVar11 = (undefined1 *)puVar8[2];
      uVar2 = FUN_00402250(*(undefined8 *)(lVar9 + lVar7 + 8),0xff);
      *puVar11 = uVar2;
      break;
    case 4:
      puVar12 = (ushort *)puVar8[2];
      uVar3 = FUN_00402250(*(undefined8 *)(lVar9 + lVar7 + 8),0xffff);
      goto LAB_004023e0;
    case 5:
      piVar13 = (in_addr_t *)puVar8[2];
      iVar4.s_addr = FUN_00402250(*(undefined8 *)(lVar9 + lVar7 + 8),0xffffffff);
      goto LAB_00402368;
    case 6:
      puVar14 = (undefined8 *)puVar8[2];
      pcVar15 = (char *)FUN_00402250(*(undefined8 *)(lVar9 + lVar7 + 8),0xffffffffffffffff);
      goto LAB_00402414;
    case 7:
      puVar12 = (ushort *)puVar8[2];
      uVar5 = FUN_00402250(*(undefined8 *)(lVar9 + lVar7 + 8),0xffff);
      uVar3 = (ushort)((uVar5 & 0xffff) >> 8) | (ushort)((uVar5 & 0xffff) << 8);
LAB_004023e0:
      *puVar12 = uVar3;
      break;
    case 8:
      piVar13 = (in_addr_t *)puVar8[2];
      iVar6 = inet_aton(*(char **)(lVar9 + lVar7 + 8),local_8);
      if (iVar6 == 0) goto LAB_00402534;
      iVar4.s_addr = local_8[0].s_addr;
LAB_00402368:
      *piVar13 = iVar4.s_addr;
      break;
    case 9:
      puVar14 = (undefined8 *)puVar8[2];
      pcVar15 = strdup(*(char **)(lVar9 + lVar7 + 8));
LAB_00402414:
      *puVar14 = pcVar15;
      break;
    case 10:
      pcVar15 = *(char **)(lVar9 + lVar7 + 8);
      *(uint *)puVar8[5] = *(uint *)puVar8[5] | *(uint *)(puVar8 + 4);
      iVar6 = strcmp(pcVar15,"on");
      if (iVar6 == 0) {
        *(uint *)puVar8[2] = *(uint *)puVar8[2] | *(uint *)(puVar8 + 4);
      }
      else {
        iVar6 = strcmp(pcVar15,"off");
        if (iVar6 != 0) goto LAB_00402534;
      }
      break;
    case 0xb:
      FUN_00401c38(*(undefined8 *)(lVar9 + lVar7 + 8),puVar8[2]);
    }
    lVar10 = lVar10 + 2;
  } while( true );
}

