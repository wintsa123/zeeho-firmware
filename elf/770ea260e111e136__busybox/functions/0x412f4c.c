// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00412f4c
// address: 0x412f4c
// body: available
// range: 0x412f4c-0x413093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x413040 to 0x407370 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00412f4c(void)

{
  int *piVar1;
  int param1;
  int iVar2;
  uint uVar3;
  uint param2;
  ulong uVar4;
  
  piVar1 = DAT_004be038;
  if (-1 < DAT_004be038[3]) {
    return DAT_004be038[3];
  }
  FUN_00412898();
  printf("\x1b[7m%s",*(undefined8 *)(piVar1 + 0x18));
  if (1 < (uint)piVar1[0x16]) {
    printf(" (file %i of %i)",piVar1[0x17],piVar1[0x16]);
  }
  iVar2 = *piVar1;
  param1 = FUN_004127dc(iVar2);
  if ((DAT_004be484 >> 7 & 1) == 0) {
    param2 = FUN_004127dc(iVar2 + piVar1[8]);
  }
  else {
    uVar3 = param1 + piVar1[8];
    param2 = piVar1[7];
    if (uVar3 < (uint)piVar1[7]) {
      param2 = uVar3;
    }
  }
  iVar2 = printf(" lines %i-%i",param1,param2);
  uVar4 = FUN_00412e3c(iVar2);
  if (-1 < piVar1[0x1c]) {
    uVar3 = printf("/%i");
    uVar4 = (ulong)uVar3;
  }
  iVar2 = FUN_00412778(uVar4);
  if (iVar2 == 0) {
    iVar2 = piVar1[0x1c];
    if (0 < iVar2) {
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = (int)((iVar2 >> 1) + param2 * 100) / iVar2;
      }
      if (100 < uVar3) {
        uVar3 = 100;
      }
      printf(" %i%%",uVar3);
    }
  }
  else {
    printf(" (END)");
    if ((1 < (uint)piVar1[0x16]) && (piVar1[0x16] != piVar1[0x17])) {
      printf(" - next: %s",*(char **)(*(long *)(piVar1 + 0x1a) + (ulong)(uint)piVar1[0x17] * 8));
    }
  }
  iVar2 = printf("\x1b[m");
  return iVar2;
}

