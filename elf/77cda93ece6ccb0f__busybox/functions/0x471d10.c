// 功能：功能未能确认；可见对 builtin_strncpy、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_00471d10
// address: 0x471d10
// body: available
// range: 0x471d10-0x471fb3 inclusive
// range: 0x471fb8-0x47208f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x471ef4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47208c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00471d10(void)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  bool bVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  char *pcVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  char *pcVar22;
  char local_a0 [32];
  
  do {
    bVar5 = DAT_00529328 != 0;
    if (bVar5) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x529328,0x10);
    if (bVar3) {
      DAT_00529328 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar5) {
    FUN_00463408();
  }
  lVar20 = DAT_00529e80;
  if (DAT_00529e90 == (long *)0x0) {
    if (DAT_00529e80 == 0) {
      pcVar22 = local_a0;
      lVar20 = 1;
      lVar6 = 0;
      lVar8 = 0;
      lVar19 = 0xf;
      builtin_strncpy(local_a0,"/usr/lib/gconv",0xf);
    }
    else {
      lVar6 = FUN_00401240(DAT_00529e80);
      lVar8 = -(lVar6 + 0x2eU & 0xfffffffffffffff0);
      pcVar22 = local_a0 + lVar8 + 0x20;
      lVar19 = lVar6 + 0x10;
      pcVar7 = (char *)FUN_0043b060(local_a0 + lVar8 + 0x20,lVar20,lVar6);
      builtin_strncpy(pcVar7,":/usr/lib/gconv",0x10);
      lVar8 = FUN_0045f098(0,0);
      lVar6 = FUN_00401240();
      lVar20 = lVar6 + 1;
    }
    lVar9 = FUN_00401f70(pcVar22,0x3a);
    if (lVar9 == 0) {
      lVar9 = 1;
      lVar20 = 0x20;
    }
    else {
      iVar16 = 1;
      lVar15 = 0;
      while( true ) {
        if (lVar9 != lVar15 + 1) {
          iVar16 = iVar16 + 1;
        }
        lVar10 = FUN_00401f70(lVar9 + 1,0x3a);
        if (lVar10 == 0) break;
        lVar15 = lVar9;
        lVar9 = lVar10;
      }
      lVar9 = (long)iVar16;
      lVar20 = (-(ulong)(iVar16 + 1U >> 0x1f) & 0xfffffff000000000 | (ulong)(iVar16 + 1U) << 4) +
               (iVar16 + -1) * lVar20;
    }
    plVar11 = (long *)FUN_00437870(lVar20 + lVar9 + lVar19);
    if (plVar11 == (long *)0x0) {
      plVar11 = (long *)&DAT_004f6768;
    }
    else {
      cVar2 = *pcVar22;
      DAT_00529e88 = 0;
      plVar12 = plVar11 + (lVar9 + 1) * 2;
      while (cVar2 == ':') {
        pcVar22 = pcVar22 + 1;
        cVar2 = *pcVar22;
      }
      pcVar7 = pcVar22 + 1;
      if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("elem != ((void *)0)","gconv_conf.c",500,"__gconv_get_path");
      }
      while( true ) {
        pcVar17 = pcVar7;
        if (*pcVar7 == '\0') break;
        pcVar17 = pcVar7 + 1;
        if (*pcVar7 == ':') {
          *pcVar7 = '\0';
          break;
        }
        pcVar7 = pcVar17;
      }
      uVar18 = 0;
      plVar21 = plVar11;
LAB_00471f1c:
      cVar2 = *pcVar22;
      *plVar21 = (long)plVar12;
      if (cVar2 != '/') {
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("cwd != ((void *)0)","gconv_conf.c",0x1fa,"__gconv_get_path");
        }
        puVar13 = (undefined1 *)FUN_0043b060(plVar12,lVar8,lVar6);
        plVar12 = (long *)(puVar13 + 1);
        *puVar13 = 0x2f;
      }
      puVar13 = (undefined1 *)FUN_00401b40(plVar12,pcVar22);
      if (puVar13[-1] != '/') {
        *puVar13 = 0x2f;
        puVar13 = puVar13 + 1;
      }
      uVar4 = DAT_00529e88;
      uVar14 = (long)puVar13 - *plVar21;
      plVar21[1] = uVar14;
      if (uVar4 < uVar14) {
        DAT_00529e88 = uVar14;
      }
      cVar2 = *pcVar17;
      plVar12 = (long *)(puVar13 + 1);
      *puVar13 = 0;
      uVar1 = (int)uVar18 + 1;
      uVar18 = (ulong)uVar1;
      pcVar22 = pcVar17;
      while (cVar2 == ':') {
        pcVar22 = pcVar22 + 1;
        cVar2 = *pcVar22;
      }
      if (cVar2 != '\0') {
        pcVar7 = pcVar22 + 1;
        while (*pcVar7 != '\0') {
          pcVar17 = pcVar7 + 1;
          if (*pcVar7 == ':') {
            *pcVar7 = '\0';
            plVar21 = plVar21 + 2;
            goto LAB_00471f1c;
          }
          pcVar7 = pcVar17;
        }
        plVar21 = plVar21 + 2;
        pcVar17 = pcVar7;
        goto LAB_00471f1c;
      }
      uVar18 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
      *(undefined8 *)((long)plVar11 + uVar18) = 0;
      *(undefined8 *)((long)plVar11 + uVar18 + 8) = 0;
    }
    DAT_00529e90 = plVar11;
    FUN_00437fd0(lVar8);
  }
  do {
    iVar16 = DAT_00529328;
    cVar2 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x529328,0x10);
    if (bVar5) {
      DAT_00529328 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (1 < iVar16) {
    CallSupervisor(0);
  }
  return;
}

