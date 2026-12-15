// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00112e4c
// address: 0x112e4c
// body: available
// range: 0x112e4c-0x11329b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00112e4c(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  uVar2 = FUN_0011197c(param_1,FUN_00115560,8,param_2);
  uVar3 = FUN_00110a34(param_1);
  uVar4 = FUN_0010f5d8(param_1,0x87);
  FUN_0011023c(uVar3,uVar4);
  lVar5 = FUN_0010f5a8(param_1,0x1d);
  *(undefined8 *)(lVar5 + 8) = uVar3;
  *(undefined4 *)(lVar5 + 0x28) = 0;
  FUN_00110134(uVar2,lVar5);
  uVar2 = FUN_0011197c(param_1,FUN_00115650,9,param_2);
  lVar6 = FUN_0010f70c(param_1,param_1 + 0x1a4);
  if (lVar6 == 0) {
    lVar6 = FUN_0010f5d8(param_1,0);
    *(undefined4 *)(lVar6 + 0x18) = 0x28;
  }
  else {
    lVar7 = FUN_0010f5d8(param_1,0);
    *(undefined4 *)(lVar7 + 0x18) = 0x28;
    FUN_0011023c(lVar6,lVar7);
    lVar7 = FUN_0010f5d8(param_1,0xc);
    *(undefined4 *)(lVar7 + 0x18) = 0;
    FUN_0011023c(lVar6,lVar7);
  }
  uVar3 = FUN_0010f5d8(param_1,7);
  FUN_0011023c(lVar6,uVar3);
  lVar7 = FUN_0010f5a8(param_1,0x1d);
  *(long *)(lVar7 + 8) = lVar6;
  *(undefined4 *)(lVar7 + 0x28) = 0;
  FUN_00110134(uVar2,lVar7);
  FUN_001101b4(lVar5,lVar7);
  lVar5 = FUN_0010f5d8(param_1,4);
  *(int *)(lVar5 + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0) + 8;
  uVar2 = FUN_0010f5d8(param_1,7);
  FUN_0011023c(lVar5,uVar2);
  lVar6 = FUN_0010f5d8(param_1,4);
  *(undefined4 *)(lVar6 + 0x18) = 2;
  FUN_0011023c(lVar5,lVar6);
  uVar1 = FUN_0010f6ac(param_1);
  *(undefined8 *)(param_1 + 0x1b0) = 1;
  *(undefined4 *)(param_1 + 0x1b8) = uVar1;
  lVar6 = FUN_0010f5d8(param_1,2);
  *(undefined4 *)(lVar6 + 0x18) = *(undefined4 *)(param_1 + 0x1b8);
  FUN_0011023c(lVar5,lVar6);
  lVar6 = FUN_0010f5d8(param_1,0x50);
  *(undefined4 *)(lVar6 + 0x18) = 0;
  FUN_0011023c(lVar5,lVar6);
  lVar6 = FUN_0010f5d8(param_1,0x54);
  *(undefined4 *)(lVar6 + 0x18) = 0x3f;
  FUN_0011023c(lVar5,lVar6);
  lVar6 = FUN_0010f5d8(param_1,0x24);
  *(undefined4 *)(lVar6 + 0x18) = 4;
  FUN_0011023c(lVar5,lVar6);
  lVar6 = FUN_0010f5d8(param_1,4);
  *(undefined4 *)(lVar6 + 0x18) = 8;
  FUN_0011023c(lVar5,lVar6);
  lVar6 = FUN_0010f5d8(param_1,0xc);
  *(undefined4 *)(lVar6 + 0x18) = 0;
  FUN_0011023c(lVar5,lVar6);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x154);
  *(undefined8 *)(param_1 + 0x18c) = *(undefined8 *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0x154) = 1;
  *(undefined8 *)(param_1 + 0x180) = 1;
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x188);
  uVar1 = FUN_0010f6ac(param_1);
  *(undefined4 *)(param_1 + 0x188) = uVar1;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  lVar6 = FUN_0010f5d8(param_1,2);
  *(undefined4 *)(lVar6 + 0x18) = *(undefined4 *)(param_1 + 0x188);
  FUN_0011023c(lVar5,lVar6);
  *(undefined4 *)(param_1 + 0x164) = 1;
  lVar6 = FUN_0010f5d8(param_1,0x48);
  *(undefined4 *)(lVar6 + 0x18) = 2;
  FUN_0011023c(lVar5,lVar6);
  lVar6 = FUN_0010f5d8(param_1,0x61);
  *(undefined4 *)(lVar6 + 0x18) = *(undefined4 *)(param_1 + 0x188);
  FUN_0011023c(lVar5,lVar6);
  lVar6 = FUN_0010f5d8(param_1,0x15);
  *(undefined4 *)(lVar6 + 0x18) = 0x6558;
  FUN_0011023c(lVar5,lVar6);
  uVar2 = FUN_0010f5d8(param_1,0x87);
  FUN_0011023c(lVar5,uVar2);
  *(undefined8 *)(lVar6 + 8) = uVar2;
  lVar8 = FUN_0010f5d8(param_1,4);
  *(undefined4 *)(lVar8 + 0x18) = 0xc;
  FUN_0011023c(lVar5,lVar8);
  lVar8 = FUN_0010f5d8(param_1,2);
  *(undefined4 *)(lVar8 + 0x18) = *(undefined4 *)(param_1 + 0x1b8);
  FUN_0011023c(lVar5,lVar8);
  lVar8 = FUN_0010f5d8(param_1,4);
  *(undefined4 *)(lVar8 + 0x18) = 2;
  FUN_0011023c(lVar5,lVar8);
  uVar2 = FUN_0010f5d8(param_1,7);
  FUN_0011023c(lVar5,uVar2);
  uVar1 = FUN_0010f6ac(param_1);
  *(undefined4 *)(param_1 + 0x1ac) = uVar1;
  *(undefined8 *)(param_1 + 0x1a4) = 1;
  lVar8 = FUN_0010f5d8(param_1,3);
  *(undefined4 *)(lVar8 + 0x18) = *(undefined4 *)(param_1 + 0x1ac);
  FUN_0011023c(lVar5,lVar8);
  *(long *)(lVar6 + 0x10) = lVar8;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  lVar6 = FUN_0010f600(param_1,1);
  FUN_0011023c(lVar5,*(undefined8 *)(lVar6 + 8));
  *(long *)(lVar6 + 8) = lVar5;
  FUN_00110134(lVar7,lVar6);
  *(undefined4 *)(param_1 + 0x1c0) = 1;
  return lVar6;
}

