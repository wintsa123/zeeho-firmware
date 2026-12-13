// 功能：功能未能确认；可见对 Exception_throw 的调用。
// rea decompile_all
// name: FUN_00447b10
// address: 0x447b10
// body: available
// range: 0x447b10-0x447d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00447b10(undefined8 param_1,char *param_2,uint param_3,long param_4,int param_5,
                 uint param_6)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == (char *)0x0) {
    Exception_throw(&AssertException,&DAT_0048f888,"src/io/OutputStream.c",0x7c,&DAT_0048f9b0);
  }
  if ((int)param_3 < 0) {
    Exception_throw(&AssertException,&DAT_0048f888,"src/io/OutputStream.c",0x7d,"len >= 0");
  }
  if (param_4 == 0) {
    Exception_throw(&AssertException,&DAT_0048f888,"src/io/OutputStream.c",0x7e,"flags");
  }
  if (param_5 == -0x80000000) {
    param_5 = 0;
  }
  else if (param_5 < 0) {
    param_5 = -param_5;
    *(undefined1 *)(param_4 + 0x2d) = 1;
  }
  if (-1 < (int)param_6) {
    *(undefined1 *)(param_4 + 0x30) = 0;
  }
  if (((int)param_3 < 1) || (cVar1 = *param_2, cVar1 != '-' && cVar1 != '+')) {
    if (*(char *)(param_4 + 0x2b) == '\0') {
      cVar1 = (*(char *)(param_4 + 0x20) != '\0') << 5;
    }
    else {
      cVar1 = '+';
    }
  }
  else {
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
  }
  uVar3 = param_3;
  if ((int)param_6 < 0) {
    param_6 = 1;
    if ((int)param_3 < 1) {
      uVar3 = 1;
    }
  }
  else if ((int)param_3 < (int)param_6) {
    uVar3 = param_6;
  }
  else if (param_6 == 0 && param_3 == 1) {
    uVar3 = (uint)(*param_2 != '0');
  }
  if (cVar1 != '\0') {
    uVar3 = uVar3 + 1;
  }
  if (*(char *)(param_4 + 0x2d) == '\0') {
    iVar4 = param_5 - uVar3;
    if (*(char *)(param_4 + 0x30) != '\0') {
      if (cVar1 != '\0') {
        FUN_00447ab0(param_1,cVar1);
      }
      for (; 0 < iVar4; iVar4 = iVar4 + -1) {
        FUN_00447ab0(param_1,0x30);
      }
      goto LAB_00447cb8;
    }
    for (; 0 < iVar4; iVar4 = iVar4 + -1) {
      FUN_00447ab0(param_1,0x20);
    }
  }
  if (cVar1 != '\0') {
    FUN_00447ab0(param_1,cVar1);
  }
LAB_00447cb8:
  for (iVar4 = param_6 - param_3; 0 < iVar4; iVar4 = iVar4 + -1) {
    FUN_00447ab0(param_1,0x30);
  }
  for (lVar2 = 0; (int)lVar2 < (int)param_3; lVar2 = lVar2 + 1) {
    FUN_00447ab0(param_1,param_2[lVar2]);
  }
  if (*(char *)(param_4 + 0x2d) != '\0') {
    for (param_5 = param_5 - uVar3; 0 < param_5; param_5 = param_5 + -1) {
      FUN_00447ab0(param_1,0x20);
    }
  }
  return;
}

