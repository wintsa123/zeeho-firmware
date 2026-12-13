// 功能：功能未能确认；可见对 dup2、strlen 的调用。
// rea decompile_all
// name: FUN_004079b8
// address: 0x4079b8
// body: available
// range: 0x4079b8-0x407cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x407a64 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x407b9c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x407cac to 0x4079b8 FUN_004079b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004079b8(undefined8 param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  char cVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  size_t sVar11;
  long lVar12;
  void *__ptr;
  undefined8 uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  ulong uVar17;
  
  lVar10 = FUN_00407d64(param_1,"busybox");
  if (lVar10 == 0) {
    uVar13 = FUN_0040773c(param_1);
    if (-1 < (int)uVar13) {
      FUN_004078c0(uVar13,param_1,param_2);
    }
    FUN_0040879c(DAT_004be028);
    FUN_0040879c(": applet not found\n");
    iVar9 = 0x7f;
    goto LAB_00407a64;
  }
  if (param_2[1] == 0) {
LAB_004079f0:
    iVar8 = FUN_004088f8(2);
    dup2(1,2);
    FUN_0040879c("BusyBox v1.29.3 (2026-09-11 18:36:34 CST)");
    iVar9 = 0;
    FUN_0040879c(" multi-call binary.\n");
    FUN_0040879c(
                "BusyBox is copyrighted by many authors between 1998-2015.\nLicensed under GPLv2. See source distribution for detailed\ncopyright notices.\n\nUsage: busybox [function [arguments]...]\n   or: busybox --list[-full]\n   or: busybox --install [-s] [DIR]\n   or: function [arguments]...\n\n\tBusyBox is a multi-call binary that combines many common Unix\n\tutilities into a single executable.  Most people will create a\n\tlink to busybox for each function they wish to use and BusyBox\n\twill act like whatever it was invoked as.\n\nCurrently defined functions:\n"
                );
    for (pcVar14 = "["; *pcVar14 != '\0'; pcVar14 = pcVar14 + (long)iVar1 + -1) {
      sVar11 = strlen(pcVar14);
      iVar1 = (int)sVar11 + 2;
      if (iVar9 < (iVar8 + -1) - iVar1) {
        if (iVar9 == 0) goto LAB_00407a88;
        FUN_0040879c(", ");
      }
      else {
        FUN_0040879c(&DAT_0048b45d);
LAB_00407a88:
        iVar9 = 6;
        FUN_0040879c("\t");
      }
      iVar9 = iVar9 + iVar1;
      FUN_0040879c(pcVar14);
    }
    FUN_0040879c(&DAT_004a5bd8);
  }
  else {
    lVar10 = FUN_00407d64(param_2[1],"--list");
    if (lVar10 == 0) {
      pcVar14 = (char *)param_2[1];
      iVar9 = strcmp(pcVar14,"--install");
      if (iVar9 != 0) {
        iVar9 = strcmp(pcVar14,"--help");
        if (iVar9 != 0) {
          param_2 = param_2 + 1;
LAB_00407c98:
          DAT_004be028 = FUN_00407f5c(*param_2);
                    /* WARNING: Subroutine does not return */
          FUN_004079b8(DAT_004be028,param_2);
        }
        if (param_2[2] != 0) {
          *param_2 = param_2[2];
          param_2[2] = 0;
          goto LAB_00407c98;
        }
        goto LAB_004079f0;
      }
      pcVar14 = (char *)FUN_0040956c("/proc/self/exe");
      if ((pcVar14 == (char *)0x0) && (pcVar14 = (char *)*param_2, *pcVar14 != '/')) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("\'%s\' is not an absolute path",pcVar14);
      }
      bVar7 = false;
      if (((char *)param_2[2] != (char *)0x0) &&
         (iVar9 = strcmp((char *)param_2[2],"-s"), iVar9 == 0)) {
        param_2 = param_2 + 1;
        bVar7 = param_2 != (long *)0x0;
      }
      lVar10 = param_2[2];
      pcVar15 = "[";
      pcVar3 = symlink;
      if (!bVar7) {
        pcVar3 = link;
      }
      uVar17 = 0;
      do {
        if (lVar10 == 0) {
          uVar4 = (ulong)((byte)(&DAT_0048aa46)[uVar17 >> 1] & 0xf);
          if ((uVar17 & 1) != 0) {
            uVar4 = (ulong)((byte)(&DAT_0048aa46)[uVar17 >> 1] >> 4);
          }
          lVar12 = *(long *)(&DAT_004879f0 + uVar4 * 8);
        }
        else {
          lVar12 = lVar10;
        }
        __ptr = (void *)FUN_00407ec4(lVar12,pcVar15);
        iVar9 = (*pcVar3)(pcVar14,__ptr);
        if ((iVar9 != 0) && (*DAT_004be030 != 0x11)) {
          FUN_00408150(__ptr);
        }
        free(__ptr);
        pcVar16 = pcVar15;
        do {
          pcVar15 = pcVar16 + 1;
          cVar5 = *pcVar16;
          pcVar16 = pcVar15;
        } while (cVar5 != '\0');
        uVar2 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar2;
      } while (uVar2 != 0x10e);
    }
    else {
      pcVar14 = "[";
      uVar17 = 0;
      bVar6 = 0;
      dup2(1,2);
      while (*pcVar14 != '\0') {
        if (*(char *)(param_2[1] + 6) != '\0') {
          uVar4 = (ulong)((byte)(&DAT_0048aa46)[uVar17 >> 1] & 0xf);
          if ((bool)(bVar6 & 1)) {
            uVar4 = (ulong)((byte)(&DAT_0048aa46)[uVar17 >> 1] >> 4);
          }
          FUN_0040879c(*(long *)(&DAT_004879f0 + uVar4 * 8) + 1);
        }
        bVar6 = bVar6 + 1;
        uVar17 = (ulong)((int)uVar17 + 1);
        FUN_0040879c(pcVar14);
        FUN_0040879c(&DAT_004a5bd8);
        pcVar15 = pcVar14;
        do {
          pcVar14 = pcVar15 + 1;
          cVar5 = *pcVar15;
          pcVar15 = pcVar14;
        } while (cVar5 != '\0');
      }
    }
  }
  iVar9 = 0;
LAB_00407a64:
                    /* WARNING: Subroutine does not return */
  exit(iVar9);
}

