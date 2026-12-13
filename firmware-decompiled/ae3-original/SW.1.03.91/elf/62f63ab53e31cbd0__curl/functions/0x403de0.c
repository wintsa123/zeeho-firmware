// 功能：功能未能确认；可见对 curl_getenv、strtol 的调用。
// rea decompile_all
// name: FUN_00403de0
// address: 0x403de0
// body: available
// range: 0x403de0-0x403eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403de0(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *__nptr;
  long lVar4;
  size_t sVar5;
  uint uVar6;
  undefined8 local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if (*(char *)(param_2 + 0x58) != '\0') {
    param_1[6] = *(undefined8 *)(param_2 + 0x88);
  }
  __nptr = (char *)curl_getenv("COLUMNS");
  if (__nptr != (char *)0x0) {
    lVar4 = strtol(__nptr,(char **)&local_8,10);
    pcVar1 = (char *)CONCAT44(local_8._4_4_,CONCAT22(local_8._2_2_,(undefined2)local_8));
    if (((pcVar1 != __nptr) && (sVar5 = strlen(__nptr), pcVar1 == __nptr + sVar5)) && (0x14 < lVar4)
       ) {
      *(int *)(param_1 + 4) = (int)lVar4;
    }
    curl_free(__nptr);
  }
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = ioctl(0,0x5413,&local_8);
    uVar6 = 0;
    if (iVar2 == 0) {
      uVar6 = (uint)local_8._2_2_;
    }
    *(uint *)(param_1 + 4) = uVar6;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x4f;
  }
  else {
    if (*(int *)(param_1 + 4) < 0x101) goto LAB_00403eac;
    uVar3 = 0x100;
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
LAB_00403eac:
  param_1[5] = *(undefined8 *)(*(long *)(param_2 + 0x4a0) + 0x10);
  *(undefined4 *)(param_1 + 7) = 0x96;
  *(undefined4 *)(param_1 + 8) = 1;
  return;
}

