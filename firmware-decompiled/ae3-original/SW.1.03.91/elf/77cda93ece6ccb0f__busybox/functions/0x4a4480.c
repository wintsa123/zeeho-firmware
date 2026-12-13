// 功能：功能未能确认；检查 uVar16 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004a4480
// address: 0x4a4480
// body: available
// range: 0x4a4480-0x4a47c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a4780 to 0x4a4480 FUN_004a4480 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4a47c0 to 0x41b170 FUN_0041b170 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a4480(undefined8 param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  code *pcVar15;
  ulong uVar16;
  undefined *puVar17;
  
  lVar8 = FUN_004a4830(param_1,"busybox");
  if (lVar8 == 0) {
    uVar11 = FUN_004a3e80(param_1);
    if (-1 < (int)uVar11) {
      FUN_004a4290(uVar11,param_1,param_2);
    }
    FUN_004a5590(DAT_00529348);
    FUN_004a5590(": applet not found\n");
    uVar11 = 0x7f;
    goto LAB_004a47c0;
  }
  if (param_2[1] == 0) {
LAB_004a44b8:
    iVar5 = FUN_004a56e4(2);
    FUN_0045efe8(1,2);
    iVar7 = 0;
    FUN_004a5590("BusyBox v1.29.3 (2026-01-30 15:30:43 CST)");
    FUN_004a5590(" multi-call binary.\n");
    FUN_004a5590(
                "BusyBox is copyrighted by many authors between 1998-2015.\nLicensed under GPLv2. See source distribution for detailed\ncopyright notices.\n\nUsage: busybox [function [arguments]...]\n   or: busybox --list[-full]\n   or: busybox --install [-s] [DIR]\n   or: function [arguments]...\n\n\tBusyBox is a multi-call binary that combines many common Unix\n\tutilities into a single executable.  Most people will create a\n\tlink to busybox for each function they wish to use and BusyBox\n\twill act like whatever it was invoked as.\n\nCurrently defined functions:\n"
                );
    for (pcVar12 = "ash"; *pcVar12 != '\0'; pcVar12 = pcVar12 + (long)iVar6 + -1) {
      iVar6 = FUN_00401240(pcVar12);
      iVar6 = iVar6 + 2;
      if (iVar7 < (iVar5 + -1) - iVar6) {
        if (iVar7 == 0) goto LAB_004a4544;
        FUN_004a5590(&DAT_0050c208);
      }
      else {
        FUN_004a5590(&DAT_0050c205);
LAB_004a4544:
        iVar7 = 6;
        FUN_004a5590(&DAT_0050eab6);
      }
      iVar7 = iVar7 + iVar6;
      FUN_004a5590(pcVar12);
    }
    FUN_004a5590("\n");
  }
  else {
    lVar8 = FUN_004a4830(param_2[1],"--list");
    if (lVar8 == 0) {
      lVar8 = param_2[1];
      iVar7 = FUN_00400fc0(lVar8,"--install");
      if (iVar7 != 0) {
        iVar7 = FUN_00400fc0(lVar8,&DAT_0050bf7e);
        if (iVar7 != 0) {
          param_2 = param_2 + 1;
LAB_004a476c:
          DAT_00529348 = FUN_004a4acc(*param_2);
                    /* WARNING: Subroutine does not return */
          FUN_004a4480(DAT_00529348,param_2);
        }
        if (param_2[2] != 0) {
          *param_2 = param_2[2];
          param_2[2] = 0;
          goto LAB_004a476c;
        }
        goto LAB_004a44b8;
      }
      pcVar12 = (char *)FUN_004a6450("/proc/self/exe");
      if ((pcVar12 == (char *)0x0) && (pcVar12 = (char *)*param_2, *pcVar12 != '/')) {
        FUN_004a50f4("\'%s\' is not an absolute path",pcVar12);
      }
      bVar4 = false;
      if ((param_2[2] != 0) && (iVar7 = FUN_00400fc0(param_2[2],&DAT_0050c239), iVar7 == 0)) {
        param_2 = param_2 + 1;
        bVar4 = param_2 != (long *)0x0;
      }
      puVar17 = (undefined *)param_2[2];
      if (bVar4) {
        pcVar15 = FUN_0045fb88;
      }
      else {
        pcVar15 = (code *)&UNK_0045fb38;
      }
      pcVar13 = "ash";
      uVar16 = 0;
      do {
        puVar10 = puVar17;
        if (puVar17 == (undefined *)0x0) {
          if ((uVar16 & 1) == 0) {
            uVar9 = (ulong)((byte)(&DAT_0050b2f0)[uVar16 >> 1] & 0xf);
          }
          else {
            uVar9 = (ulong)((byte)(&DAT_0050b2f0)[uVar16 >> 1] >> 4);
          }
          puVar10 = (&PTR_DAT_004cd0f0)[uVar9];
        }
        uVar11 = FUN_004a4a3c(puVar10,pcVar13);
        iVar7 = (*pcVar15)(pcVar12,uVar11);
        if ((iVar7 != 0) && (*DAT_00529350 != 0x11)) {
          FUN_004a4e20(uVar11);
        }
        FUN_00437fd0(uVar11);
        pcVar14 = pcVar13;
        do {
          pcVar13 = pcVar14 + 1;
          cVar2 = *pcVar14;
          pcVar14 = pcVar13;
        } while (cVar2 != '\0');
        uVar1 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar1;
      } while (uVar1 != 0xc);
    }
    else {
      pcVar12 = "ash";
      uVar16 = 0;
      bVar3 = 0;
      FUN_0045efe8(1,2);
      while (*pcVar12 != '\0') {
        if (*(char *)(param_2[1] + 6) != '\0') {
          if ((bool)(bVar3 & 1)) {
            uVar9 = (ulong)((byte)(&DAT_0050b2f0)[uVar16 >> 1] >> 4);
          }
          else {
            uVar9 = (ulong)((byte)(&DAT_0050b2f0)[uVar16 >> 1] & 0xf);
          }
          FUN_004a5590((&PTR_DAT_004cd0f0)[uVar9] + 1);
        }
        bVar3 = bVar3 + 1;
        uVar16 = (ulong)((int)uVar16 + 1);
        FUN_004a5590(pcVar12);
        FUN_004a5590("\n");
        pcVar13 = pcVar12;
        do {
          pcVar12 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar12;
        } while (cVar2 != '\0');
      }
    }
  }
  uVar11 = 0;
LAB_004a47c0:
                    /* WARNING: Subroutine does not return */
  FUN_0041b170(uVar11);
}

