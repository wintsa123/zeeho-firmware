// 功能：功能未能确认；可见对 strtol 的调用。
// rea decompile_all
// name: FUN_00107a7c
// address: 0x107a7c
// body: available
// range: 0x107a7c-0x107b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107a7c(char *param_1,long param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  char local_8 [8];
  
  lVar3 = strtol(param_1,(char **)0x0,10);
  uVar5 = 0;
  puVar6 = (undefined1 *)register0x00000008;
  do {
    puVar6 = puVar6 + -1;
    *puVar6 = (char)(lVar3 >> (uVar5 & 0x3f));
    uVar1 = (int)uVar5 + 8;
    uVar5 = (ulong)uVar1;
  } while (uVar1 != 0x40);
  lVar3 = 0;
  do {
    iVar2 = (int)lVar3;
    if (local_8[0] < '\0') {
      if (local_8[lVar3] != -1) goto LAB_00107ae0;
    }
    else if (local_8[lVar3] != '\0') goto LAB_00107b2c;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 7);
  iVar2 = 7;
  if (local_8[0] < '\0') {
LAB_00107ae0:
    if (local_8[iVar2] < '\0') goto LAB_00107ae8;
  }
  else {
LAB_00107b2c:
    if (-1 < local_8[iVar2]) goto LAB_00107ae8;
  }
  iVar2 = iVar2 + -1;
LAB_00107ae8:
  *param_4 = 8 - iVar2;
  if (param_3 < 8 - iVar2) {
    uVar4 = 0xc;
  }
  else {
    if (param_2 != 0) {
      lVar3 = (long)iVar2;
      param_2 = param_2 - lVar3;
      do {
        *(char *)(param_2 + lVar3) = local_8[lVar3];
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < 8);
    }
    uVar4 = 0;
  }
  return uVar4;
}

