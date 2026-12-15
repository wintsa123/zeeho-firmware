// 功能：功能未能确认；可见对 getenv、strtok 的调用。
// rea decompile_all
// name: FUN_00445350
// address: 0x445350
// body: available
// range: 0x445350-0x445617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4453c4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00445350(int param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  char *__s;
  ulong uVar11;
  undefined4 uVar12;
  long local_20;
  long local_18;
  char *local_10;
  long local_8;
  
  local_20 = 0;
  local_18 = 0;
  local_8 = 0;
  pcVar3 = getenv("GETOPT_COMPATIBLE");
  __s = (char *)param_2[1];
  if (__s == (char *)0x0) {
    if (pcVar3 == (char *)0x0) {
LAB_004453bc:
      pcVar3 = "missing optstring argument";
LAB_004453c4:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8(pcVar3);
    }
    puts(" --");
    uVar4 = 0;
  }
  else {
    if ((*__s == '-') && (pcVar3 == (char *)0x0)) {
      uVar1 = FUN_0047c6f8(param_2,"+o:n:qQs:Tual:*","options",&local_20,&local_18,&local_10,
                           &local_8);
      lVar10 = 0;
      while (local_8 != 0) {
        pcVar3 = (char *)FUN_00480a0c(&local_8);
        pcVar3 = strtok(pcVar3,", \t\n");
        if (lVar10 == 0) {
          uVar11 = 0;
        }
        else {
          uVar8 = 0;
          do {
            uVar11 = uVar8 & 0xffffffff;
            uVar8 = uVar8 + 1;
          } while (*(long *)(lVar10 + uVar8 * 0x20 + -0x20) != 0);
        }
        while (pcVar3 != (char *)0x0) {
          sVar5 = strlen(pcVar3);
          iVar2 = (int)sVar5;
          if (iVar2 != 0) {
            iVar9 = iVar2 + -1;
            if (pcVar3[iVar9] == ':') {
              if ((iVar9 == 0) || (pcVar3[(long)iVar9 + -1] != ':')) {
                uVar12 = 1;
              }
              else {
                iVar9 = iVar2 + -2;
                uVar12 = 2;
              }
              pcVar3[iVar9] = '\0';
              if (iVar9 == 0) {
                pcVar3 = "empty long option specified";
                goto LAB_004453c4;
              }
            }
            else {
              uVar12 = 0;
            }
            uVar8 = -(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5;
            lVar10 = FUN_00486e7c(lVar10,0x2004,uVar11);
            lVar6 = lVar10 + uVar8;
            uVar11 = (ulong)((int)uVar11 + 1);
            *(undefined4 *)(lVar6 + 8) = uVar12;
            *(undefined4 *)(lVar6 + 0x18) = 2;
            uVar4 = FUN_00408bb4(pcVar3);
            *(undefined8 *)(lVar10 + uVar8) = uVar4;
          }
          pcVar3 = strtok((char *)0x0,", \t\n");
        }
      }
      if ((((uVar1 >> 4 & 1) != 0) && (iVar2 = strcmp(local_10,"bash"), iVar2 != 0)) &&
         (iVar2 = strcmp(local_10,"sh"), iVar2 != 0)) {
        iVar2 = strcmp(local_10,"tcsh");
        if ((iVar2 == 0) || (iVar2 = strcmp(local_10,"csh"), iVar2 == 0)) {
          DAT_004be484 = DAT_004be484 | 0x8000;
        }
        else {
          FUN_00408420("unknown shell \'%s\', assuming bash",local_10);
        }
      }
      if ((uVar1 >> 5 & 1) != 0) {
        return 4;
      }
      uVar1 = optind - 1;
      if ((local_20 == 0) && (local_20 = param_2[(int)optind], uVar1 = optind, local_20 == 0))
      goto LAB_004453bc;
      lVar6 = local_18;
      if (local_18 == 0) {
        lVar6 = *param_2;
      }
      uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      param_1 = param_1 - uVar1;
      *(long *)((long)param_2 + uVar8) = lVar6;
      plVar7 = (long *)((long)param_2 + uVar8);
      lVar6 = local_20;
    }
    else {
      DAT_004be484 = DAT_004be484 | 0x40;
      sVar5 = strspn(__s,"-+");
      lVar6 = FUN_00408bb4(__s + sVar5);
      lVar10 = 0;
      plVar7 = param_2 + 1;
      *plVar7 = *param_2;
      param_1 = param_1 + -1;
    }
    uVar4 = FUN_004451a4(plVar7,param_1,lVar6,lVar10);
  }
  return uVar4;
}

