// 功能：功能未能确认；可见对 strcasecmp_l、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_0012e340
// address: 0x12e340
// body: available
// range: 0x12e340-0x12e52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0012e340(char *param_1)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  do {
    iVar4 = DAT_002489c0;
    if (DAT_002489c0 != 0) break;
    cVar3 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x2489c0,0x10);
    if (bVar1) {
      DAT_002489c0 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar4 != 0) {
    FUN_001d5870();
  }
  lVar2 = DAT_00248588;
  uVar10 = DAT_002489a0;
  if (DAT_002489c8 == (char *)0x0) {
    DAT_002489c8 = "/usr/share/locale";
  }
joined_r0x0012e39c:
  DAT_00248588 = lVar2;
  DAT_002489a0 = uVar10;
  if (uVar10 != 0) {
    uVar11 = 0;
    do {
      uVar9 = uVar11 + uVar10 >> 1;
      iVar4 = strcasecmp_l(param_1,*(char **)(lVar2 + uVar9 * 0x10),(__locale_t)&PTR_PTR_00246860);
      if (iVar4 < 0) {
        uVar10 = uVar9;
      }
      else {
        if (iVar4 == 0) {
          uVar8 = *(undefined8 *)(lVar2 + uVar9 * 0x10 + 8);
          goto LAB_0012e428;
        }
        uVar11 = uVar9 + 1;
      }
    } while (uVar11 < uVar10);
  }
LAB_0012e3a4:
  bVar1 = false;
  cVar3 = *DAT_002489c8;
  pcVar7 = DAT_002489c8;
  if (cVar3 != '\0') {
    do {
      pcVar5 = pcVar7;
      if (cVar3 == ':') {
        do {
          pcVar7 = pcVar7 + 1;
        } while (*pcVar7 == ':');
        pcVar5 = pcVar7;
        if (*pcVar7 != '\0') goto LAB_0012e3e8;
      }
      else {
LAB_0012e3e8:
        do {
          pcVar7 = pcVar7 + 1;
        } while (*pcVar7 != ':' && *pcVar7 != '\0');
        if (pcVar5 < pcVar7) goto LAB_0012e464;
      }
      bVar1 = true;
      cVar3 = *pcVar7;
      if (cVar3 == '\0') break;
    } while( true );
  }
  if (bVar1) {
    DAT_002489c8 = pcVar7;
  }
  uVar8 = 0;
LAB_0012e428:
  do {
    iVar4 = DAT_002489c0;
    cVar3 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x2489c0,0x10);
    if (bVar1) {
      DAT_002489c0 = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar4 < 2) {
    auVar12._8_4_ = iVar4;
    auVar12._0_8_ = uVar8;
    auVar12._12_4_ = 0;
    return auVar12;
  }
  CallSupervisor(0);
  auVar13._8_8_ = 0x81;
  auVar13._0_8_ = uVar8;
  return auVar13;
LAB_0012e464:
  DAT_002489c8 = pcVar7;
  lVar6 = FUN_0012df40(pcVar5,(int)pcVar7 - (int)pcVar5);
  lVar2 = DAT_00248588;
  uVar10 = DAT_002489a0;
  if (lVar6 != 0) goto joined_r0x0012e39c;
  goto LAB_0012e3a4;
}

