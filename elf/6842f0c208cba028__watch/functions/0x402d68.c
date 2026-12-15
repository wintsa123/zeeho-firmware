// 功能：功能未能确认；可见对 getenv、strtol 的调用。
// rea decompile_all
// name: FUN_00402d68
// address: 0x402d68
// body: available
// range: 0x402d68-0x402f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d245f2f01f89d4ef4c1bfd0f9b42bbc94fffe0339d1d9e7ba71d8b4f74665287
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402d68(void)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  ushort local_8;
  ushort uStack_6;
  undefined4 uStack_4;
  
  if (DAT_00416420 == 0) {
    pcVar2 = getenv("COLUMNS");
    DAT_00416420 = -1;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      lVar3 = strtol(pcVar2,(char **)&local_8,0);
      if ((*(char *)CONCAT44(uStack_4,CONCAT22(uStack_6,local_8)) == '\0') && (0 < lVar3)) {
        DAT_00416420 = (int)lVar3;
      }
      DAT_00416228 = (ulong)DAT_00416420;
      snprintf(&DAT_00416424,0x18,"COLUMNS=%ld",DAT_00416228);
      putenv(&DAT_00416424);
    }
  }
  if (DAT_0041643c == 0) {
    pcVar2 = getenv("LINES");
    DAT_0041643c = -1;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      lVar3 = strtol(pcVar2,(char **)&local_8,0);
      if ((*(char *)CONCAT44(uStack_4,CONCAT22(uStack_6,local_8)) == '\0') && (0 < lVar3)) {
        DAT_0041643c = (int)lVar3;
      }
      DAT_00416230 = (ulong)DAT_0041643c;
      snprintf(&DAT_00416440,0x18,"LINES=%ld",DAT_00416230);
      putenv(&DAT_00416440);
    }
  }
  iVar1 = ioctl(2,0x5413,&local_8);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (DAT_00416420 < 0) {
    iVar1 = DAT_0041643c;
    if (-1 < DAT_0041643c) goto LAB_00402ee4;
  }
  else if (-1 < DAT_0041643c) {
    return DAT_0041643c;
  }
  if (local_8 != 0) {
    DAT_00416230 = (ulong)local_8;
    snprintf(&DAT_00416440,0x18,"LINES=%ld",(ulong)local_8);
    putenv(&DAT_00416440);
  }
  iVar1 = DAT_00416420;
  if (-1 < DAT_00416420) {
    return DAT_00416420;
  }
LAB_00402ee4:
  if (uStack_6 != 0) {
    DAT_00416228 = (ulong)uStack_6;
    snprintf(&DAT_00416424,0x18,"COLUMNS=%ld",(ulong)uStack_6);
    iVar1 = putenv(&DAT_00416424);
  }
  return iVar1;
}

