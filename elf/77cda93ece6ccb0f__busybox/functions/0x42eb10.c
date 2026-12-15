// 功能：功能未能确认；可见发起系统调用或异常请求、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0042eb10
// address: 0x42eb10
// body: available
// range: 0x42eb10-0x42ebcb inclusive
// range: 0x42ebd0-0x42ec33 inclusive
// range: 0x42ec38-0x42edf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42edf4 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042eb10(int param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char cVar11;
  long lVar12;
  undefined8 *puVar13;
  char cVar14;
  undefined8 *puVar15;
  char *pcVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  undefined1 auStack_1b0 [128];
  int local_b8;
  
  local_b8 = -0x30;
  pcVar7 = (char *)FUN_0047a918("LIBC_FATAL_STDERR_");
  if (((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) &&
     (iVar6 = FUN_0045ea68("/dev/tty",0x902), iVar6 != -1)) {
    cVar14 = *param_2;
  }
  else {
    cVar14 = *param_2;
    iVar6 = 2;
  }
  uVar18 = 0;
  puVar15 = (undefined8 *)0x0;
  puVar4 = auStack_1b0 + 0x80;
  puVar13 = (undefined8 *)register0x00000008;
  if (cVar14 != '\0') {
    do {
      pcVar7 = param_2;
      cVar11 = cVar14;
      do {
        if ((cVar11 == '%') && (pcVar7[1] == 's')) break;
        pcVar7 = (char *)FUN_00402160(pcVar7 + 1,0x25);
        cVar11 = *pcVar7;
      } while (cVar11 != '\0');
      if ((cVar14 == '%') && (param_2[1] == 's')) {
        iVar1 = local_b8;
        if ((local_b8 < 0) && (iVar1 = local_b8 + 8, iVar1 < 1)) {
          puVar8 = (undefined8 *)(auStack_1b0 + (long)local_b8 + 0x1b0);
          local_b8 = iVar1;
        }
        else {
          local_b8 = iVar1;
          puVar8 = puVar13;
          puVar13 = puVar13 + 1;
        }
        pcVar16 = (char *)*puVar8;
        lVar12 = FUN_00401240(pcVar16);
        *(char **)(puVar4 + -0x30) = pcVar16;
        *(long *)(puVar4 + -0x28) = lVar12;
        *(undefined8 **)(puVar4 + -0x20) = puVar15;
        cVar14 = param_2[2];
        param_2 = param_2 + 2;
      }
      else {
        lVar12 = (long)pcVar7 - (long)param_2;
        *(char **)(puVar4 + -0x30) = param_2;
        *(long *)(puVar4 + -0x28) = lVar12;
        *(undefined8 **)(puVar4 + -0x20) = puVar15;
        cVar14 = *pcVar7;
        pcVar16 = param_2;
        param_2 = pcVar7;
      }
      if (cVar14 == '\0') goto LAB_0042ec8c;
      uVar18 = uVar18 + 1;
      puVar15 = (undefined8 *)(puVar4 + -0x30);
      puVar4 = puVar4 + -0x30;
    } while( true );
  }
  if (param_1 == 0) {
    return;
  }
  bVar5 = false;
LAB_0042ede8:
  FUN_00400568(param_1,bVar5,iVar6);
                    /* WARNING: Subroutine does not return */
  FUN_00419e68();
LAB_0042ec8c:
  lVar19 = 0;
  lVar3 = -((long)(int)(uVar18 + 1) * 0x10 + 0x10);
  puVar13 = (undefined8 *)(puVar4 + (long)(int)uVar18 * 0x10 + lVar3 + -0x30);
  while( true ) {
    *puVar13 = pcVar16;
    puVar13[1] = lVar12;
    puVar13 = puVar13 + -2;
    lVar19 = lVar19 + lVar12;
    if (puVar13 == (undefined8 *)(puVar4 + lVar3 + -0x40)) break;
    pcVar16 = (char *)*puVar15;
    lVar12 = puVar15[1];
    puVar15 = (undefined8 *)puVar15[2];
  }
  do {
    CallSupervisor(0);
  } while ((long)iVar6 == -4);
  if (param_1 == 0) {
    return;
  }
  uVar17 = lVar19 + DAT_005262b8 & -DAT_005262b8;
  puVar9 = (undefined4 *)FUN_00461770(0x42,0,uVar17,3,0x22,0xffffffff,0);
  if (puVar9 != (undefined4 *)0xffffffffffffffff) {
    puVar10 = puVar9 + 1;
    *puVar9 = (int)uVar17;
    puVar13 = (undefined8 *)(puVar4 + lVar3 + -0x28);
    do {
      puVar15 = puVar13 + -1;
      uVar2 = *puVar13;
      puVar13 = puVar13 + 2;
      puVar10 = (undefined4 *)FUN_0043b060(puVar10,*puVar15,uVar2);
    } while (puVar13 != (undefined8 *)(puVar4 + (ulong)uVar18 * 0x10 + -0x18 + lVar3));
    *(undefined1 *)puVar10 = 0;
    do {
      puVar10 = DAT_00527438;
      cVar14 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x527438,0x10);
      if (bVar5) {
        cVar14 = ExclusiveMonitorsStatus();
        DAT_00527438 = puVar9;
      }
    } while (cVar14 != '\0');
    if (puVar10 != (undefined4 *)0x0) {
      FUN_004026b0(puVar10,*puVar10);
    }
  }
  bVar5 = lVar19 == iVar6;
  goto LAB_0042ede8;
}

