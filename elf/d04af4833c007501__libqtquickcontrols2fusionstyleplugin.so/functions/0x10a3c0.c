// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0010a3c0
// address: 0x10a3c0
// body: available
// range: 0x10a3c0-0x10a587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 14abf167843d5bc3727ebeeaaf723810b75372d3be5377f0cbef2e48456c65d8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a3c0(undefined8 param_1,int param_2,uint param_3,long *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 != 0) {
    if (param_2 != 1) {
      return;
    }
    puVar7 = (undefined4 *)*param_4;
    if (3 < param_3) {
      return;
    }
    switch(param_3) {
    case 0:
      FUN_00107e90();
      break;
    case 1:
      FUN_00107ec8();
      break;
    case 2:
      FUN_00107f00();
      break;
    case 3:
      FUN_00107f38(&local_10);
    }
    *puVar7 = local_10;
    *(undefined8 *)(puVar7 + 1) = local_c;
    *(undefined2 *)(puVar7 + 3) = local_4;
    return;
  }
  if (0x10 < param_3) {
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00107f70(param_4[1]);
    break;
  case 1:
    FUN_00107fbc(param_4[1]);
    break;
  case 2:
    FUN_00108008(param_4[1]);
    break;
  case 3:
    FUN_00108088(param_4[1]);
    break;
  case 4:
    FUN_0010849c(param_4[1]);
    break;
  case 5:
    puVar1 = (undefined1 *)param_4[2];
    puVar3 = (undefined1 *)param_4[3];
    uVar6 = *(undefined1 *)param_4[4];
    goto LAB_0010a46c;
  case 6:
    uVar6 = 0;
    puVar1 = (undefined1 *)param_4[2];
    puVar3 = (undefined1 *)param_4[3];
LAB_0010a46c:
    uVar4 = *puVar3;
LAB_0010a470:
    uVar2 = *puVar1;
LAB_0010a474:
    FUN_001082c4(param_4[1],uVar2,uVar4,uVar6);
    break;
  case 7:
    uVar6 = 0;
    uVar4 = 0;
    puVar1 = (undefined1 *)param_4[2];
    goto LAB_0010a470;
  case 8:
    uVar6 = 0;
    uVar4 = 0;
    uVar2 = 0;
    goto LAB_0010a474;
  case 9:
    puVar1 = (undefined1 *)param_4[2];
    uVar6 = *(undefined1 *)param_4[3];
    goto LAB_0010a4b4;
  case 10:
    uVar6 = 1;
    puVar1 = (undefined1 *)param_4[2];
LAB_0010a4b4:
    uVar4 = *puVar1;
LAB_0010a4b8:
    FUN_00108100(param_4[1],uVar4,uVar6);
    break;
  case 0xb:
    uVar6 = 1;
    uVar4 = 0;
    goto LAB_0010a4b8;
  case 0xc:
    FUN_0010817c(param_4[1]);
    break;
  case 0xd:
    FUN_001081a4(param_4[1]);
    break;
  case 0xe:
    uVar5 = *(undefined4 *)param_4[3];
    goto LAB_0010a4fc;
  case 0xf:
    uVar5 = 0x32;
LAB_0010a4fc:
    FUN_001081cc(param_4[1],param_4[2],uVar5);
    break;
  case 0x10:
    FUN_0010852c(&local_10,param_4[1]);
  }
  puVar7 = (undefined4 *)*param_4;
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = local_10;
    *(undefined8 *)(puVar7 + 1) = local_c;
    *(undefined2 *)(puVar7 + 3) = local_4;
  }
  return;
}

