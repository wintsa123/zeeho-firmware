// 功能：功能未能确认；函数体调用了 FUN_00406174、FUN_0040947c。
// rea decompile_all
// name: FUN_0040abe8
// address: 0x40abe8
// body: available
// range: 0x40abe8-0x40adab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040abe8(undefined1 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined1 *local_10;
  undefined8 uStack_8;
  
  sVar4 = CONCAT11(*param_1,param_1[1]);
  if (sVar4 == 2) {
    uVar6 = FUN_00406174(param_1 + 2,param_1);
    FUN_0040947c(uVar6,*(undefined8 *)(param_2 + 0x10));
    uStack_8 = FUN_00407f10(param_1 + 4,param_1);
    uVar1 = param_1[6];
    local_10 = &LAB_003feefc;
    uVar2 = param_1[7];
    for (uVar7 = 0; uVar7 < CONCAT11(uVar1,uVar2); uVar7 = uVar7 + 1) {
      uVar6 = FUN_0040336c(param_1 + 6,uVar7);
      uVar6 = FUN_00408c74(uVar6,param_1);
      FUN_004015a4(uVar6,param_2,&local_10);
    }
  }
  else if (sVar4 == 3) {
    uVar6 = FUN_00406174(param_1 + 6,param_1);
    FUN_0040947c(uVar6,*(undefined8 *)(param_2 + 0x10));
    uVar1 = param_1[4];
    uVar5 = CONCAT11(param_1[2],param_1[3]);
    uVar2 = param_1[5];
    iVar3 = uVar5 - 1;
    if (uVar5 == 0) {
      iVar3 = 0;
    }
    FUN_003fcda0(*(undefined8 *)(param_2 + 0x10),iVar3,param_1 + 8,FUN_003fef20,param_1);
    FUN_003fd55c(param_2,CONCAT11(uVar1,uVar2),param_1 + 6 + (ulong)uVar5 * 2);
  }
  else if (sVar4 == 1) {
    uVar6 = FUN_00406174(param_1 + 2,param_1);
    FUN_0040947c(uVar6,*(undefined8 *)(param_2 + 0x10));
    uVar1 = param_1[4];
    local_10 = &LAB_003fd544;
    uStack_8 = 0;
    uVar2 = param_1[5];
    for (uVar7 = 0; uVar7 < CONCAT11(uVar1,uVar2); uVar7 = uVar7 + 1) {
      uVar6 = FUN_0040336c(param_1 + 4,uVar7);
      uVar6 = FUN_00408c74(uVar6,param_1);
      FUN_004015a4(uVar6,param_2,&local_10);
    }
  }
  return 0;
}

