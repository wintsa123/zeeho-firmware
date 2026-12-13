// 功能：功能未能确认；可见对 QSystemError::stdString、QAbstractFileEngine::setError 的调用。
// rea decompile_all
// name: FUN_00277060
// address: 0x277060
// body: available
// range: 0x277060-0x27721f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00277060(long param_1,long param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  __off64_t __off;
  int *piVar4;
  ssize_t sVar5;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long lVar6;
  long lVar7;
  FILE *__stream;
  QAbstractFileEngine *pQVar8;
  undefined1 auStack_8 [8];
  
  pQVar8 = *(QAbstractFileEngine **)(param_1 + 0x18);
  if (param_3 < 0) {
    QSystemError::stdString((QSystemError *)0x16,(int)param_2);
                    /* try { // try from 002770a0 to 002770a3 has its CatchHandler @ 00277220 */
    QAbstractFileEngine::setError(pQVar8,1,auStack_8);
  }
  else {
    if (*(long *)(param_1 + 0x78) == 0) {
      if (*(int *)(param_1 + 0x88) == -1) {
        bVar1 = false;
        lVar7 = 0;
      }
      else {
        lVar7 = 0;
        do {
          sVar3 = param_3 - lVar7;
          iVar2 = *(int *)(param_1 + 0x88);
          if (0x7ffffffffffffffe < sVar3) {
            sVar3 = 0x7fffffffffffffff;
          }
          while (sVar5 = read(iVar2,(void *)(param_2 + lVar7),sVar3), sVar5 == -1) {
            piVar4 = __errno_location();
            lVar6 = extraout_x1_03;
            if (*piVar4 != 4) goto LAB_00277194;
          }
          lVar6 = extraout_x1_02;
        } while ((0 < sVar5) && (lVar7 = lVar7 + sVar5, lVar7 < param_3));
LAB_00277194:
        bVar1 = sVar5 != -1;
        param_2 = lVar6;
      }
    }
    else {
      lVar7 = 0;
LAB_002770c0:
      do {
        sVar3 = fread((void *)(param_2 + lVar7),1,param_3 - lVar7,*(FILE **)(param_1 + 0x78));
        iVar2 = feof(*(FILE **)(param_1 + 0x78));
        if ((iVar2 != 0) && (sVar3 == 0)) {
          __stream = *(FILE **)(param_1 + 0x78);
          __off = ftello64(__stream);
          fseeko64(__stream,__off,0);
          lVar6 = extraout_x1_00;
LAB_00277104:
          bVar1 = true;
          param_2 = lVar6;
          goto LAB_0027719c;
        }
        lVar7 = lVar7 + sVar3;
        lVar6 = extraout_x1;
        if (iVar2 != 0) goto LAB_00277104;
        if (sVar3 == 0) {
          piVar4 = __errno_location();
          lVar6 = extraout_x1_01;
          if (*piVar4 != 4) break;
          goto LAB_002770c0;
        }
      } while (lVar7 < param_3);
      bVar1 = false;
      param_2 = lVar6;
    }
LAB_0027719c:
    bVar1 = (bool)(bVar1 ^ 1);
    if (lVar7 != 0) {
      bVar1 = false;
    }
    if (!bVar1) {
      return lVar7;
    }
    QSystemError::stdString((QSystemError *)0xffffffff,(int)param_2);
                    /* try { // try from 002771c8 to 002771cb has its CatchHandler @ 00277234 */
    QAbstractFileEngine::setError(pQVar8,1,auStack_8);
  }
  FUN_00198570(auStack_8);
  return -1;
}

