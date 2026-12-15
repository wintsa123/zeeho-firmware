// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040db8c
// address: 0x40db8c
// body: available
// range: 0x40db8c-0x40dde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40dd8c to 0x40d6d8 FUN_0040d6d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40dda4 to 0x40d778 FUN_0040d778 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040db8c(undefined1 *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  
  do {
    switch(param_3) {
    case 1:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        puVar1 = (undefined8 *)FUN_0040d604(*param_2);
        if (puVar1 == (undefined8 *)0x0) {
          return 0;
        }
        puVar3 = &LAB_00406fec;
        *puVar1 = param_1;
      }
      else {
        if (CONCAT11(*param_1,param_1[1]) != 2) {
          return 0;
        }
        puVar1 = (undefined8 *)FUN_0040d604(*param_2);
        if (puVar1 == (undefined8 *)0x0) {
          return 0;
        }
        puVar3 = &LAB_004070b8;
        *puVar1 = param_1;
      }
LAB_0040dc18:
      puVar1[1] = puVar3;
      return 0;
    case 2:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        puVar1 = (undefined8 *)FUN_0040d604(*param_2);
        if (puVar1 == (undefined8 *)0x0) {
          return 0;
        }
        puVar3 = &LAB_0040730c;
        *puVar1 = param_1;
      }
      else {
        if (CONCAT11(*param_1,param_1[1]) != 2) {
          return 0;
        }
        puVar1 = (undefined8 *)FUN_0040d604(*param_2);
        if (puVar1 == (undefined8 *)0x0) {
          return 0;
        }
        puVar3 = &LAB_00408c70;
        *puVar1 = param_1;
      }
      goto LAB_0040dc18;
    case 3:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar1 = (undefined8 *)FUN_0040d604(*param_2);
      if (puVar1 == (undefined8 *)0x0) {
        return 0;
      }
      puVar3 = &LAB_00407840;
      *puVar1 = param_1;
      goto LAB_0040dc18;
    case 4:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar1 = (undefined8 *)FUN_0040d604(*param_2);
      if (puVar1 == (undefined8 *)0x0) {
        return 0;
      }
      puVar3 = &LAB_00407b60;
      *puVar1 = param_1;
      goto LAB_0040dc18;
    case 5:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar1 = (undefined8 *)FUN_0040d604(*param_2);
      if (puVar1 == (undefined8 *)0x0) {
        return 0;
      }
      puVar3 = &LAB_00407f0c;
      *puVar1 = param_1;
      goto LAB_0040dc18;
    case 6:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar1 = (undefined8 *)FUN_0040d604(*param_2);
      if (puVar1 == (undefined8 *)0x0) {
        return 0;
      }
      puVar3 = &LAB_00407d14;
      *puVar1 = param_1;
      goto LAB_0040dc18;
    case 7:
      uVar2 = FUN_0040d6d8(param_1,param_2);
      return uVar2;
    case 8:
      uVar2 = FUN_0040d778(param_1,param_2);
      return uVar2;
    case 9:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar3 = (undefined1 *)FUN_0040c840(param_1);
      param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
      param_1 = puVar3;
      break;
    default:
      return 0;
    }
  } while( true );
}

