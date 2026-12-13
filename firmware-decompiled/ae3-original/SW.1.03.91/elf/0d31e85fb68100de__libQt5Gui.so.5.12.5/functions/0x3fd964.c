// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_003fd964
// address: 0x3fd964
// body: available
// range: 0x3fd964-0x3fdaef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_003fd964(long param_1,int param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,
            int param_6,undefined8 param_7,undefined4 param_8,undefined8 param_9,
            undefined8 *param_10)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  int local_104;
  undefined1 auStack_100 [256];
  
  local_104 = 0;
  cVar3 = FUN_003fd778(param_1,param_4,param_5,*param_10,param_10[2],&local_104,auStack_100,0,0);
  if (cVar3 == '\0') {
LAB_003fd9d8:
    uVar4 = 0;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x90);
    lVar1 = param_1 + 0x40;
    uVar6 = *param_10;
    uVar8 = param_10[1];
    if (*(char *)(lVar5 + 0xa9) == '\0') {
      uVar2 = *(undefined4 *)(lVar5 + 0xac);
    }
    else {
      uVar2 = *(undefined4 *)(lVar5 + 0xb4);
    }
    FUN_004005b0(lVar1,uVar2,param_2);
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    *(undefined8 *)(param_1 + 0x68) = uVar8;
    *(undefined8 *)(param_1 + 0x70) = param_3;
    for (iVar7 = 0; param_2 != iVar7; iVar7 = iVar7 + 1) {
      cVar3 = FUN_00404ba8(lVar1);
      if (cVar3 == '\0') goto LAB_003fd9d8;
    }
    uVar8 = *param_10;
    uVar6 = param_10[3];
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    FUN_004005b0(lVar1,local_104 + -1 + *(int *)(*(long *)(param_1 + 0x90) + 0xac),param_6);
    *(undefined8 *)(param_1 + 0x60) = uVar8;
    *(undefined8 *)(param_1 + 0x68) = uVar6;
    *(undefined8 *)(param_1 + 0x70) = param_7;
    for (iVar7 = 0; param_6 != iVar7; iVar7 = iVar7 + 1) {
      cVar3 = FUN_00404ab0(lVar1);
      if (cVar3 == '\0') goto LAB_003fd9d8;
    }
    FUN_003f53e4(*(undefined8 *)(param_1 + 0x90),uVar2,*(int *)(param_1 + 0x40) + 1);
    uVar4 = FUN_003fd054(param_1,param_4,auStack_100,param_8,param_9,local_104);
  }
  return uVar4;
}

