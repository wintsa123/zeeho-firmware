// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00418310
// address: 0x418310
// body: available
// range: 0x418310-0x41838b inclusive
// range: 0x418390-0x41841b inclusive
// range: 0x418420-0x4184e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00418310(undefined8 param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  do {
    bVar3 = DAT_00527410 != 0;
    if (bVar3) break;
    cVar7 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x527410,0x10);
    if (bVar1) {
      DAT_00527410 = 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if (bVar3) {
    FUN_00463408();
  }
  if (DAT_00527418 == (char *)0x0) {
    DAT_00527418 = "/usr/share/locale";
  }
LAB_00418374:
  lVar5 = DAT_00529f28;
  if (DAT_005273f0 != 0) {
    uVar11 = 0;
    uVar12 = DAT_005273f0;
    do {
      while( true ) {
        uVar10 = uVar11 + uVar12 >> 1;
        iVar4 = FUN_0043b150(param_1,*(undefined8 *)(lVar5 + uVar10 * 0x10),&PTR_PTR_005047f0);
        if (-1 < iVar4) break;
        uVar12 = uVar10;
        if (uVar10 <= uVar11) goto LAB_004183dc;
      }
      if (iVar4 == 0) {
        uVar9 = *(undefined8 *)(lVar5 + uVar10 * 0x10 + 8);
        goto LAB_00418464;
      }
      uVar11 = uVar10 + 1;
    } while (uVar11 < uVar12);
  }
LAB_004183dc:
  cVar7 = *DAT_00527418;
  if (cVar7 != '\0') {
    bVar3 = false;
    pcVar6 = DAT_00527418;
    do {
      if (cVar7 == ':') {
        do {
          pcVar6 = pcVar6 + 1;
          cVar7 = *pcVar6;
        } while (cVar7 == ':');
        bVar3 = true;
      }
      pcVar8 = pcVar6;
      if (cVar7 != '\0') {
        do {
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 != '\0' && *pcVar8 != ':');
        if (pcVar6 < pcVar8) goto LAB_004184b0;
        bVar3 = true;
        pcVar6 = pcVar8;
      }
      cVar7 = *pcVar6;
      if (cVar7 == '\0') {
        if (bVar3) {
          DAT_00527418 = pcVar6;
        }
        break;
      }
    } while( true );
  }
  uVar9 = 0;
LAB_00418464:
  do {
    uVar2 = DAT_00527410;
    uVar11 = (ulong)DAT_00527410;
    cVar7 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x527410,0x10);
    if (bVar3) {
      DAT_00527410 = 0;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if (1 < (int)uVar2) {
    uVar11 = 0x81;
    CallSupervisor(0);
  }
  auVar13._8_8_ = uVar11;
  auVar13._0_8_ = uVar9;
  return auVar13;
LAB_004184b0:
  DAT_00527418 = pcVar8;
  lVar5 = FUN_00417f40(pcVar6,(int)pcVar8 - (int)pcVar6);
  if (lVar5 != 0) goto LAB_00418374;
  goto LAB_004183dc;
}

