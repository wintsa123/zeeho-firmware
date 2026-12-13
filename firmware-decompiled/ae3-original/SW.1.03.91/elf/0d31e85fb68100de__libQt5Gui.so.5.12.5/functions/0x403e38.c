// 功能：功能未能确认；函数体调用了 FUN_003f85c8、FUN_0040198c。
// rea decompile_all
// name: FUN_00403e38
// address: 0x403e38
// body: available
// range: 0x403e38-0x403f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00403e38(undefined2 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  cVar4 = FUN_003f85c8(param_2,param_1,2);
  if (cVar4 == '\0') {
    return '\0';
  }
  uVar1 = (uint)CONCAT11(*(undefined1 *)param_1,*(undefined1 *)((long)param_1 + 1));
  uVar7 = (ulong)uVar1;
  if (uVar1 == 0) {
    return cVar4;
  }
  cVar5 = FUN_003f85c8(param_2,param_3,uVar7);
  if (cVar5 == '\0') {
    return '\0';
  }
  lVar2 = param_3 + uVar7;
  cVar5 = FUN_0040198c(lVar2,param_2);
  if (cVar5 == '\0') goto LAB_00403edc;
  sVar3 = CONCAT11(*(undefined1 *)(param_3 + uVar7),*(undefined1 *)(lVar2 + 1));
  if (sVar3 == 2) {
    uVar6 = 8;
LAB_00403f24:
    cVar5 = FUN_003f85c8(param_2,lVar2,uVar6);
  }
  else {
    if (sVar3 != 3) {
      if (sVar3 != 1) {
        return cVar5;
      }
      uVar6 = 6;
      goto LAB_00403f24;
    }
    cVar5 = FUN_003f85c8(param_2,lVar2,10);
    if ((cVar5 == '\0') || (cVar5 = FUN_00402848(lVar2 + 6,param_2,lVar2), cVar5 == '\0'))
    goto LAB_00403edc;
    cVar5 = FUN_00402848(lVar2 + 8,param_2,lVar2);
  }
  if (cVar5 != '\0') {
    return cVar4;
  }
LAB_00403edc:
  cVar4 = FUN_003fcfd0(param_2);
  if (cVar4 == '\0') {
    return '\0';
  }
  *param_1 = 0;
  return cVar4;
}

