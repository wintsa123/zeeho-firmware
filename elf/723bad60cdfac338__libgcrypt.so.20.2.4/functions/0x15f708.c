// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0015f708
// address: 0x15f708
// body: available
// range: 0x15f708-0x15f927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15f74c to 0x15e84c FUN_0015e84c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15f774 to 0x10dd60 FUN_0010dd60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015f708(void)

{
  ulong uVar1;
  void *pvVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  int *piVar6;
  char *pcVar7;
  ulong uVar8;
  ssize_t sVar9;
  long lVar10;
  char *pcVar11;
  
  FUN_0015e7a4();
  FUN_0015e7bc();
  pvVar2 = DAT_001aa9f8;
  uVar1 = DAT_001aa9e8;
  uVar8 = 0;
  if (((DAT_001aaa90 == (char *)0x0) || (uVar8 = DAT_001aa9e8, DAT_001aa9e8 == 0)) ||
     (DAT_001aaa78 == 0)) goto LAB_0015f740;
  if (DAT_001aaa98 == 0) {
    FUN_0015e84c();
    FUN_0010da48("note: random_seed file not updated\n");
    FUN_0010dd60();
    return;
  }
  lVar10 = 0;
  do {
    *(long *)((long)pvVar2 + lVar10) = *(long *)(uVar1 + lVar10) + -0x5a5a5a5a5a5a5a5b;
    lVar10 = lVar10 + 8;
  } while (lVar10 != 600);
  FUN_0015e950();
  DAT_001aaa20 = DAT_001aaa20 + 1;
  FUN_0015e950(DAT_001aa9f8);
  DAT_001aaa28 = DAT_001aaa28 + 1;
  __fd = open64(DAT_001aaa90,0x41,0x180);
  if (__fd == -1) {
    uVar5 = FUN_0010da48("can\'t create `%s\': %s\n");
    piVar6 = __errno_location();
    pcVar11 = DAT_001aaa90;
    pcVar7 = strerror(*piVar6);
LAB_0015f818:
    uVar8 = FUN_0010dd60(uVar5,pcVar11,pcVar7);
  }
  else {
    iVar3 = FUN_0015eb0c(__fd,DAT_001aaa90,1);
    if (iVar3 == 0) {
      iVar3 = ftruncate64(__fd,0);
      if (iVar3 == 0) {
        do {
          sVar9 = write(__fd,DAT_001aa9f8,600);
          if ((int)sVar9 != -1) {
            if ((int)sVar9 == 600) goto LAB_0015f8e8;
            break;
          }
          piVar6 = __errno_location();
        } while (*piVar6 == 4);
        uVar5 = FUN_0010da48("can\'t write `%s\': %s\n");
        pcVar11 = DAT_001aaa90;
        piVar6 = __errno_location();
        pcVar7 = strerror(*piVar6);
        FUN_0010dd60(uVar5,pcVar11,pcVar7);
LAB_0015f8e8:
        uVar4 = close(__fd);
        uVar8 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_0015f740;
        uVar5 = FUN_0010da48("can\'t close `%s\': %s\n");
        piVar6 = __errno_location();
        pcVar11 = DAT_001aaa90;
        pcVar7 = strerror(*piVar6);
        goto LAB_0015f818;
      }
      uVar5 = FUN_0010da48("can\'t write `%s\': %s\n");
      piVar6 = __errno_location();
      pcVar11 = DAT_001aaa90;
      pcVar7 = strerror(*piVar6);
      FUN_0010dd60(uVar5,pcVar11,pcVar7);
    }
    uVar4 = close(__fd);
    uVar8 = (ulong)uVar4;
  }
LAB_0015f740:
  FUN_0015e84c(uVar8);
  return;
}

