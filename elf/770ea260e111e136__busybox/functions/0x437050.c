// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00437050
// address: 0x437050
// body: available
// range: 0x437050-0x43713b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00437050(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  char *extraout_x8;
  char *__s;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  
  uVar8 = 0;
  while (cVar2 = FUN_00434160(&DAT_004a3278), cVar2 != '\0') {
    if (cVar2 == 'n') {
      uVar8 = 1;
    }
  }
  bVar1 = *(char *)*param_2 == 'r';
  if (bVar1) {
    uVar8 = 0;
  }
  uVar7 = 2;
  if (!bVar1) {
    uVar7 = 1;
  }
  __s = (char *)*DAT_004bddd0;
  if (__s == (char *)0x0) {
    FUN_00436f14((char *)*param_2,uVar7,0);
  }
  else {
    plVar9 = DAT_004bddd0;
    do {
      pcVar3 = strchr(__s,0x3d);
      if (pcVar3 == (char *)0x0) {
        uVar4 = FUN_00432358(0,__s);
        plVar5 = (long *)FUN_004323a8(uVar4,__s);
        lVar6 = *plVar5;
        pcVar3 = extraout_x8;
        if (lVar6 == 0) goto LAB_004370c8;
        *(uint *)(lVar6 + 8) = (uVar7 | *(uint *)(lVar6 + 8)) & ~uVar8;
      }
      else {
        pcVar3 = pcVar3 + 1;
LAB_004370c8:
        FUN_00433ae4(__s,pcVar3,uVar7 & ~uVar8);
      }
      plVar9 = plVar9 + 1;
      __s = (char *)*plVar9;
    } while (__s != (char *)0x0);
  }
  return 0;
}

