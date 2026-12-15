// 功能：功能未能确认；可见对 readdir、fnmatch 的调用。
// rea decompile_all
// name: FUN_0050a910
// address: 0x50a910
// body: available
// range: 0x50a910-0x50aacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0050a910(undefined8 *param_1,undefined8 *param_2)

{
  char *__name;
  int iVar1;
  dirent *pdVar2;
  size_t sVar3;
  size_t sVar4;
  char *__dest;
  undefined8 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined1 auStack_80 [16];
  uint local_70;
  __off_t local_50;
  undefined1 auStack_28 [40];
  
  do {
    do {
      pdVar2 = readdir((DIR *)*param_1);
      __name = pdVar2->d_name;
      if (pdVar2 == (dirent *)0x0) {
        return 0;
      }
      iVar1 = fnmatch((char *)param_1[2],__name,2);
    } while (iVar1 != 0);
    sVar3 = strlen((char *)param_1[1]);
    sVar4 = strlen(__name);
    sVar4 = sVar3 + sVar4 + 1;
    __dest = (char *)CsrPmemAlloc(sVar4);
    strncpy(__dest,(char *)param_1[1],sVar4);
    strncat(__dest,__name,~sVar3 + sVar4);
    iVar1 = __xstat(0,__dest,(stat *)auStack_80);
    CsrPmemFree(__dest);
  } while (iVar1 != 0);
  FUN_0050a89c((long)param_2 + 0x14,auStack_28);
  uVar5 = CsrStrDup(__name);
  *param_2 = uVar5;
  uVar12 = 2;
  if ((local_70 & 0xf000) == 0x4000) {
    uVar12 = 1;
  }
  uVar8 = 4;
  if ((local_70 & 0x100) == 0) {
    uVar8 = 0;
  }
  uVar11 = 8;
  if ((local_70 & 0x80) == 0) {
    uVar11 = 0;
  }
  uVar6 = 0x10;
  if ((local_70 & 0x40) == 0) {
    uVar6 = 0;
  }
  uVar10 = 0x40;
  if ((local_70 & 0x10) == 0) {
    uVar10 = 0;
  }
  uVar9 = 0x80;
  if ((local_70 & 8) == 0) {
    uVar9 = 0;
  }
  uVar13 = 0x100;
  if ((local_70 & 4) == 0) {
    uVar13 = 0;
  }
  uVar7 = 0x200;
  if ((local_70 & 2) == 0) {
    uVar7 = 0;
  }
  param_2[1] = local_50;
  *(ushort *)(param_2 + 2) =
       uVar11 | uVar8 | uVar12 | (ushort)local_70 & 0x20 | uVar10 | uVar6 | uVar13 | uVar9 |
       (ushort)((local_70 & 1) << 10) | uVar7;
  return 1;
}

