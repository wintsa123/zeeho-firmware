// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_001f0b10
// address: 0x1f0b10
// body: available
// range: 0x1f0b10-0x1f0beb inclusive
// range: 0x1f0c50-0x1f0d57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f0b10(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  if ((uVar1 >> 0x10 & 1) != 0) {
    FUN_001ef94c(param_2);
    goto LAB_001f0b38;
  }
  *(undefined1 *)(param_1 + 0x49) = 0;
  switch(uVar1) {
  case 1:
    uVar6 = 1;
    break;
  case 2:
  case 3:
    uVar3 = FUN_001ef340(param_1);
    *(undefined4 *)(param_1 + 0xb0) = uVar3;
    FUN_001f1164(param_1,param_2);
    if (*(int *)(param_1 + 0xb0) == 6) goto LAB_001f0b38;
    pcVar7 = "unexpected end";
    goto LAB_001f0cbc;
  case 4:
  case 5:
    puVar5 = operator_new(0xb8);
    *puVar5 = 0;
    uVar2 = *(undefined1 *)(param_1 + 0x50);
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 **)(puVar5 + 2) = &QArrayData::shared_null;
    *(undefined4 **)(puVar5 + 4) = &QArrayData::shared_null;
    *(undefined4 **)(puVar5 + 8) = &QArrayData::shared_null;
    *(undefined4 **)(puVar5 + 0xc) = &QArrayData::shared_null;
    *(undefined4 **)(puVar5 + 0xe) = &QArrayData::shared_null;
    *(undefined4 **)(puVar5 + 0x10) = &QArrayData::shared_null;
    puVar5[0x13] = uVar3;
    *(undefined1 *)(puVar5 + 0x14) = uVar2;
    *(undefined4 **)(puVar5 + 0x1a) = &QArrayData::shared_null;
    *(undefined4 **)(puVar5 + 0x1e) = &QArrayData::shared_null;
    *(undefined8 *)(puVar5 + 0x26) = 0;
    *(undefined4 **)(puVar5 + 0x2a) = &QArrayData::shared_null;
                    /* try { // try from 001f0be4 to 001f0be7 has its CatchHandler @ 001f0bec */
    FUN_001ee0bc();
    iVar4 = FUN_001f0618(puVar5,*(long *)(param_1 + 0x80) + (long)*(int *)(param_1 + 0x8c) * 2 + -2,
                         (*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x8c)) + 1);
    if (iVar4 < 0) {
      FUN_001ed3a0(param_1,"bad lookahead syntax");
    }
    else {
      FUN_001ed368(param_1,iVar4);
    }
    uVar3 = FUN_001ef744(param_1,puVar5,uVar1 == 5);
    FUN_001efc80(param_2,uVar3);
    iVar4 = FUN_001ef340(param_1);
    *(int *)(param_1 + 0xb0) = iVar4;
    if (iVar4 == 6) goto LAB_001f0b38;
    pcVar7 = "bad lookahead syntax";
    goto LAB_001f0cbc;
  default:
    if ((uVar1 >> 0x11 & 1) != 0) {
      FUN_001efb44(param_2,uVar1 ^ 0x20000);
      goto LAB_001f0b38;
    }
    pcVar7 = "disabled feature used";
    goto LAB_001f0cbc;
  case 7:
    FUN_001efa74(param_2,*(undefined8 *)(param_1 + 0x98));
    goto LAB_001f0b38;
  case 8:
    uVar6 = 2;
    break;
  case 9:
    pcVar7 = "bad repetition syntax";
LAB_001f0cbc:
    FUN_001ed3a0(param_1,pcVar7);
    goto LAB_001f0b38;
  case 0xb:
    uVar6 = 4;
    break;
  case 0xc:
    uVar6 = 8;
  }
  FUN_001efc80(param_2,uVar6);
LAB_001f0b38:
  uVar3 = FUN_001ef340(param_1);
  *(undefined4 *)(param_1 + 0xb0) = uVar3;
  return;
}

