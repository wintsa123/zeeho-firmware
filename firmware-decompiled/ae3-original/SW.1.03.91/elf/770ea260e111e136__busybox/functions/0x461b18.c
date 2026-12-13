// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: FUN_00461b18
// address: 0x461b18
// body: available
// range: 0x461b18-0x461de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x461c3c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00461b18(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  size_t sVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  long *plVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  char *local_40;
  char *local_38 [2];
  int local_28;
  
  uVar4 = 0;
  plVar12 = (long *)DAT_004bdf40;
  uVar9 = DAT_004be484;
  do {
    uVar1 = DAT_004be484;
    if (uVar4 != 0 || plVar12 == (long *)0x0) {
      if (uVar4 == 0) {
        if ((DAT_004be484 >> 5 & 1) == 0) {
          if ((DAT_004be484 >> 0x1e & 1) == 0) {
            uVar4 = strcmp((char *)*param_1,(char *)*param_2);
            uVar9 = uVar1;
          }
        }
        else {
          pcVar11 = (char *)*param_1;
          sVar5 = strlen(pcVar11);
          pcVar10 = (char *)*param_2;
          sVar6 = strlen(pcVar10);
          uVar4 = 0xffffffff;
          if (*(uint *)(pcVar10 + ((ulong)((int)sVar6 + 4) & 0xfffffffc)) <
              *(uint *)(pcVar11 + ((ulong)((int)sVar5 + 4) & 0xfffffffc))) {
            uVar4 = 1;
          }
        }
      }
      if ((uVar9 >> 8 & 1) != 0) {
        uVar4 = -uVar4;
      }
      return uVar4;
    }
    uVar9 = *(uint *)(plVar12 + 3);
    if (*(uint *)(plVar12 + 3) == 0) {
      uVar9 = DAT_004be484;
    }
    uVar4 = uVar9 & 7;
    pcVar10 = (char *)FUN_00461878(*param_1,plVar12,uVar9);
    pcVar11 = (char *)FUN_00461878(*param_2,plVar12,uVar9);
    switch(uVar4) {
    case 0:
      uVar4 = strcmp(pcVar10,pcVar11);
      break;
    case 1:
      dVar13 = atof(pcVar10);
      dVar14 = atof(pcVar11);
      if (dVar13 <= dVar14) {
        uVar4 = -(uint)(dVar13 < dVar14);
      }
      break;
    case 2:
      dVar13 = strtod(pcVar10,&local_40);
      dVar14 = strtod(pcVar11,(char **)local_38);
      if (local_40 == pcVar10) {
        bVar3 = local_38[0] == pcVar11;
LAB_00461cb0:
        uVar4 = -(uint)!bVar3;
      }
      else if (local_38[0] == pcVar11) {
LAB_00461da0:
        uVar4 = 1;
      }
      else if (NAN(dVar13)) {
        uVar4 = -(uint)!NAN(dVar14);
      }
      else {
        if (NAN(dVar14)) goto LAB_00461da0;
        dVar15 = 1.0 / dVar14;
        if (1.0 / dVar13 == 0.0) {
          if (0.0 <= dVar13) {
            if (dVar15 != 0.0) goto LAB_00461da0;
            uVar4 = (uint)(dVar14 <= 0.0);
          }
          else if (dVar15 == 0.0) {
            uVar4 = -(uint)(0.0 <= dVar14);
          }
          else {
            uVar4 = 0xffffffff;
          }
        }
        else if (dVar15 == 0.0) {
          uVar4 = 1;
          if (0.0 <= dVar14) {
            uVar4 = 0xffffffff;
          }
        }
        else {
          uVar4 = -(uint)(dVar13 < dVar14);
          if (dVar14 < dVar13) {
            uVar4 = 1;
          }
        }
      }
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("unknown sort type");
    case 4:
      pcVar7 = strptime(pcVar10,"%b",(tm *)local_38);
      iVar2 = local_28;
      pcVar8 = strptime(pcVar11,"%b",(tm *)local_38);
      if (pcVar7 == (char *)0x0) {
        bVar3 = pcVar8 == (char *)0x0;
        goto LAB_00461cb0;
      }
      if (pcVar8 == (char *)0x0) goto LAB_00461da0;
      uVar4 = iVar2 - local_28;
    }
    if ((char *)*param_1 != pcVar10) {
      free(pcVar10);
    }
    if ((char *)*param_2 != pcVar11) {
      free(pcVar11);
    }
    plVar12 = (long *)*plVar12;
  } while( true );
}

