// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00111a2c
// address: 0x111a2c
// body: available
// range: 0x111a2c-0x112147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111fc4 to 0x110ea4 FUN_00110ea4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112144 to 0x106000 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111a2c(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  switch(param_3) {
  case 0:
  case 3:
    uVar4 = FUN_00111a2c(param_1,param_2,1);
    uVar6 = FUN_00111a2c(param_1,param_2,2);
    FUN_001101b4(uVar4,uVar6);
    return uVar6;
  case 1:
    uVar4 = FUN_00110bac(param_1,1,1,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar4;
    *(undefined4 *)(lVar3 + 0x28) = 1;
    uVar4 = FUN_00110ea4(param_1,1,0x18,6,param_2);
    FUN_00110134(lVar3,uVar4);
    uVar6 = FUN_00110bac(param_1,1,1,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 1;
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    uVar6 = FUN_00110ea4(param_1,1,0x10,6,param_2);
    FUN_00110134(lVar3,uVar6);
    FUN_001101b4(uVar6,uVar4);
    uVar6 = FUN_00110bac(param_1,1,1,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 2;
    FUN_00110134(lVar3,uVar4);
    uVar6 = FUN_00110bac(param_1,1,1,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 2;
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    uVar6 = FUN_00110ea4(param_1,1,10,6,param_2);
    FUN_00110134(lVar3,uVar6);
    FUN_001101b4(uVar6,uVar4);
    uVar6 = FUN_00110bac(param_1,1,0,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 8;
    FUN_00110134(lVar3,uVar4);
    uVar6 = FUN_00110bac(param_1,1,0,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    uVar5 = 10;
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 8;
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    goto LAB_00111c6c;
  case 2:
    uVar4 = FUN_00110bac(param_1,1,1,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar4;
    *(undefined4 *)(lVar3 + 0x28) = 1;
    uVar4 = FUN_00110ea4(param_1,1,0x10,6,param_2);
    FUN_00110134(lVar3,uVar4);
    uVar6 = FUN_00110bac(param_1,1,1,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 1;
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    uVar6 = FUN_00110ea4(param_1,1,4,6,param_2);
    FUN_00110134(lVar3,uVar6);
    FUN_001101b4(uVar6,uVar4);
    uVar6 = FUN_00110bac(param_1,1,0,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 8;
    FUN_00110134(lVar3,uVar4);
    uVar6 = FUN_00110bac(param_1,1,0,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    uVar5 = 4;
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 8;
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
LAB_00111c6c:
    uVar6 = FUN_00110ea4(param_1,1,uVar5,6,param_2);
    FUN_00110134(lVar3,uVar6);
    FUN_001101b4(uVar6,uVar4);
    uVar6 = FUN_00110bac(param_1,1,0,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    *(undefined4 *)(lVar3 + 0x28) = 4;
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    goto LAB_00111cd8;
  case 4:
    lVar3 = FUN_00111a2c(param_1,param_2,1);
    uVar4 = FUN_00111a2c(param_1,param_2,2);
    goto LAB_00111cd8;
  case 5:
    uVar4 = FUN_00110ea4(param_1,1,4,6,param_2);
    return uVar4;
  case 6:
    lVar1 = FUN_00111964(param_1,1,0,0x10,4,0xc);
    *(uint *)(lVar1 + 0x44) = (uint)(*(int *)(lVar1 + 0x44) == 0);
    lVar2 = FUN_00111964(param_1,1,0,0x10,0xc0,0xf0);
    *(uint *)(lVar2 + 0x44) = (uint)(*(int *)(lVar2 + 0x44) == 0);
    lVar3 = FUN_00111964(param_1,1,0,0x10,0xd0,0xf0);
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    FUN_00110134(lVar2,lVar3);
    FUN_001101b4(lVar1,lVar3);
    goto LAB_00111f8c;
  case 7:
    lVar3 = FUN_00111964(param_1,1,0,0x10,4,0xc);
    uVar6 = 0x10;
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    break;
  case 8:
    lVar3 = FUN_00111964(param_1,1,1,0x10,3);
    uVar6 = 0x18;
    break;
  case 9:
    uVar4 = FUN_00110bac(param_1,1,0,0x10);
    lVar3 = FUN_0010f5a8(param_1,0x45);
    uVar6 = 4;
    *(undefined8 *)(lVar3 + 8) = uVar4;
    *(undefined4 *)(lVar3 + 0x28) = 8;
    break;
  case 10:
    lVar1 = FUN_00111964(param_1,1,0,0x10,4,0xc);
    *(uint *)(lVar1 + 0x44) = (uint)(*(int *)(lVar1 + 0x44) == 0);
    lVar2 = FUN_00111964(param_1,1,0,0x10,0xc0,0xf0);
    *(uint *)(lVar2 + 0x44) = (uint)(*(int *)(lVar2 + 0x44) == 0);
    lVar3 = FUN_00111964(param_1,1,0,0x10,0xd0,0xf0);
    *(uint *)(lVar3 + 0x44) = (uint)(*(int *)(lVar3 + 0x44) == 0);
    FUN_00110134(lVar2,lVar3);
    FUN_001101b4(lVar1,lVar3);
    uVar4 = FUN_00110bac(param_1,1,0,0x10);
    lVar1 = FUN_0010f5a8(param_1,0x45);
    *(undefined8 *)(lVar1 + 8) = uVar4;
    *(undefined4 *)(lVar1 + 0x28) = 8;
    FUN_00110134(lVar1,lVar3);
LAB_00111f8c:
    uVar6 = 10;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = FUN_00110ea4(param_1,1,uVar6,6,param_2);
LAB_00111cd8:
  FUN_00110134(lVar3,uVar4);
  return uVar4;
}

