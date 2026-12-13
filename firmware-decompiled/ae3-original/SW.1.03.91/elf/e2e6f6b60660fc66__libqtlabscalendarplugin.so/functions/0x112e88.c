// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00112e88
// address: 0x112e88
// body: available
// range: 0x112e88-0x113037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112e88(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00112e4c(param_1);
      return;
    case 1:
      FUN_00112e60(param_1);
      return;
    case 2:
      FUN_00112e74(param_1);
      return;
    case 3:
      uVar2 = FUN_0010f758(param_1,*(undefined4 *)param_4[1]);
      break;
    case 4:
      uVar2 = FUN_0010f788(param_1,*(undefined4 *)param_4[1]);
      break;
    case 5:
      uVar2 = FUN_0010f7b4(param_1,param_4[1]);
      break;
    case 6:
      uVar2 = FUN_0010f7d4(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      break;
    default:
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        if (param_3 == 0) {
          FUN_0010f668(param_1,*param_4);
          return;
        }
        if (param_3 == 1) {
          FUN_0010f6e4();
          return;
        }
        return;
      }
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        uVar3 = FUN_0010f6d8();
      }
      else {
        if (param_3 == 2) {
          local_8 = 0;
          local_18 = 0xffffffffffffffff;
          uStack_10 = 0;
          uVar2 = (**(code **)(*param_1 + 0x78))(param_1,&local_18);
          *(undefined4 *)param_4 = uVar2;
          return;
        }
        if (param_3 != 0) {
          return;
        }
        uVar3 = FUN_0010f65c();
      }
      *param_4 = uVar3;
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00112e4c) {
      if (puVar1[1] == 0) {
        *puVar4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_00112e60) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else {
      if (pcVar5 != FUN_00112e74) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
  }
  *puVar4 = uVar2;
  return;
}

