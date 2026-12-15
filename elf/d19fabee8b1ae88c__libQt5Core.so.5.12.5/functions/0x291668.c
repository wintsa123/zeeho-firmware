// 功能：功能未能确认；可见对 fileno、fcntl 的调用。
// rea decompile_all
// name: FUN_00291668
// address: 0x291668
// body: available
// range: 0x291668-0x2917ff inclusive
// range: 0x291814-0x29183b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00291668(long param_1,undefined1 *param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  QAbstractFileEngine *pQVar10;
  undefined1 auStack_8 [8];
  
  if (*(long *)(param_1 + 0x78) != 0) {
    pQVar10 = *(QAbstractFileEngine **)(param_1 + 0x18);
    cVar2 = FUN_002773f0();
    if (cVar2 != '\0') {
      iVar9 = 2;
      iVar3 = fileno(*(FILE **)(param_1 + 0x78));
      uVar4 = fcntl(iVar3,3);
      uVar1 = uVar4 & 0x800;
      uVar8 = (ulong)(uVar1 == 0);
      uVar7 = 0;
      while( true ) {
        if (uVar1 == 0) {
          iVar3 = fileno(*(FILE **)(param_1 + 0x78));
          fcntl(iVar3,4,(ulong)(uVar4 | 0x800));
        }
        do {
          sVar5 = fread(param_2 + uVar7,1,param_3 - uVar7,*(FILE **)(param_1 + 0x78));
          if (sVar5 != 0) {
            uVar8 = uVar7 + sVar5;
            goto LAB_0029182c;
          }
          iVar3 = feof(*(FILE **)(param_1 + 0x78));
        } while ((iVar3 == 0) && (piVar6 = __errno_location(), *piVar6 == 4));
        if (uVar7 != 0) {
          if (uVar1 != 0) {
            return uVar7;
          }
          goto LAB_002917a8;
        }
        if (uVar1 == 0) {
          iVar3 = fileno(*(FILE **)(param_1 + 0x78));
          fcntl(iVar3,4,(ulong)uVar4);
          while (iVar3 = fgetc(*(FILE **)(param_1 + 0x78)), iVar3 == -1) {
            piVar6 = __errno_location();
            if (*piVar6 != 4) goto LAB_002917a8;
          }
          *param_2 = (char)iVar3;
        }
        if (iVar9 == 1) break;
        iVar9 = 1;
        uVar7 = uVar8;
      }
LAB_0029182c:
      uVar7 = uVar8;
      if (uVar1 == 0) {
LAB_002917a8:
        iVar3 = fileno(*(FILE **)(param_1 + 0x78));
        fcntl(iVar3,4,(ulong)uVar4);
        uVar8 = uVar7;
      }
      if ((uVar8 == 0) && (iVar3 = feof(*(FILE **)(param_1 + 0x78)), iVar3 == 0)) {
        piVar6 = __errno_location();
        qt_error_string(*piVar6);
                    /* try { // try from 002917ec to 002917ef has its CatchHandler @ 00291800 */
        QAbstractFileEngine::setError(pQVar10,1,auStack_8);
        FUN_00198570(auStack_8);
        return 0xffffffffffffffff;
      }
      return uVar8;
    }
  }
  uVar8 = FUN_00277060(param_1,param_2,param_3);
  return uVar8;
}

