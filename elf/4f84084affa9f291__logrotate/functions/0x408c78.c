// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_00408c78
// address: 0x408c78
// body: available
// range: 0x408c78-0x408e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408c78(int param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  __off64_t _Var8;
  ssize_t sVar9;
  char *pcVar10;
  size_t __n;
  ulong uVar11;
  long lVar12;
  size_t sVar13;
  char local_2008 [8200];
  
  if ((*(uint *)(param_3 + 0x10) & 0xf000) == 0x8000) {
    lVar12 = 0;
    if ((long)*(int *)(param_3 + 0x38) != 0) {
      lVar12 = *(long *)(param_3 + 0x30) / (long)*(int *)(param_3 + 0x38);
    }
    bVar1 = *(long *)(param_3 + 0x40) < lVar12;
  }
  else {
    bVar1 = false;
  }
  lVar12 = 0;
  bVar2 = false;
  uVar11 = 0xffffffffffffffff;
  do {
    while( true ) {
      sVar4 = uVar11;
      if (0x2000 < uVar11) {
        sVar4 = 0x2000;
      }
      sVar4 = read(param_1,local_2008,sVar4);
      if (-1 < (long)sVar4) break;
      piVar5 = __errno_location();
      if (*piVar5 != 4) {
        pcVar6 = strerror(*piVar5);
        pcVar10 = "error reading %s: %s\n";
        param_4 = param_5;
        goto LAB_00408d30;
      }
    }
    if (sVar4 == 0) break;
    uVar11 = uVar11 - sVar4;
    lVar12 = lVar12 + sVar4;
    if (bVar1) {
      local_2008[sVar4] = '\x01';
      pcVar6 = local_2008;
      do {
        pcVar6 = pcVar6 + 1;
      } while (pcVar6[-1] == '\0');
      if (pcVar6 <= local_2008 + sVar4) goto LAB_00408db0;
      _Var8 = lseek64(param_2,sVar4,1);
      if (_Var8 < 0) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        pcVar10 = "error seeking %s: %s\n";
        goto LAB_00408d30;
      }
      bVar2 = bVar1;
    }
    else {
LAB_00408db0:
      sVar13 = 0;
      __n = sVar4;
      do {
        do {
          sVar9 = write(param_2,local_2008,__n);
          piVar5 = __errno_location();
        } while (*piVar5 == 4);
        if ((sVar9 == -1) || (sVar9 == 0)) break;
        sVar13 = sVar13 + sVar9;
        __n = __n - sVar9;
      } while (__n != 0);
      if (sVar13 != sVar4) {
        pcVar6 = strerror(*piVar5);
        pcVar10 = "error writing to %s: %s\n";
        goto LAB_00408d30;
      }
      bVar2 = false;
    }
  } while (uVar11 != 0);
  if ((bVar2) && (iVar3 = ftruncate64(param_2,lVar12), iVar3 < 0)) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    pcVar10 = "error ftruncate %s: %s\n";
LAB_00408d30:
    FUN_004082cc(5,pcVar10,param_4,pcVar6);
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

